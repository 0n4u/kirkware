/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3bca0
 * RVA: 0x3BCA0
 * Ghidra symbol: FUN_1e5dcc3bca0
 * Signature: undefined FUN_1e5dcc3bca0(void)
 */

undefined1 * FUN_1e5dcc3bca0(undefined1 *param_1,byte param_2)

{
  longlong *plVar1;
  int *piVar2;
  byte *pbVar3;
  uint uVar4;
  
  plVar1 = *(longlong **)(param_1 + 8);
  if (plVar1 != (longlong *)0x0) {
    uVar4 = (uint)param_2;
    if ((*(longlong *)plVar1[8] == 0) || (piVar2 = (int *)plVar1[0xb], *piVar2 < 1)) {
      uVar4 = (**(code **)(*plVar1 + 0x18))(plVar1,param_2);
    }
    else {
      *piVar2 = *piVar2 + -1;
      pbVar3 = *(byte **)plVar1[8];
      *(byte **)plVar1[8] = pbVar3 + 1;
      *pbVar3 = param_2;
    }
    if (uVar4 != 0xffffffff) {
      return param_1;
    }
  }
  *param_1 = 1;
  return param_1;
}

