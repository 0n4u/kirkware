/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd089f80
 * RVA: 0x489F80
 * Ghidra symbol: FUN_1e5dd089f80
 * Signature: undefined FUN_1e5dd089f80(void)
 */

longlong FUN_1e5dd089f80(code *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 local_res18 [16];
  
  iVar2 = FUN_1e5dd08a020(param_2,local_res18);
  if (iVar2 == 0) {
    lVar4 = 0;
    lVar3 = (*param_1)(*param_2);
    while (lVar3 != 0) {
      if (*(code **)(lVar3 + 0x10) == (code *)0x0) {
        lVar3 = 0x400;
      }
      else {
        lVar3 = (**(code **)(lVar3 + 0x10))(param_2[1]);
        if (lVar3 == -1) {
          return -1;
        }
      }
      plVar1 = param_2 + 2;
      param_2 = param_2 + 2;
      lVar4 = lVar4 + lVar3;
      if (*plVar1 == -1) {
        return lVar4 + 0x8000;
      }
      lVar3 = (*param_1)();
    }
  }
  return -1;
}

