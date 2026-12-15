/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5eb60
 * RVA: 0x35EB60
 * Ghidra symbol: FUN_1e5dcf5eb60
 * Signature: undefined FUN_1e5dcf5eb60(void)
 */

undefined8 FUN_1e5dcf5eb60(longlong param_1,undefined8 param_2)

{
  FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x2c);
  if ((1 < (byte)(*(char *)(param_1 + 0x40) - 1U)) &&
     (*(longlong *)(*(longlong *)(param_1 + 0x110) + 0x48) != 0)) {
    FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x271f,0);
  }
  FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x2734,&DAT_1e5dd268a54);
  FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x2717,0);
  FUN_1e5dcf5f760(param_1);
  FUN_1e5dcf5f0d0(param_1,param_2);
  return param_2;
}

