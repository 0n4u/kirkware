/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc136a0
 * RVA: 0x136A0
 * Ghidra symbol: FUN_1e5dcc136a0
 * Signature: undefined FUN_1e5dcc136a0(void)
 */

int FUN_1e5dcc136a0(void)

{
  code *pcVar1;
  longlong *plVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  iVar3 = *(int *)(DAT_1e5dd3ea8b8 + 0x20) + 1;
  plVar2 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a8 + 0x240))();
  if (plVar2 != (longlong *)0x0) {
    pcVar1 = *(code **)(*plVar2 + 0x48);
    fVar4 = (float)(*pcVar1)(plVar2,0);
    fVar5 = (float)(*pcVar1)(plVar2,1);
    iVar3 = iVar3 + (int)((double)(fVar5 + fVar4) / *(double *)(DAT_1e5dd3ea8b8 + 0x28) + 0.5);
  }
  return iVar3;
}

