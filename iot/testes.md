# Testes do monitoramento de temperatura

Os testes foram realizados no Tinkercad para verificar o funcionamento do sensor TMP36, dos LEDs e do Monitor Serial do Arduino Uno.

## Condições de funcionamento

| Temperatura medida | LED | Situação |
|---|---|---|
| Abaixo de 28 °C | Verde | Normal |
| De 28 °C até menos de 32 °C | Amarelo | Atenção |
| A partir de 32 °C | Vermelho | Crítica |

## Resultados obtidos

| Teste | Temperatura selecionada | Temperatura medida | LED aceso | Resultado |
|---|---|---|---|---|
| Normal | 25 °C | 24,78 °C | Verde | Aprovado |
| Atenção | 29 °C | 30,16 °C | Amarelo | Aprovado |
| Crítico | 36 °C | 36,02 °C | Vermelho | Aprovado |

## Evidências

### Teste 01 - Temperatura normal

![Teste normal](teste_normal.png)

### Teste 02 - Temperatura de atenção

![Teste de atenção](teste_atencao.png)

### Teste 03 - Temperatura crítica

![Teste crítico](teste_critico.png)

## Ajustes realizados

Durante o desenvolvimento, foram revisadas as conexões do sensor, a alimentação pelos trilhos da protoboard e a posição dos resistores dos LEDs.

Após os ajustes, os três testes foram realizados novamente.

## Conclusão

Os três testes apresentaram o comportamento esperado, com o acionamento correto dos LEDs e a exibição das mensagens no Monitor Serial.

Foram observadas diferenças entre as temperaturas selecionadas e as medidas, sem alteração da classificação nos três cenários testados.

O protótipo demonstrou seu funcionamento no ambiente simulado, atendendo ao objetivo de emitir alertas visuais sobre a temperatura da sala de servidores da Taza&Casa.
