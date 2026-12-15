/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd145ec0
 * RVA: 0x545EC0
 * Ghidra symbol: FUN_1e5dd145ec0
 * Signature: undefined FUN_1e5dd145ec0(void)
 */

undefined8 FUN_1e5dd145ec0(longlong param_1)

{
  switch(*(undefined1 *)(param_1 + 0x12)) {
  case 1:
  case 2:
  case 3:
  case 7:
    return 1;
  case 4:
    return 4;
  default:
    return 0;
  case 9:
  case 10:
    return 2;
  }
}

