#include <iostream>
#include "../include/tiny_gltf.h"
#include <emscripten/emscripten.h>

#include <emscripten/bind.h>

using namespace emscripten;

int main() {
    std::cout << "Hello, World!" << std::endl;
    return 0;
}

#ifdef __cplusplus
#define EXTERN extern "C"
#else
#define EXTERN
#endif

EXTERN EMSCRIPTEN_KEEPALIVE void myFunction(int argc, char ** argv) {
    printf("MyFunction Called\n");
}