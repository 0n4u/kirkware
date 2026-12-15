/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf18b60
 * RVA: 0x318B60
 * Ghidra symbol: FUN_1e5dcf18b60
 * Signature: undefined FUN_1e5dcf18b60(void)
 */

undefined8 FUN_1e5dcf18b60(void)

{
  undefined8 uVar1;
  int iVar2;
  
  iVar2 = FUN_1e5dcf3f7e0(7);
  if ((iVar2 == 0) && (DAT_1e5dd76bb48 != 0)) {
    uVar1 = *(undefined8 *)(DAT_1e5dd76bb40 + 0x80);
    iVar2 = FUN_1e5dcf003f0(uVar1,FUN_1e5dcf0d360,&DAT_1e5dd40a970);
    if (iVar2 == 0) {
      FUN_1e5dcf00870(uVar1,1);
    }
    if (DAT_1e5dd76bb48 != 0) {
      uVar1 = *(undefined8 *)(DAT_1e5dd76bb40 + 0x150);
      iVar2 = FUN_1e5dcf003f0(uVar1,FUN_1e5dcf0d600,&DAT_1e5dd40a960);
      if (iVar2 == 0) {
        FUN_1e5dcf00870(uVar1,1);
      }
    }
    return 0;
  }
  return 0;
}

