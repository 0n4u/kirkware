/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd145dd0
 * RVA: 0x545DD0
 * Ghidra symbol: FUN_1e5dd145dd0
 * Signature: undefined FUN_1e5dd145dd0(void)
 */

undefined8 FUN_1e5dd145dd0(longlong param_1)

{
  switch(*(undefined1 *)(param_1 + 0x12)) {
  case 3:
  case 4:
  case 8:
  case 9:
  case 10:
  case 0xb:
    return 1;
  default:
    return 0;
  }
}

