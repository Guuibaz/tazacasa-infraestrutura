# Sistemas Operacionais

Para os computadores da Taza&Casa, escolhi o Windows 11 Pro 25H2 de 64 bits. Para o servidor central, escolhi o Windows Server 2025 Standard.

## Virtualização

O servidor utilizará o Hyper-V para executar duas máquinas virtuais, separando os serviços de autenticação dos serviços de arquivos e impressão.

## Segurança

- Contas individuais para os funcionários.
- Permissões de acordo com cada departamento.
- Antivírus e firewall ativos.
- Atualizações mensais e correções críticas quando necessárias.
- Criptografia dos discos com BitLocker.
- Registro de acessos e falhas do sistema.
- Bloqueio das contas de funcionários desligados.

## Backup e recuperação

Os arquivos serão copiados diariamente para um armazenamento separado do servidor, com uma segunda cópia em nuvem.

- Frequência: diária.
- Retenção: 30 dias.
- Teste de restauração: mensal.
- RPO: até 24 horas de dados perdidos.
- RTO: objetivo de recuperação em até 8 horas.

O RAID 10 ajuda a proteger contra falhas de discos, mas não substitui o backup.

## Licenciamento

- 39 licenças do Windows 11 Pro.
- Windows Server 2025 Standard com licenciamento dos núcleos físicos.
- 50 licenças de acesso por usuário (CALs).

## Referência

https://www.microsoft.com/licensing/guidance/Windows-Server-2025

As configurações apresentadas fazem parte da proposta de implantação da empresa.
