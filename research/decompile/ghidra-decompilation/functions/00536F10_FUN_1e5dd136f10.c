/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd136f10
 * RVA: 0x536F10
 * Ghidra symbol: FUN_1e5dd136f10
 * Signature: undefined FUN_1e5dd136f10(void)
 */

undefined4 FUN_1e5dd136f10(longlong *param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  longlong lVar5;
  int iVar6;
  
  iVar6 = 0;
  lVar5 = 0;
  iVar3 = 5;
  while (iVar3 != param_2) {
    lVar5 = lVar5 + 1;
    iVar6 = iVar6 + 1;
    iVar3 = *(int *)(&DAT_1e5dd218194 + lVar5 * 0xc);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
  }
  if (*(short *)(&DAT_1e5dd218190 + (longlong)iVar6 * 0xc) != 0) {
    if (((param_1[0xe] != 0) && (psVar4 = *(short **)(param_1[0xe] + 0x68), psVar4 != (short *)0x0))
       || (psVar4 = *(short **)(*param_1 + 0x100), psVar4 != (short *)0x0)) {
      sVar2 = *psVar4;
      while (sVar2 != 0) {
        if (sVar2 == *(short *)(&DAT_1e5dd218190 + (longlong)iVar6 * 0xc)) {
          return 0;
        }
        psVar1 = psVar4 + 1;
        psVar4 = psVar4 + 1;
        sVar2 = *psVar1;
      }
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}

