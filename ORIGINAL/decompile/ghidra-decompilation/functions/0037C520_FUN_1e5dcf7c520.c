/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7c520
 * RVA: 0x37C520
 * Ghidra symbol: FUN_1e5dcf7c520
 * Signature: undefined FUN_1e5dcf7c520(void)
 */

undefined8 FUN_1e5dcf7c520(undefined4 *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  param_1[1] = 0xf1;
  *param_1 = 0x50;
  param_1[2] = 0;
  *(undefined1 **)(param_1 + 4) = &LAB_1e5dcf7dfa0;
  *(undefined1 **)(param_1 + 6) = &LAB_1e5dcf7df90;
  lVar1 = (**(code **)(param_2 + 8))(param_2,0x788);
  uVar2 = 0x40;
  if ((lVar1 != 0) && (uVar2 = 0, lVar1 != 0)) {
    FUN_1e5dd16b110(lVar1,0,0x788);
  }
  *(longlong *)(param_1 + 8) = lVar1;
  return uVar2;
}

