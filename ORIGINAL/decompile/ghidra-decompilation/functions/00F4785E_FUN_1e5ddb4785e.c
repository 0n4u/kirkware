/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb4785e
 * RVA: 0xF4785E
 * Ghidra symbol: FUN_1e5ddb4785e
 * Signature: undefined FUN_1e5ddb4785e(void)
 */

void FUN_1e5ddb4785e(undefined8 param_1,longlong param_2)

{
  code *pcVar1;
  byte in_AL;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)((in_AL & *(byte *)(param_2 + 0x3a49da59)) == 0);
  return;
}

