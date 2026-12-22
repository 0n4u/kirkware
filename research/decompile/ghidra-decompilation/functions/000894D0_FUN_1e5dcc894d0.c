/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc894d0
 * RVA: 0x894D0
 * Ghidra symbol: FUN_1e5dcc894d0
 * Signature: undefined FUN_1e5dcc894d0(void)
 */

void FUN_1e5dcc894d0(longlong *param_1)

{
  int iVar1;
  longlong *plVar2;
  byte *pbVar3;
  uint uVar4;
  
  plVar2 = (longlong *)*param_1;
  if (plVar2 == (longlong *)0x0) goto LAB_1e5dcc89521;
  if (*(longlong *)plVar2[7] == 0) {
LAB_1e5dcc8950c:
    uVar4 = (**(code **)(*plVar2 + 0x38))();
  }
  else {
    iVar1 = *(int *)plVar2[10];
    if (iVar1 < 1) goto LAB_1e5dcc8950c;
    *(int *)plVar2[10] = iVar1 + -1;
    pbVar3 = *(byte **)plVar2[7];
    *(byte **)plVar2[7] = pbVar3 + 1;
    uVar4 = (uint)*pbVar3;
  }
  if (uVar4 != 0xffffffff) {
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_1e5dcc89521:
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}

