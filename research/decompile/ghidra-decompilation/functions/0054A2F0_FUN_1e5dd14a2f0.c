/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd14a2f0
 * RVA: 0x54A2F0
 * Ghidra symbol: FUN_1e5dd14a2f0
 * Signature: undefined FUN_1e5dd14a2f0(void)
 */

undefined8 FUN_1e5dd14a2f0(longlong *param_1)

{
  longlong lVar1;
  
  if ((param_1[0xe] == 0) || (lVar1 = *(longlong *)(param_1[0xe] + 0x6a8), lVar1 == 0)) {
    lVar1 = *(longlong *)(*param_1 + 0xd0);
    if (lVar1 == 0) {
      return 0;
    }
  }
  return *(undefined8 *)(lVar1 + 8);
}

