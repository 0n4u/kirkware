/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceeed60
 * RVA: 0x2EED60
 * Ghidra symbol: FUN_1e5dceeed60
 * Signature: undefined FUN_1e5dceeed60(void)
 */

undefined8 * FUN_1e5dceeed60(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_1e5dd09bee4(0xb0);
  *puVar1 = &PTR_FUN_1e5dd278fb8;
  FUN_1e5dcc0f400(puVar1 + 1,param_1 + 8);
  FUN_1e5dcc0f400(puVar1 + 5,param_1 + 0x28);
  FUN_1e5dcc0f400(puVar1 + 9,param_1 + 0x48);
  FUN_1e5dcc0f400(puVar1 + 0xd,param_1 + 0x68);
  *(undefined4 *)(puVar1 + 0x11) = *(undefined4 *)(param_1 + 0x88);
  FUN_1e5dcc0f400(puVar1 + 0x12,param_1 + 0x90);
  return puVar1;
}

