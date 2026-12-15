/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb1570
 * RVA: 0xB1570
 * Ghidra symbol: FUN_1e5dccb1570
 * Signature: undefined FUN_1e5dccb1570(void)
 */

undefined8 FUN_1e5dccb1570(undefined8 param_1)

{
  undefined8 uVar1;
  undefined1 local_18 [8];
  undefined1 local_10 [16];
  
  FUN_1e5dcca54e0(param_1);
  if (DAT_1e5dd43c64d == '\0') {
    uVar1 = FUN_1e5dcdd3730(local_10);
    FUN_1e5dcca28c0(param_1,uVar1);
  }
  else {
    uVar1 = FUN_1e5dcca27c0(local_18,&DAT_1e5dd2fa650);
    FUN_1e5dcca28c0(param_1,uVar1);
  }
  return 2;
}

