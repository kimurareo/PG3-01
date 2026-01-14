#include <iostream>
#include <thread>
#include <mutex>
#include <condition_variable>

using namespace std;

mutex mtx;
condition_variable cv;
int turn = 1; // 実行順制御用

void PrintThread(int num) {
    unique_lock<mutex> lock(mtx);

    // 自分の番になるまで待つ
    cv.wait(lock, [&] { return turn == num; });

    cout << "thread " << num << endl;

    // 次のスレッドに順番を渡す
    turn++;
    cv.notify_all();
}

int main() {

    thread t1(PrintThread, 1);
    thread t2(PrintThread, 2);
    thread t3(PrintThread, 3);

    t1.join();
    t2.join();
    t3.join();

    return 0;
}

