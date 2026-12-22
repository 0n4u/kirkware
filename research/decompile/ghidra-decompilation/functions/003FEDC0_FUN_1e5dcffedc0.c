/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffedc0
 * RVA: 0x3FEDC0
 * Ghidra symbol: FUN_1e5dcffedc0
 * Signature: undefined FUN_1e5dcffedc0(void)
 */

undefined8 FUN_1e5dcffedc0(longlong param_1)

{
  undefined8 uVar1;
  
  *(uint *)(param_1 + 0x14c) = *(uint *)(param_1 + 0x14c) & 0xffffffd4;
  if (*(char *)(param_1 + 0x1e1) == '\0') {
    FUN_1e5dcfe8b80(param_1 + 0x168);
    *(uint *)(param_1 + 0x14c) = *(uint *)(param_1 + 0x14c) & 0xffffffd5;
    *(undefined1 *)(param_1 + 0x1e2) = 1;
    uVar1 = FUN_1e5dcfff210(param_1);
    return uVar1;
  }
  return 0;
}

