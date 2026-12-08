# Monitoramento de temperatura

Escolhi o monitoramento de temperatura da sala de servidores da Taza&Casa para identificar possíveis situações de aquecimento dos equipamentos.

## Componentes

| Componente | Quantidade | Pino | Função |
|---|---:|---|---|
| Arduino Uno R3 | 1 | - | Controlar o circuito |
| Protoboard | 1 | - | Organizar as ligações |
| TMP36 | 1 | A0, 5V e GND | Medir a temperatura |
| LED verde | 1 | D8 | Temperatura normal |
| LED amarelo | 1 | D9 | Temperatura elevada |
| LED vermelho | 1 | D10 | Temperatura crítica |
| Resistor de 220 ohms | 3 | - | Limitar a corrente |
| Fios jumper | Conforme necessário | - | Conectar os componentes |

## Funcionamento

O Arduino recebe a leitura do sensor TMP36 e converte o valor em graus Celsius.

- Abaixo de 28 °C: LED verde.
- De 28 °C até menos de 32 °C: LED amarelo.
- A partir de 32 °C: LED vermelho.

A temperatura calculada também é exibida no Monitor Serial. Apenas um LED permanece aceso em cada faixa.

## Conclusão

Durante os três testes realizados no Tinkercad, os LEDs acenderam de acordo com as faixas de temperatura esperadas.

O circuito pode ajudar a equipe de TI a identificar situações de aquecimento na sala de servidores.
