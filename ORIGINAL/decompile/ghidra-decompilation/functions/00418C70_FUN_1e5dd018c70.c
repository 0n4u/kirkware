/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd018c70
 * RVA: 0x418C70
 * Ghidra symbol: FUN_1e5dd018c70
 * Signature: undefined FUN_1e5dd018c70(void)
 */

void FUN_1e5dd018c70(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_1e5dcfe9190(*(undefined8 *)(param_1 + 4),&DAT_1e5dd24786c,"Connected for receive");
  *param_1 = 1;
  iVar1 = FUN_1e5dd019aa0(param_1);
  if (iVar1 == 0) {
    FUN_1e5dd0191d0(param_1,param_2);
  }
  return;
}

