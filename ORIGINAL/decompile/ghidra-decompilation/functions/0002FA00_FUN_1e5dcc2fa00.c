/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2fa00
 * RVA: 0x2FA00
 * Ghidra symbol: FUN_1e5dcc2fa00
 * Signature: undefined FUN_1e5dcc2fa00(void)
 */

undefined8 * FUN_1e5dcc2fa00(longlong *param_1,undefined8 *param_2,longlong param_3)

{
  undefined4 uVar1;
  longlong *plVar2;
  
  if (param_3 == 0) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 7;
    param_2[3] = 0xf;
    *(undefined4 *)param_2 = 0x6e6b6e75;
    *(undefined2 *)((longlong)param_2 + 4) = 0x776f;
    *(undefined1 *)((longlong)param_2 + 6) = 0x6e;
    *(undefined1 *)((longlong)param_2 + 7) = 0;
    return param_2;
  }
  plVar2 = (longlong *)(**(code **)(*param_1 + 0x20))();
  if (plVar2 == (longlong *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(*plVar2 + 0x48))(plVar2);
  }
  FUN_1e5dcc2f420(param_2,param_3,uVar1);
  return param_2;
}

