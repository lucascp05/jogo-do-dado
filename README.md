# 🎲 Jogo do Dado

Jogo de terminal em **C** baseado nas regras de abertura do *craps*: o programa lança dois dados e decide o resultado pela soma.

![C](https://img.shields.io/badge/C-A8B9CC?style=flat-square&logo=c&logoColor=black)

## Regras

| Soma dos dados | Resultado |
| --- | --- |
| 7 ou 11 | Você ganhou |
| 2, 3 ou 12 | Você perdeu |
| Qualquer outra | Tente novamente |

Os dados são sorteados com `rand()`, usando `srand(time(NULL))` para que cada execução tenha um resultado diferente.

## Como compilar e executar

Com GCC (Linux, macOS ou Windows com MinGW):

```bash
gcc jogodado.c -o jogodado
./jogodado
```

No Windows (PowerShell), execute com `.\jogodado.exe`.

## Conceitos praticados

- Geração de números pseudoaleatórios com `rand` e `srand`
- Operador de módulo para limitar o intervalo (`rand() % 6 + 1`)
- Estruturas condicionais `if` / `else if` / `else`

---

Desenvolvido por [Lucas Assis da Costa Pereira](https://github.com/lucascp05).
