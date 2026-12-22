/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffe750
 * RVA: 0x3FE750
 * Ghidra symbol: FUN_1e5dcffe750
 * Signature: undefined FUN_1e5dcffe750(void)
 */

undefined8 FUN_1e5dcffe750(longlong param_1)

{
  undefined8 uVar1;
  
  if (*(char *)(param_1 + 0x1e1) == '\0') {
    FUN_1e5dcfe8b80(param_1 + 0x168);
    *(uint *)(param_1 + 0x14c) = *(uint *)(param_1 + 0x14c) & 0xffffffd5;
    *(undefined1 *)(param_1 + 0x1e2) = 1;
    uVar1 = FUN_1e5dcfff210(param_1);
    return uVar1;
  }
  return 0;
}

