/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7aac9
 * RVA: 0xE7AAC9
 * Ghidra symbol: FUN_1e5dda7aac9
 * Signature: undefined FUN_1e5dda7aac9(void)
 */

void FUN_1e5dda7aac9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x14);
  (*pcVar1)();
  func_0x01e5ecc456aa();
  FUN_1e5dda8b18b();
  return;
}

