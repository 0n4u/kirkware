/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe1230
 * RVA: 0x3E1230
 * Ghidra symbol: FUN_1e5dcfe1230
 * Signature: undefined FUN_1e5dcfe1230(void)
 */

ulonglong FUN_1e5dcfe1230(undefined8 param_1,undefined8 param_2,ulonglong param_3,longlong param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  
  uVar1 = FUN_1e5dcc05b00(*(longlong *)(param_4 + 0x70) - *(longlong *)(param_4 + 0x88));
  if (param_3 == 0) {
    return 0xfffffffffffffffe;
  }
  if ((param_3 < uVar1) || (param_3 = uVar1, uVar1 != 0)) {
    lVar2 = FUN_1e5dcc05b00(*(undefined8 *)(param_4 + 0x88));
    FUN_1e5dd16b4d0(param_1,*(longlong *)(param_4 + 0x18) + lVar2,param_3);
  }
  return param_3;
}

