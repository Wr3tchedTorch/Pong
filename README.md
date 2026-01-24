
# Pong em C++

  * [Descrição](#descrição)
  * [Funcionalidades](#funcionalidades)
  * [Stack](#stack)
  * [Ferramentas](#ferramentas)
  * [Detalhes Técnicos](#detalhes-técnicos)
    + [Colisão](#colisão)
    + [Som](#som)
  * [Screenshots](#screenshots)
  * [Licença](#licença)

## Descrição

Esse foi um dos meus primeiros projetos usando SFML e C++. É um jogo simples baseado no arcade de 1972 [Pong](https://en.wikipedia.org/wiki/Pong).


## Funcionalidades

- Detecção de colisão dinâmica
- Sistema de vida e de pontuação
- Aumento de velocidade por batida


## Stack

C++, [SFML](https://www.sfml-dev.org/)

## Ferramentas
Visual Studio 2022, Git, [bfxr](https://www.bfxr.net/)

## Detalhes Técnicos

Esse projeto foi desenvolvido seguindo o livro [*Beginning C++ Game Programming*](https://www.amazon.com/Beginning-Game-Programming-program-building/dp/1838648577) por John Horton.

### Colisão

O jogo utiliza uma detecção de colisão dinâmica simples, no estilo AABB. Primeiro, o código checa se o objeto A intersecta com o objeto B, se a resposta for sim, temos uma colisão. Dessa maneira a bola pode verificar se existe colisão com a raquete. Caso exista colisão, a bola inverte a velocidade no eixo Y (se ouver colisão lateral, o mesmo ocorre no eixo X).

Imagem de exemplo de colisão AABB:

![Colisão AABB](./images/readme/aabb_collision.avif)

### Som

Todos os efeitos sonoros (SFX) foram criados na ferramenta [Bfxr](https://www.bfxr.net/). Ela é uma ferramenta escrita em JavaScript que permite a criação de SFX simples para jogos e filmes.

## Screenshots

![App Screenshot](./images/readme/screenshot_1.png)
![App Screenshot](./images/readme/screenshot_2.png)


## Licença

[AGPL v3.0](https://choosealicense.com/licenses/agpl-3.0/)

