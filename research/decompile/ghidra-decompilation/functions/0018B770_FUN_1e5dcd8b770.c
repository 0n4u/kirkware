/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8b770
 * RVA: 0x18B770
 * Ghidra symbol: FUN_1e5dcd8b770
 * Signature: undefined FUN_1e5dcd8b770(void)
 */

longlong * FUN_1e5dcd8b770(undefined8 param_1,longlong *param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  longlong *plVar3;
  
  lVar1 = DAT_1e5dd7698a0;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = lVar1;
  plVar3 = *(longlong **)(lVar1 + 8);
  *param_2 = (longlong)plVar3;
  cVar2 = *(char *)((longlong)plVar3 + 0x19);
  while (cVar2 == '\0') {
    *param_2 = (longlong)plVar3;
    cVar2 = FUN_1e5dcc2e140(plVar3 + 4,param_3);
    if (-1 < cVar2) {
      param_2[2] = (longlong)plVar3;
    }
    else {
      plVar3 = plVar3 + 2;
    }
    plVar3 = (longlong *)*plVar3;
    *(uint *)(param_2 + 1) = (uint)(-1 < cVar2);
    cVar2 = *(char *)((longlong)plVar3 + 0x19);
  }
  return param_2;
}

