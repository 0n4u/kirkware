/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc21c0
 * RVA: 0x1C21C0
 * Ghidra symbol: FUN_1e5dcdc21c0
 * Signature: undefined FUN_1e5dcdc21c0(void)
 */

void FUN_1e5dcdc21c0(void)

{
  longlong lVar1;
  
  lVar1 = FUN_1e5dcdc1fc0();
  (**(code **)(*DAT_1e5dd76b780 + 0x128))(DAT_1e5dd76b780,0,*(undefined8 *)(lVar1 + 0x40));
  (**(code **)(**(longlong **)(lVar1 + 0x40) + 0x10))();
  (**(code **)(*DAT_1e5dd76b780 + 0x358))(DAT_1e5dd76b780,0);
  (**(code **)(*DAT_1e5dd76b780 + 0x1c8))(DAT_1e5dd76b780,0xae,1);
  return;
}

