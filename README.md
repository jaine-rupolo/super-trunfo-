# 🃏 Super Trunfo – Cidades do Brasil

Projeto desenvolvido em linguagem **C**, simulando um jogo de **Super Trunfo** entre cartas de cidades brasileiras.  
O programa compara dois atributos escolhidos pelo jogador e determina a cidade vencedora.

---

## 📘 Sobre o Projeto

O objetivo deste trabalho é demonstrar o uso de **estruturas (`struct`)**, **funções**, **condicionais (`if`, `switch`, operador ternário)** e **entradas de usuário (`scanf`)** na linguagem C.

O programa trabalha com duas cartas — cada uma representando uma cidade — e realiza cálculos automáticos como:

- **Densidade populacional**
- **PIB per capita**

Em seguida, o jogador escolhe **dois atributos diferentes** para comparar, e o sistema mostra:
- O vencedor de cada atributo individualmente  
- O vencedor final pela **soma total dos atributos**

---

## ⚙️ Funcionalidades

- Estrutura de dados (`struct Carta`)
- Cálculo automático de métricas derivadas
- Comparação entre dois atributos escolhidos pelo usuário
- Identificação do vencedor de cada rodada e da partida final
- Validação de entrada para evitar opções repetidas ou inválidas
- Exibição organizada dos resultados no terminal

---

## 🧮 Atributos disponíveis

| Código | Atributo               | Vence com o... |
|:------:|:-----------------------|:---------------|
| 1 | População              | Maior valor |
| 2 | Área (km²)             | Maior valor |
| 3 | PIB (R$)               | Maior valor |
| 4 | Pontos Turísticos      | Maior valor |
| 5 | Densidade Populacional | **Menor valor** |
| 6 | PIB per Capita (R$)    | Maior valor |

---

## 🧩 Estrutura do Código

- **`struct Carta`** → Representa cada cidade e seus atributos.  
- **`calcularMetricas()`** → Calcula densidade populacional e PIB per capita.  
- **`obterValor()`** → Retorna o valor do atributo escolhido para comparação.  
- **`exibirCartas()`** → Mostra os dados básicos das cartas.  
- **`exibirMenuAtributos()`** → Exibe o menu de seleção de atributos.  

---

## 🧠 Exemplo de Execução

