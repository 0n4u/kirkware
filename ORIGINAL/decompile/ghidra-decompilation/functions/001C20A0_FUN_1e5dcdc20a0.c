/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc20a0
 * RVA: 0x1C20A0
 * Ghidra symbol: FUN_1e5dcdc20a0
 * Signature: undefined FUN_1e5dcdc20a0(void)
 */

void FUN_1e5dcdc20a0(void)

{
  int iVar1;
  longlong lVar2;
  float local_28 [8];
  
  lVar2 = FUN_1e5dcdc1fc0();
  iVar1 = DAT_1e5dd76b788 / 9;
  (**(code **)(*DAT_1e5dd76b780 + 0x358))(DAT_1e5dd76b780,*(undefined8 *)(lVar2 + 0x58));
  local_28[1] = 0.0;
  local_28[2] = 0.0;
  local_28[3] = 0.0;
  local_28[0] = 1.0 / (float)iVar1;
  (**(code **)(*DAT_1e5dd76b780 + 0x368))(DAT_1e5dd76b780,0,local_28,1);
  FUN_1e5dcdc1f00(*(undefined8 *)(lVar2 + 0x50));
  return;
}

