# 🚢 Desafio Batalha Naval

Este repositório contém a resolução do **Desafio Batalha Naval** proposto pela disciplina, dividido em três níveis de complexidade: **Novato, Aventureiro e Mestre**.  
Cada nível adiciona novas regras e complexidade ao uso de matrizes e vetores.

---

## 📂 Estrutura do Projeto
```
batalha-naval/
│
├── novato.c # Nível Novato
├── aventureiro.c # Nível Aventureiro
├── mestre.c # Nível Mestre
└── README.md # Documentação do desafio
```

---

## 🏅 Nível Novato
👉 **Objetivo:**  
- Criar um tabuleiro simples.  
- Posicionar **2 navios**: um na vertical e outro na horizontal.  
- Exibir as **coordenadas** no console.

📤 **Exemplo de saída:**
```
Navio vertical: (0,2)
Navio vertical: (1,2)
Navio vertical: (2,2)
Navio horizontal: (4,1)
Navio horizontal: (4,2)
Navio horizontal: (4,3)
```

---

## 🏅 Nível Aventureiro
👉 **Objetivo:**  
- Criar um tabuleiro **10x10**.  
- Posicionar **4 navios**:  
  - 1 vertical  
  - 1 horizontal  
  - 2 diagonais  
- Exibir o tabuleiro inteiro, onde:  
  - `0` = vazio  
  - `3` = navio  

📤 **Exemplo de saída (trecho):**
```
3 0 3 0 0 0 0 0 0 3
0 3 3 0 0 0 0 0 3 0
0 0 3 0 0 0 0 3 0 0
0 0 0 3 0 0 3 0 0 0
```

---

## 🏅 Nível Mestre
👉 **Objetivo:**  
- Implementar **habilidades especiais** usando matrizes 5x5:  
  - Cone  
  - Cruz  
  - Octaedro  
- Exibir cada padrão no console, onde:  
  - `0` = área não afetada  
  - `1` = área afetada  

📤 **Exemplo Cone:**
```
0 0 1 0 0
0 1 1 1 0
1 1 1 1 1
0 0 0 0 0
0 0 0 0 0
```

📤 **Exemplo Cruz:**
```
0 0 1 0 0
0 0 1 0 0
1 1 1 1 1
0 0 1 0 0
0 0 1 0 0
```

📤 **Exemplo Octaedro:**
```
0 0 1 0 0
0 1 1 1 0
0 0 1 0 0
0 1 1 1 0
0 0 1 0 0
```

---

## ⚙️ Como compilar e executar

Certifique-se de ter o **gcc** instalado.  
No terminal, execute:

```bash
# Compilar e rodar nível Novato
gcc novato.c -o novato && ./novato

# Compilar e rodar nível Aventureiro
gcc aventureiro.c -o aventureiro && ./aventureiro

# Compilar e rodar nível Mestre
gcc mestre.c -o mestre && ./mestre
```

## 📌 Requisitos atendidos

- Uso de matrizes e vetores

- Exibição de resultados clara e organizada

- Código comentado e estruturado

- Fácil manutenção e expansão

## Autor
<img src="https://github.com/VictorHugo-Rodrigues.png" width="80" style="border-radius:50%;" align="left" />

***Victor Hugo Rodrigues***

[![LinkedIn](https://custom-icon-badges.demolab.com/badge/LinkedIn-0A66C2?logo=linkedin-white&logoColor=fff)](https://www.linkedin.com/in/victor-hugo-rodrigues-9100b2263) [![GitHub](https://img.shields.io/badge/GitHub-%23121011.svg?logo=github&logoColor=white)](https://www.github.com/VictorHugo-Rodrigues)