FROM emscripten/emsdk:latest

WORKDIR /src

CMD ["bash", "-lc", "rm -rf build distr && mkdir -p build distr public && emcmake cmake -S . -B build && cmake --build build && cp distr/*.wasm.* public/"]
