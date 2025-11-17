#include "Circle.h"

void Circle::Size() {
    answer = radius * radius * 3.14f;  // îºåa Å~ îºåa Å~ ÉŒ
}

void Circle::Draw() {
    printf("â~ÇÃñ êœÅF%.2f\n", answer);
}