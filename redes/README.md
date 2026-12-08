# Redes de Computadores

O projeto de redes da Taza&Casa contempla a comunicação entre a matriz em São Paulo e as filiais de Taboão da Serra e Embu das Artes.

## Infraestrutura proposta

- 3 roteadores com firewall e VPN.
- 3 switches gerenciáveis.
- 4 access points Wi-Fi 6.
- 40 pontos de rede nos ambientes.
- Cabeamento Cat6.
- 80 portas de switch, sendo 44 utilizadas e 36 disponíveis.

## Segmentação

- VLAN 10: Administração.
- VLAN 20: Vendas e operação.
- VLAN 30: Servidores.
- VLAN 40: Wi-Fi corporativo.
- VLAN 50: Visitantes.
- VLAN 60: IoT.
- VLAN 70: TI e gerenciamento.

## Plantas e topologias

- [Plantas editáveis](plantas.drawio)
- [Planta da matriz](planta-matriz.png)
- [Planta de Taboão](planta-taboao.png)
- [Planta de Embu](planta-embu.png)
- [Topologia física](topologia-de-rede.png)
- [Topologia física editável](topologia-de-rede.drawio)
- [Topologia lógica](topologia-logica.png)
- [Topologia lógica editável](topologia-logica.drawio)

## Planejamento

- [Plano IPv4](plano-ipv4.xlsx)
- [VLANs e acessos](vlans-e-acessos.xlsx)
- [Inventário e dimensionamento](inventario-e-dimensionamento.xlsx)
- [Orçamento](orcamento.xlsx)

## Simulação e validação

- [Cisco Packet Tracer](topologia.pkt)
- [Testes e validação](testes-e-validacao.pdf)
- [Evidências](../evidencias/)

A simulação demonstrou a comunicação entre unidades, o funcionamento das VPNs e o bloqueio de acesso dos visitantes ao servidor.

O ambiente simulado representa uma versão simplificada da infraestrutura proposta. A VLAN 70 e os equipamentos Wi-Fi fazem parte do planejamento de implantação.

O orçamento estimado de rede, cabeamento e energia é de R$ 33.861,81, já incluído no orçamento geral do projeto.
