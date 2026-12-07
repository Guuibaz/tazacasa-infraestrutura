# Redes de Computadores

Para a comunicação entre a matriz e as duas filiais da Taza&Casa, desenvolvemos uma simulação de rede utilizando o Cisco Packet Tracer.

A rede foi organizada utilizando roteadores, switches e VLANs para separar os setores da empresa.

## Configuração da rede

- VLAN 10 - Administração
- VLAN 20 - Vendas
- VLAN 30 - Servidores
- VLAN 40 - Wi-Fi corporativo
- VLAN 50 - Visitantes
- VLAN 60 - IoT

Utilizamos DHCP para a distribuição automática de endereços IP e VPN IPsec com criptografia AES-256 para a comunicação entre a matriz e cada filial.

## Testes realizados

- Comunicação entre as unidades.
- Acesso ao servidor central.
- Funcionamento das VPNs.
- Distribuição automática de endereços IP.
- Bloqueio do acesso dos visitantes ao servidor central.

Os testes realizados apresentaram os resultados esperados dentro da simulação.
