/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5e9b0
 * RVA: 0x35E9B0
 * Ghidra symbol: FUN_1e5dcf5e9b0
 * Signature: undefined FUN_1e5dcf5e9b0(void)
 */

undefined8 FUN_1e5dcf5e9b0(longlong param_1,undefined8 param_2)

{
  if ((byte)(*(char *)(param_1 + 0x40) - 1U) < 2) {
    FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x2c);
    FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x2734,&DAT_1e5dd268a58);
  }
  else {
    FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x2c);
    FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x2734,0);
    FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x50,1);
  }
  FUN_1e5dcf5f760(param_1);
  FUN_1e5dcf5f0d0(param_1,param_2);
  return param_2;
}

