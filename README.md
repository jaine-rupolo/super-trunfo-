🎴 Projeto: Super Trunfo – Cidades do Brasil  
Autora: Jaine Rupolo  
Curso: Ciência da Computação (1º semestre)  
Disciplina: Introdução à Linguagem C  
Tema: Estruturas, funções, operadores condicionais e interação com o usuário  
Ano: 2025  

💡 Descrição do Projeto  
Este projeto foi desenvolvido como parte do aprendizado sobre **estruturas em C (`struct`)**,  
**funções**, **condicionais (`if`, `switch`, operador ternário)** e **entradas de dados com `scanf()`**.  

A proposta é simular um jogo de **Super Trunfo** entre duas cidades brasileiras, comparando atributos como:  
população, área, PIB, pontos turísticos, densidade populacional e PIB per capita.  

O jogador escolhe dois atributos diferentes e o sistema informa:  
- O vencedor de cada atributo individual  
- O vencedor final pela soma total dos atributos  

O foco é praticar o uso de estruturas de dados, cálculos derivados e lógica condicional de forma interativa.  

🏙️ Cartas e Atributos  
| Código | Atributo | Critério de Vitória |
|:------:|:----------|:--------------------|
| 1 | População | Maior valor |
| 2 | Área (km²) | Maior valor |
| 3 | PIB (R$) | Maior valor |
| 4 | Pontos Turísticos | Maior valor |
| 5 | Densidade Populacional | **Menor valor** |
| 6 | PIB per Capita (R$) | Maior valor |

📊 Cálculos automáticos no programa:  
- **Densidade populacional** = população ÷ área  
- **PIB per capita** = PIB ÷ população  

🧠 O que aprendi com este projeto  
- Como declarar e manipular **estruturas (`struct`)** em C  
- Criação de **funções** para modularizar e organizar o código  
- Uso de **condicionais** e **operadores lógicos**  
- Validação de entradas e controle de fluxo  
- Cálculos automáticos baseados em variáveis do usuário  
- Importância da **clareza, indentação e comentários** no código  
- E que a programação é como um jogo de estratégia: requer lógica, equilíbrio e atenção aos detalhes 💗  

🎮 Como o jogo funciona  
1. O jogador escolhe **duas cidades** (já pré-cadastradas no código).  
2. Escolhe **dois atributos diferentes** para comparar.  
3. O sistema exibe:  
   - Os valores comparados de cada carta  
   - O vencedor de cada atributo  
   - A cidade vencedora pela soma total  

🧩 Como executar o código  
1. Baixe o arquivo `super_trunfo.c`  
2. Compile o programa no terminal com:  
   ```bash
   gcc super_trunfo.c -o super_trunfo
