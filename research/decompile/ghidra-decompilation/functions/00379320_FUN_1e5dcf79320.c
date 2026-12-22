/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf79320
 * RVA: 0x379320
 * Ghidra symbol: FUN_1e5dcf79320
 * Signature: undefined FUN_1e5dcf79320(void)
 */

undefined8 FUN_1e5dcf79320(longlong param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  if ((param_1 != 0) && (*(longlong *)(param_1 + 8) != 0)) {
    uVar1 = FUN_1e5dcf79350(*(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x90) + 8),
                            param_1,param_2);
    return uVar1;
  }
  return 6;
}

