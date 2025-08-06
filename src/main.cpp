#include <iostream>
#include "../include/tiny_gltf.h"
#include <emscripten/emscripten.h>

#include <emscripten/bind.h>

using namespace emscripten;

int main() {
    tinygltf::TinyGLTF loader;
    tinygltf::Model* model = new tinygltf::Model();

    std::string err;
    std::string warn;
    bool ret = loader.LoadBinaryFromFile(model, &err, &warn, "cube.glb");

    if (!ret) {
        std::cerr << "Failed to load glTF: " << err << std::endl;
    }

    if (!warn.empty()) {
        std::cout << "Warnings: " << warn << std::endl;
    }

    std::cout << "Loaded glTF model with " << model->meshes.size() << " meshes." << std::endl;
}

#ifdef __cplusplus
#define EXTERN extern "C"
#else
#define EXTERN
#endif

EXTERN EMSCRIPTEN_KEEPALIVE void myFunction(int argc, char ** argv) {
    printf("MyFunction Called\n");
}