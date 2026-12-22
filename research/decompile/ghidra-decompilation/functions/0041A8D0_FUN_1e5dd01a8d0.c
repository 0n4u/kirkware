/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01a8d0
 * RVA: 0x41A8D0
 * Ghidra symbol: FUN_1e5dd01a8d0
 * Signature: undefined FUN_1e5dd01a8d0(void)
 */

undefined8 FUN_1e5dd01a8d0(longlong param_1,longlong param_2,char param_3)

{
  int iVar1;
  
  if ((param_3 == '\0') && (*(char *)(param_2 + 0x3c5) != '\0')) {
    iVar1 = FUN_1e5dd01bfc0(param_1,"LOGOUT");
    if (iVar1 == 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x790) = 0xe;
      FUN_1e5dd01ad50(param_1,param_2,1);
    }
  }
  FUN_1e5dd03e190(param_2 + 0x698);
  FUN_1e5dcfe8570(param_2 + 0x760);
  FUN_1e5dd03ebf0(param_2,*(undefined2 *)(param_2 + 0x754));
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x780));
  *(undefined8 *)(param_2 + 0x780) = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x788));
  *(undefined8 *)(param_2 + 0x788) = 0;
  return 0;
}

