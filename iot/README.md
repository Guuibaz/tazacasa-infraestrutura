# Internet das Coisas (IoT)

Para a parte de IoT, desenvolvemos um circuito para monitorar a temperatura do estoque da Taza&Casa.

O circuito foi montado e testado no Tinkercad.

## Componentes utilizados

- Arduino Uno
- Sensor de temperatura TMP36
- Protoboard
- 3 LEDs (verde, amarelo e vermelho)
- 3 resistores de 220 ohms
- Fios de conexão

## Funcionamento

O sensor realiza a leitura da temperatura e o Arduino acende um LED de acordo com o valor identificado.

- Verde: temperatura abaixo de 25 °C.
- Amarelo: temperatura entre 25 °C e abaixo de 30 °C.
- Vermelho: temperatura igual ou superior a 30 °C.

## Testes realizados

| Temperatura | LED aceso |
|---|---|
| 20 °C | Verde |
| 27 °C | Amarelo |
| 32 °C | Vermelho |

Os testes apresentaram os resultados esperados.

## Link da simulação

https://www.tinkercad.com/things/e9pheVE3Zqk-dazzling-jaiks-uusam
