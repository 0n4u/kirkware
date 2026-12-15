/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce78fd0
 * RVA: 0x278FD0
 * Ghidra symbol: FUN_1e5dce78fd0
 * Signature: undefined FUN_1e5dce78fd0(void)
 */

ulonglong FUN_1e5dce78fd0(longlong param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  ulonglong uVar3;
  byte *pbVar4;
  
  bVar1 = *param_2;
  while( true ) {
    if (bVar1 == 0) {
      return 1;
    }
    pbVar4 = *(byte **)(param_1 + 0x80);
    if (bVar1 != *pbVar4) break;
    *(byte **)(param_1 + 0x80) = pbVar4 + 1;
    if (pbVar4 + 1 == *(byte **)(param_1 + 0x78)) {
      *(byte **)(param_1 + 0x80) = pbVar4;
      cVar2 = *(char *)((ulonglong)*pbVar4 + 4 + **(longlong **)(param_1 + 8));
      while (cVar2 != '\x01') {
        pbVar4 = pbVar4 + -1;
        *(byte **)(param_1 + 0x80) = pbVar4;
        cVar2 = *(char *)((ulonglong)*pbVar4 + 4 + **(longlong **)(param_1 + 8));
      }
      goto LAB_1e5dce79078;
    }
    bVar1 = param_2[1];
    param_2 = param_2 + 1;
  }
  cVar2 = *(char *)((ulonglong)*pbVar4 + 4 + **(longlong **)(param_1 + 8));
  while (cVar2 != '\x01') {
    pbVar4 = pbVar4 + -1;
    *(byte **)(param_1 + 0x80) = pbVar4;
    cVar2 = *(char *)((ulonglong)*pbVar4 + 4 + **(longlong **)(param_1 + 8));
  }
LAB_1e5dce79078:
  uVar3 = FUN_1e5dce6e650(param_1,0x14,(longlong)pbVar4 - *(longlong *)(param_1 + 0x70));
  return uVar3 & 0xffffffffffffff00;
}

