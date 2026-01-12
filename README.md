# 🤖 Otto Dancinhas - Movimentos & Coreografias

![Badge Arduino](https://img.shields.io/badge/Arduino-00979D?style=for-the-badge&logo=Arduino&logoColor=white)
![Badge C++](https://img.shields.io/badge/C%2B%2B-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=white)

> **[INSIRA AQUI UM GIF DO SEU ROBÔ DANÇANDO]**
> *Um exemplo visual do Otto executando os movimentos deste repositório.*

## 📝 Sobre o Projeto
Este repositório contém códigos fontes (sketches) focados em **movimentação e dança** para o robô bípede interativo **Otto** (versão DIY). 

O objetivo é explorar a cinemática do robô criando sequências de movimentos sincronizados, desde passos básicos até coreografias complexas.

## 🕹️ Funcionalidades e Movimentos
O código inclui funções para os seguintes movimentos:

* 🔄 **Básicos:** Andar para frente/trás, virar esquerda/direita.
* 💃 **Danças:**
    * *Moonwalk* (Deslize para trás)
    * *Swing* (Balanço lateral)
    * *Flossing* (Movimento rápido dos quadris)
    * *Samba* (Passo acelerado)
    * *Up & Down* (Agachamento)
* 🔊 **Sons:** Sincronização de *beeps* e sons com os movimentos (se aplicável).

## 🛠️ Hardware Necessário

Para rodar estes códigos, você precisa de um Otto montado com:

* Microcontrolador: **Arduino Nano** (ou compatível) / ESP32.
* **Shield de Expansão** para Arduino Nano.
* 4x **Servomotores** (SG90 ou MG90s).
* Sensor de Ultrassom (HC-SR04) - *Opcional para desviar de obstáculos enquanto dança*.
* Buzzer (para música).
* Bateria (recomendado 9V ou LiPo 7.4V para movimentos rápidos).

## 🔌 Conexões (Pinagem Padrão)

A configuração dos pinos no código segue o padrão Otto DIY:

| Componente | Pino Arduino |
| :--- | :--- |
| Servo Perna Esquerda | D2 |
| Servo Perna Direita | D3 |
| Servo Pé Esquerdo | D4 |
| Servo Pé Direito | D5 |
| Buzzer | D13 |

*(Verifique se o seu código `config.h` ou `main.ino` segue esta pinagem)*

## 🚀 Como usar

1. **Instale a IDE do Arduino:** Baixe em [arduino.cc](https://www.arduino.cc).
2. **Bibliotecas:** Certifique-se de ter a biblioteca `Otto.h` ou `Servo.h` instalada na IDE.
3. **Clone este repositório:**
   ```bash
   git clone [https://github.com/seu-usuario/otto-dancinhas.git](https://github.com/seu-usuario/otto-dancinhas.git)
