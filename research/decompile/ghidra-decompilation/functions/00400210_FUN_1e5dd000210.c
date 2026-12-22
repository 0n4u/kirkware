/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd000210
 * RVA: 0x400210
 * Ghidra symbol: FUN_1e5dd000210
 * Signature: undefined FUN_1e5dd000210(void)
 */

void FUN_1e5dd000210(longlong param_1)

{
  if (param_1 != 0) {
    if (*(longlong *)(param_1 + 0x78) != 0) {
      FUN_1e5dd000ef0();
      *(undefined8 *)(*(longlong *)(param_1 + 0x78) + 0xe8) = 0;
      *(undefined8 *)(*(longlong *)(param_1 + 0x78) + 0xf8) = 0;
      FUN_1e5dcff2670(param_1 + 0x78);
    }
    FUN_1e5dd036320(param_1);
    *(undefined8 *)(param_1 + 0x80) = 0;
  }
  return;
}

