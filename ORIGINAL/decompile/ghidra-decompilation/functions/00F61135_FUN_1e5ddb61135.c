/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb61135
 * RVA: 0xF61135
 * Ghidra symbol: FUN_1e5ddb61135
 * Signature: undefined FUN_1e5ddb61135(void)
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddb61135(byte param_1,undefined2 param_2)

{
  byte *pbVar1;
  undefined1 uVar2;
  longlong in_RAX;
  
  *(byte *)(in_RAX + -0x7d) = *(byte *)(in_RAX + -0x7d) | param_1;
  uVar2 = in(param_2);
  pbVar1 = (byte *)(CONCAT71((int7)((ulonglong)in_RAX >> 8),uVar2) + -0x77);
  *pbVar1 = *pbVar1 | param_1;
  thunk_FUN_1e5dd9a3586();
  return;
}

