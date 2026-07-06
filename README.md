# wasm-game-sdl-canvas-arkanoid

[![Packagist Version][ico-npmjs]][link-npmjs]
[![Packagist][ico-license]][link-license]
[![GitHub code size in bytes][ico-github-size]][link-github]
[![GitHub top language][ico-github-top-language]][link-github]

## Introduction

A simple implementation of using Emscripten to compile C ++ in WASM with canvas animation using the arkanoid example.

Read more: https://rdevelab.ru/blog/web-assembly/post/wasm-game-sdl-canvas-arkanoid.

Demo: https://pages.rdevelab.ru/wasm-game-sdl-canvas-arkanoid/index.html.

## Installation

Install the latest version with

```console
$ npm i wasm-game-sdl-canvas-arkanoid
```

## Versions

The `1.x` releases use SDL2 compiled through Emscripten.

The `2.x` releases keep the game logic in WebAssembly and render directly with the browser Canvas API. This removes the SDL2 runtime from the browser bundle.

Install the SDL2 version with:

```console
$ npm i wasm-game-sdl-canvas-arkanoid@1
```

Install the Canvas renderer version with:

```console
$ npm i wasm-game-sdl-canvas-arkanoid@2
```

## Build with Docker

Install Docker Desktop, then build the WebAssembly bundle with:

```console
$ docker compose run --rm --build builder
```

The command writes build output to `distr/` and copies `game_arkanoid.wasm.*` to `public/`.

Serve the demo over HTTP with:

```console
$ docker compose up web
```

Then open `http://localhost:8080`.

You can also build the reusable builder image explicitly:

```console
$ npm run docker:image
```

## Credits

-   [Dmitriy Bespalov][link-author]
-   [All Contributors][link-contributors]

## License

The MIT License (MIT). Please see [License File][link-license] for more information.

[link-author]: https://github.com/superrosko
[link-contributors]: https://github.com/superrosko/wasm-game-sdl-canvas-arkanoid/contributors
[link-npmjs]: https://www.npmjs.com/package/wasm-game-sdl-canvas-arkanoid
[link-github]: https://github.com/superrosko/wasm-game-sdl-canvas-arkanoid
[link-license]: LICENSE.md
[ico-npmjs]: https://img.shields.io/npm/v/wasm-game-sdl-canvas-arkanoid.svg?style=flat
[ico-github-size]: https://img.shields.io/github/languages/code-size/superrosko/wasm-game-sdl-canvas-arkanoid.svg?style=flat
[ico-github-top-language]: https://img.shields.io/github/languages/top/superrosko/wasm-game-sdl-canvas-arkanoid.svg?style=flat
[ico-license]: https://img.shields.io/npm/l/wasm-game-sdl-canvas-arkanoid.svg?style=flat
