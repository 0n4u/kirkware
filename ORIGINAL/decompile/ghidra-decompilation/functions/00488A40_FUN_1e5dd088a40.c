/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd088a40
 * RVA: 0x488A40
 * Ghidra symbol: FUN_1e5dd088a40
 * Signature: undefined FUN_1e5dd088a40(void)
 */

undefined1 FUN_1e5dd088a40(undefined8 *param_1)

{
  char cVar1;
  
  cVar1 = FUN_1e5dd08b6d0(param_1 + 10);
  if (cVar1 != '\0') {
    return 1;
  }
  *param_1 = 0x21;
  param_1[1] = param_1 + 10;
  param_1[2] = 0xffffffffffffffff;
  return 0;
}

