/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf4b8f0
 * RVA: 0x34B8F0
 * Ghidra symbol: slide_hash
 * Signature: undefined slide_hash(void)
 */

/* Library Function - Single Match
    slide_hash
   
   Library: Visual Studio 2019 Release */

void slide_hash(longlong param_1)

{
  ushort *puVar1;
  uint uVar2;
  short sVar3;
  short *psVar4;
  uint uVar5;
  ulonglong uVar6;
  
  uVar6 = (ulonglong)*(uint *)(param_1 + 0x74);
  uVar2 = *(uint *)(param_1 + 0x44);
  psVar4 = (short *)(*(longlong *)(param_1 + 0x68) + uVar6 * 2);
  do {
    puVar1 = (ushort *)(psVar4 + -1);
    psVar4 = psVar4 + -1;
    sVar3 = *puVar1 - (short)uVar2;
    if (*puVar1 < uVar2) {
      sVar3 = 0;
    }
    *psVar4 = sVar3;
    uVar5 = (int)uVar6 - 1;
    uVar6 = (ulonglong)uVar5;
  } while (uVar5 != 0);
  psVar4 = (short *)(*(longlong *)(param_1 + 0x60) + (ulonglong)uVar2 * 2);
  uVar5 = uVar2;
  do {
    puVar1 = (ushort *)(psVar4 + -1);
    psVar4 = psVar4 + -1;
    sVar3 = *puVar1 - (short)uVar2;
    if (*puVar1 < uVar2) {
      sVar3 = 0;
    }
    *psVar4 = sVar3;
    uVar5 = uVar5 - 1;
  } while (uVar5 != 0);
  return;
}

