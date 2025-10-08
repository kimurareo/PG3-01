#include <stdio.h>

// ŠÖ”‚Ì’è‹`
template <typename Type>
Type Min(Type a, Type b) {
    if (a > b) {
        return b;
    } else {
        return a;
    }
}

int main() {
    // intŒ^‚Ì”äŠr
    printf("%d\n", Min<int>(128, 256));

    // floatŒ^‚Ì”äŠr
    printf("%f\n", Min<float>(52.5f, 55.0f));

    // doubleŒ^‚Ì”äŠr
    printf("%lf\n", Min<double>(3.14159265, 2.7182818281));

    return 0;
}
