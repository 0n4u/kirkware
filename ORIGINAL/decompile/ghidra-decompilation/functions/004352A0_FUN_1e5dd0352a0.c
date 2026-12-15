/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0352a0
 * RVA: 0x4352A0
 * Ghidra symbol: FUN_1e5dd0352a0
 * Signature: undefined FUN_1e5dd0352a0(void)
 */

undefined8 FUN_1e5dd0352a0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_2 + 0x10);
  *(undefined1 *)(param_1 + 0x1e5) = 1;
  *(undefined1 *)(lVar1 + 0x50) = 0;
  *(undefined8 *)(lVar1 + 0x28) = 0;
  FUN_1e5dcfe85a0(lVar1 + 0x30,0x1000);
  *(undefined1 *)(lVar1 + 0x62) = 0;
  return 0;
}

