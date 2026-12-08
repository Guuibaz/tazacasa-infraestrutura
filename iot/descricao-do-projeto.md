# Monitoramento da temperatura da sala de servidores

## Objetivo

Desenvolver um protótipo de monitoramento de temperatura para a sala de servidores da matriz da Taza&Casa, utilizando Arduino Uno e um sensor TMP36.

## Justificativa

Os servidores produzem calor durante seu funcionamento. Temperaturas elevadas podem comprometer o desempenho dos equipamentos e provocar falhas ou interrupções nos serviços da empresa.

O protótipo apresenta alertas visuais para auxiliar a equipe de TI na identificação de temperaturas elevadas.

## Componentes utilizados

- 1 Arduino Uno R3.
- 1 protoboard.
- 1 sensor de temperatura TMP36.
- 1 LED verde.
- 1 LED amarelo.
- 1 LED vermelho.
- 3 resistores de 220 ohms.
- Fios de conexão.

## Ligações do circuito

- Alimentação de 5V pelo trilho positivo da protoboard.
- GND pelo trilho negativo da protoboard.
- Sensor TMP36 conectado ao pino analógico A0.
- LED verde conectado ao pino digital D8.
- LED amarelo conectado ao pino digital D9.
- LED vermelho conectado ao pino digital D10.
- Resistores ligados em série entre os catodos dos LEDs e o GND.

## Funcionamento

O Arduino realiza a leitura do sensor e converte o valor analógico em temperatura.

De acordo com a temperatura medida, um dos LEDs é acionado:

- Verde: abaixo de 28 °C.
- Amarelo: de 28 °C até menos de 32 °C.
- Vermelho: a partir de 32 °C.

O Monitor Serial apresenta a temperatura medida e a mensagem correspondente a cada situação.

## Montagem

![Circuito definitivo](circuito.png)

## Validação

Foram realizados três testes no Tinkercad, comprovando o funcionamento dos LEDs e do Monitor Serial.

Os resultados estão disponíveis no arquivo [testes.md](testes.md).

## Integração com a empresa

O protótipo complementa o planejamento da infraestrutura computacional da Taza&Casa, auxiliando na proteção dos equipamentos da sala de servidores.

O projeto funciona de maneira independente, sem integração direta com a rede corporativa ou com o ERP.

Trata-se de um protótipo acadêmico desenvolvido e validado em ambiente simulado.
