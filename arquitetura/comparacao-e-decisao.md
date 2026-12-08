# Comparação e decisão de equipamentos

## 1. Desktop padrão

A Taza&Casa prevê 28 desktops padrão para administração, atendimento, estoque, expedição e TI. A comparação considera duas configurações com a mesma placa-mãe MSI PRO H610M-G DDR4, 16 GB de RAM DDR4, SSD de 512 GB, vídeo integrado e fonte de 450 W. A diferença principal é o processador.

| Critério | Opção A — Core i5-12400 | Opção B — Core i5-13400 |
|---|---|---|
| Desempenho | 6 núcleos e 12 threads | 10 núcleos e 16 threads |
| Compatibilidade | LGA1700, DDR4; compatível com a placa escolhida | LGA1700, DDR4; conferir versão da BIOS |
| Custo do processador | R$ 1.099,99 (referência do inventário) | R$ 1.845,00 (anúncio KaBuM, preço PIX) |
| Potência base / turbo máximo | 65 W / 117 W | 65 W / 148 W |
| Garantia | Consultar condições do processador box e do fornecedor | Consultar condições do processador box e do fornecedor |
| Manutenção | Peças padronizadas e montagem convencional | Mesmas peças, com possível atualização da BIOS |
| Expansão | Até 64 GB de RAM conforme placa-mãe | Até 64 GB de RAM conforme placa-mãe |

**Decisão:** manter o Core i5-12400. A configuração atende às atividades previstas de ERP, navegador, planilhas e suporte técnico. O i5-13400 oferece mais capacidade de processamento, mas seu custo adicional de referência seria de R$ 745,01 por desktop (R$ 20.860,28 para 28 unidades). O perfil escolhido facilita a padronização e evita um investimento adicional sem necessidade demonstrada. Os valores são referências, não propostas comerciais; os demais componentes são mantidos iguais para comparação. A potência do processador não representa o consumo do computador inteiro.

## 2. Servidor central

O servidor da matriz foi planejado para autenticação, DNS, arquivos e impressão, utilizando Windows Server 2025 Standard e duas máquinas virtuais. O ERP permanece em nuvem.

| Critério | Opção A — Dell PowerEdge T360 | Opção B — Dell PowerEdge T160 |
|---|---|---|
| Processador proposto | Xeon E-2434, 4 núcleos e 8 threads | Xeon E-2434, 4 núcleos e 8 threads |
| Memória proposta | 32 GB DDR5 ECC | 32 GB DDR5 ECC |
| Armazenamento proposto | 4 SSDs SATA de 960 GB, RAID 10, 1,92 TB úteis | 2 SSDs SATA de 960 GB, RAID 1, 960 GB úteis |
| Compatibilidade | PERC H755, chassi hot-plug; confirmar conjunto na cotação | RAID 1 S160 e chassi SATA cabeado; validar configuração e suporte do sistema |
| Custo | R$ 29.999,00, reserva estimada do projeto | R$ 9.999,00, anúncio de configuração básica, não equivalente à proposta |
| Energia | Duas fontes redundantes de 600 W na proposta | Uma fonte cabeada de 300 W na alternativa |
| Garantia | Solicitar prazo e modalidade de atendimento na cotação | Solicitar prazo e modalidade de atendimento na cotação |
| Manutenção | Discos e fontes hot-plug na configuração proposta | Discos e fonte cabeados na configuração comparada |
| Expansão | Mais opções de baias e armazenamento | Menor capacidade de expansão no chassi comparado |

**Decisão:** manter o PowerEdge T360. Além de acomodar a capacidade prevista para as máquinas virtuais, permite RAID 10 e fontes redundantes, reduzindo riscos de interrupção por falha de disco ou fonte. O T160 pode atender serviços menores, mas a configuração comparada tem menos espaço útil do que os 1.320 GB previstos para os discos das duas VMs. RAID não substitui backup, e um único servidor físico continua sendo um ponto de falha.

O preço anunciado do T160 corresponde a uma configuração básica com Pentium, 16 GB e HDD, sem RAID; não é o preço da alternativa com Xeon e SSDs. A Dell também anuncia uma configuração do T360 por R$ 25.114,00, que não equivale necessariamente ao conjunto previsto. É necessário solicitar cotação completa de ambas as configurações antes da compra. As potências nominais das fontes não são medições de consumo.

## Referências

Consulta em 07/12/2026 (preços sujeitos a alteração):

- [Intel — Core i5-12400](https://www.intel.com/content/www/us/en/products/sku/134586/intel-core-i512400-processor-18m-cache-up-to-4-40-ghz/specifications.html)
- [Intel — Core i5-13400](https://www.intel.com/content/www/us/en/products/sku/230495/intel-core-i513400-processor-20m-cache-up-to-4-60-ghz/specifications.html)
- [MSI — PRO H610M-G DDR4](https://br.msi.com/Motherboard/PRO-H610M-G-DDR4/Specification)
- [Intel — Garantia dos processadores box](https://www.intel.com/content/www/us/en/support/articles/000005494/processors.html)
- [KaBuM — Pesquisa Core i5-13400](https://www.kabum.com.br/busca/intel-core-i5-13400)
- [Dell — PowerEdge T360, opções de configuração](https://www.dell.com/en-us/shop/ipovw/poweredge-t360)
- [Dell — PowerEdge T160, opções de configuração](https://www.dell.com/en-us/shop/ipovw/poweredge-t160)
- [Dell Brasil — T160, anúncio de referência](https://www.dell.com/pt-br/shop/servidores-armazenamento-rede/poweredge-t160/spd/poweredge-t160/pe_t160_18389_bcc_2)
- [Dell Brasil — T360, anúncio de referência](https://www.dell.com/pt-br/shop/servidores-armazenamento-rede/servidor-em-torre-poweredge-t360/spd/poweredge-t360/pe_t360_18248)
- Planilhas do projeto: inventario-e-orcamento.xlsx, perfis-e-compatibilidade.xlsx, servidores-raid-energia.xlsx e catálogo de serviços.
