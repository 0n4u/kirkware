/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08be00
 * RVA: 0x48BE00
 * Ghidra symbol: FUN_1e5dd08be00
 * Signature: undefined FUN_1e5dd08be00(void)
 */

void FUN_1e5dd08be00(longlong *param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  int iVar2;
  longlong local_18;
  longlong local_10;
  
  param_1[1] = param_1[1] + param_3;
  *param_1 = *param_1 + (param_2 + 3U & 0xfffffffffffffffc);
  iVar1 = FUN_1e5dd091390(param_2);
  iVar2 = FUN_1e5dd091390(param_3);
  param_1[2] = param_1[2] + 1;
  param_1[3] = param_1[3] + (ulonglong)(uint)(iVar2 + iVar1);
  local_18 = param_2;
  local_10 = param_3;
  FUN_1e5dd08b8a0(param_1 + 4,10,&local_18);
  return;
}

