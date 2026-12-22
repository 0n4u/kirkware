/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01cc30
 * RVA: 0x41CC30
 * Ghidra symbol: FUN_1e5dd01cc30
 * Signature: undefined FUN_1e5dd01cc30(void)
 */

int FUN_1e5dd01cc30(longlong param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x1c8);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar2 = 0;
  if (param_2 != 0) {
    FUN_1e5dd004d60(*(undefined8 *)(param_1 + 0x18),1);
    iVar2 = param_2;
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 2));
  *(undefined8 *)(puVar1 + 2) = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 4));
  *(undefined8 *)(puVar1 + 4) = 0;
  *puVar1 = 0;
  return iVar2;
}

