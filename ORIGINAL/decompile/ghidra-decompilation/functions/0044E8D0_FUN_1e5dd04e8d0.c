/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04e8d0
 * RVA: 0x44E8D0
 * Ghidra symbol: FUN_1e5dd04e8d0
 * Signature: undefined FUN_1e5dd04e8d0(void)
 */

void FUN_1e5dd04e8d0(longlong param_1,longlong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != (undefined4 *)0x0)) {
    uVar1 = *param_3;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 2;
    *(undefined4 *)(param_2 + 0xb8) = uVar1;
    *(undefined1 *)(param_2 + 0xbc) = *(undefined1 *)(param_3 + 1);
  }
  return;
}

