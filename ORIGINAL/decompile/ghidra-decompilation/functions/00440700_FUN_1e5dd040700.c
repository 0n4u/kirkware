/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd040700
 * RVA: 0x440700
 * Ghidra symbol: FUN_1e5dd040700
 * Signature: undefined FUN_1e5dd040700(void)
 */

undefined8 FUN_1e5dd040700(longlong param_1,longlong *param_2,longlong *param_3)

{
  undefined8 uVar1;
  
  uVar1 = FUN_1e5dd011d90(*(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70),param_2,
                          param_3);
  if (((int)uVar1 == 0) && ((*param_2 == 0 || (*param_3 == 0)))) {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)();
    uVar1 = 9;
  }
  return uVar1;
}

