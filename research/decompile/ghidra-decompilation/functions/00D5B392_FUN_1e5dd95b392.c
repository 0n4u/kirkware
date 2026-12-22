/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95b392
 * RVA: 0xD5B392
 * Ghidra symbol: FUN_1e5dd95b392
 * Signature: undefined FUN_1e5dd95b392(void)
 */

void FUN_1e5dd95b392(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  longlong in_RAX;
  ulonglong uVar1;
  uint *puVar2;
  ulonglong auStackX_8 [4];
  
  auStackX_8[0] = auStackX_8[0] + in_RAX;
  puVar2 = (uint *)(auStackX_8[0] - 0x3f371b55);
  uVar1 = (ulonglong)*puVar2;
  *(undefined8 *)((longlong)auStackX_8 + uVar1) = 0x6a3f989f;
  *(ulonglong *)((longlong)auStackX_8 + uVar1) = uVar1;
  FUN_1e5dd95b10f(param_1,puVar2,param_3);
  return;
}

