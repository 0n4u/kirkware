/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b1e40
 * RVA: 0x4B1E40
 * Ghidra symbol: FUN_1e5dd0b1e40
 * Signature: undefined FUN_1e5dd0b1e40(void)
 */

ulonglong FUN_1e5dd0b1e40(longlong param_1,undefined8 param_2)

{
  ulonglong uVar1;
  
  if (*(int *)(param_1 + 8) == -1) {
    uVar1 = FUN_1e5dcc2a700(param_2,"Socket is uninitialized",0x17);
    return uVar1 & 0xffffffffffffff00;
  }
  return CONCAT71((uint7)(uint3)((uint)*(int *)(param_1 + 8) >> 8),1);
}

