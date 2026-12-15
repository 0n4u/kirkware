/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd128c10
 * RVA: 0x528C10
 * Ghidra symbol: FUN_1e5dd128c10
 * Signature: undefined FUN_1e5dd128c10(void)
 */

undefined8 FUN_1e5dd128c10(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  if (param_3 == 0x80) {
    FUN_1e5dd128020();
    return 0;
  }
  if (param_3 != 0xc0) {
    if (param_3 != 0x100) {
      return 0xffffffe0;
    }
    FUN_1e5dd1284f0();
    return 0;
  }
  FUN_1e5dd128230();
  return 0;
}

