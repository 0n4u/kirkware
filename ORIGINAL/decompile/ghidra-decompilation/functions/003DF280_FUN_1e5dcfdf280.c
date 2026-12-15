/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdf280
 * RVA: 0x3DF280
 * Ghidra symbol: FUN_1e5dcfdf280
 * Signature: undefined FUN_1e5dcfdf280(void)
 */

ulonglong FUN_1e5dcfdf280(undefined8 param_1,ulonglong param_2,undefined8 param_3,longlong param_4)

{
  ulonglong uVar1;
  
  uVar1 = *(longlong *)(param_4 + 0xa8) - *(longlong *)(param_4 + 0xa0);
  if (param_2 == 0) {
    return 0xfffffffffffffffe;
  }
  if ((param_2 <= uVar1) || (param_2 = uVar1, uVar1 != 0)) {
    FUN_1e5dd16b4d0(param_1,*(longlong *)(param_4 + 0xa0) + param_4 + 0xb0,param_2);
  }
  *(longlong *)(param_4 + 0xa0) = *(longlong *)(param_4 + 0xa0) + param_2;
  return param_2;
}

