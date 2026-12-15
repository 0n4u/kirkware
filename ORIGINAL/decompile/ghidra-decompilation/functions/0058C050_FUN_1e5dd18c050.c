/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18c050
 * RVA: 0x58C050
 * Ghidra symbol: FUN_1e5dd18c050
 * Signature: undefined FUN_1e5dd18c050(void)
 */

void FUN_1e5dd18c050(void)

{
  ulonglong uVar1;
  
  uVar1 = 0;
  do {
    if (*(longlong *)((longlong)&DAT_1e5dd76bdb0 + uVar1) != 0) {
      FUN_1e5dcd2e250(*(undefined8 *)((longlong)&DAT_1e5dd76bdb0 + uVar1));
    }
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x80);
  return;
}

