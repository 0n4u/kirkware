/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd86b0
 * RVA: 0x1D86B0
 * Ghidra symbol: FUN_1e5dcdd86b0
 * Signature: undefined FUN_1e5dcdd86b0(void)
 */

void FUN_1e5dcdd86b0(void)

{
  undefined8 uVar1;
  char cVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x4048);
  cVar2 = FUN_1e5dcdd4530(1);
  if (cVar2 != '\0') {
    cVar2 = FUN_1e5dcdca450(0x20);
    if (cVar2 != '\0') {
      uVar3 = FUN_1e5dcdc9e60(uVar1,"context");
      FUN_1e5dcdd7ee0(uVar3,1);
      return;
    }
  }
  return;
}

