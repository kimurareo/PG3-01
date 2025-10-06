#include <iostream>
#include <Windows.h>
#include <stdlib.h>
#include <vector>
#include <list>

using namespace std;

void printStations(const list<const char*>& stations, int year) {
    cout << year << " Station List:" << endl;
    for (const auto& station : stations) {
        cout << station << endl;
    }
    cout << endl;
}

// ‘}“ü‚·‚éˆÊ’u‚ğ‰w–¼‚Ì’¼‘O‚Ì‰w–¼‚Åw’è‚µ‚Ä‘}“ü‚·‚éŠÖ”
void insertStationAfter(list<const char*>& stations, const char* targetStation, const char* newStation) {
    for (auto it = stations.begin(); it != stations.end(); ++it) {
        if (strcmp(*it, targetStation) == 0) {
            stations.insert(next(it), newStation);
            return;
        }
    }
    // Œ©‚Â‚©‚ç‚È‚¯‚ê‚Î––”ö‚É’Ç‰Á
    stations.push_back(newStation);
}

int main() {

    // 1970”N
    list<const char*> stations_1970 = {
        "Tokyo", "Kanda", "Akihabara", "Okachimachi", "Ueno", "Uguisudani",
        "Nippori", "Tabata", "Komagome", "Sugamo", "Otsuka", "Ikebukuro",
        "Mejiro", "Takadanobaba", "Shin-Okubo", "Shinjuku", "Yoyogi",
        "Harajuku", "Shibuya", "Ebisu", "Meguro", "Gotanda", "Osaki",
        "Shinagawa", "Tamachi", "Hamamatsucho", "Shimbashi", "Yurakucho"
    };

    // 2019”N
    list<const char*> stations_2019 = stations_1970;

    // ¼“ú•é—¢‰w
    insertStationAfter(stations_2019, "Nippori", "Nishi-Nippori");

    // 2022”N
    list<const char*> stations_2022 = stations_2019;

    // ‚—ÖƒQ[ƒgƒEƒFƒC‰w
    insertStationAfter(stations_2022, "Shinagawa", "Takanawa Gateway");

    // ‰wˆê——‚ğ•\¦
    printStations(stations_1970, 1970);
    printStations(stations_2019, 2019);
    printStations(stations_2022, 2022);


	return 0;
}