/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffb6b0
 * RVA: 0x3FB6B0
 * Ghidra symbol: FUN_1e5dcffb6b0
 * Signature: undefined FUN_1e5dcffb6b0(void)
 */

void FUN_1e5dcffb6b0(longlong param_1,longlong param_2)

{
  undefined4 *puVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  FUN_1e5dcffdd10(param_2 + 0x20);
  FUN_1e5dcffdb20(param_1 + 0x30,param_2,param_2 + 0x20);
  if (*(int *)(param_2 + 0x60) != 3) {
    *(undefined4 *)(param_2 + 0x60) = 3;
    FUN_1e5dd032d10(param_2);
  }
  puVar1 = (undefined4 *)FUN_1e5dd010ae0(&local_18);
  local_18 = *puVar1;
  uStack_14 = puVar1[1];
  uStack_10 = puVar1[2];
  uStack_c = puVar1[3];
  FUN_1e5dcffb440(param_2,&local_18,0,8);
  return;
}

