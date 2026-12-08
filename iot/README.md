# Internet das Coisas - IoT

## Apresentação

O projeto consiste em um protótipo de monitoramento da temperatura da sala de servidores da matriz da Taza&Casa.

Foi desenvolvido no Tinkercad utilizando Arduino Uno R3, sensor TMP36, protoboard, três LEDs e três resistores de 220 ohms.

## Funcionamento

| Temperatura medida | LED | Situação |
|---|---|---|
| Abaixo de 28 °C | Verde | Normal |
| De 28 °C até menos de 32 °C | Amarelo | Atenção |
| A partir de 32 °C | Vermelho | Crítica |

## Circuito definitivo

![Montagem do circuito](circuito.png)

## Arquivos do projeto

- [Descrição do projeto](descricao-do-projeto.md)
- [Código Arduino](codigo.ino)
- [Circuito](circuito.png)
- [Documentação dos testes](testes.md)

## Evidências dos testes

- [Temperatura normal](teste_normal.png)
- [Temperatura de atenção](teste_atencao.png)
- [Temperatura crítica](teste_critico.png)

Os três testes apresentaram os resultados esperados, com o acionamento correto dos LEDs e das mensagens no Monitor Serial.

## Simulação

[Acessar o projeto no Tinkercad](https://www.tinkercad.com/things/e9pheVE3Zqk-dazzling-jaiks-uusam)

## Conclusão

O protótipo funciona de maneira independente e representa uma solução introdutória de monitoramento ambiental para auxiliar a equipe de TI.

A montagem e os testes foram realizados em ambiente simulado.
