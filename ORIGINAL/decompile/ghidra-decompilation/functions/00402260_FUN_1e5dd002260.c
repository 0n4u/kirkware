/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd002260
 * RVA: 0x402260
 * Ghidra symbol: FUN_1e5dd002260
 * Signature: undefined FUN_1e5dd002260(void)
 */

undefined8 FUN_1e5dd002260(longlong param_1,longlong *param_2,undefined8 param_3,char param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  uVar4 = 0;
  lVar3 = *(longlong *)(param_1 + 8);
  lVar2 = param_1;
  do {
    lVar1 = lVar3;
    if (lVar1 == 0) {
      if (param_4 != '\0') {
LAB_1e5dd002299:
        param_2[1] = 0;
        (**(code **)(*param_2 + 0x10))(param_2,param_3);
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_2);
      }
      return uVar4;
    }
    if (lVar1 == param_1) {
      uVar4 = 1;
      *(longlong *)(lVar2 + 8) = param_2[1];
      param_2[1] = 0;
      goto LAB_1e5dd002299;
    }
    lVar3 = *(longlong *)(lVar1 + 8);
    lVar2 = lVar1;
  } while( true );
}

