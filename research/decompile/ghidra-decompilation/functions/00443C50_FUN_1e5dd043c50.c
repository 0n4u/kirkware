/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd043c50
 * RVA: 0x443C50
 * Ghidra symbol: FUN_1e5dd043c50
 * Signature: undefined FUN_1e5dd043c50(void)
 */

longlong FUN_1e5dd043c50(void)

{
  longlong lVar1;
  undefined8 in_R9;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = 0;
  uVar3 = 0;
  uVar2 = 0;
  lVar1 = FUN_1e5dd0471c0();
  if (lVar1 != 0) {
    *(uint *)(lVar1 + 0x168) = *(uint *)(lVar1 + 0x168) | 0x300000;
    *(undefined4 *)(lVar1 + 0x164) = 0x8000;
    *(undefined4 *)(lVar1 + 0x490) = 0x2000;
    FUN_1e5dd04dbc0(lVar1,0,0,in_R9,uVar2,uVar3,uVar4);
  }
  return lVar1;
}

