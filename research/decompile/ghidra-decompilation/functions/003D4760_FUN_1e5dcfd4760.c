/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd4760
 * RVA: 0x3D4760
 * Ghidra symbol: FUN_1e5dcfd4760
 * Signature: undefined FUN_1e5dcfd4760(void)
 */

undefined8 FUN_1e5dcfd4760(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  *(undefined8 *)(lVar1 + 0x15c) = 0;
  *(undefined4 *)(lVar1 + 0x164) = 0;
  *(undefined4 *)(lVar1 + 0x158) = 0xffffffeb;
  *(undefined8 *)(lVar1 + 0x168) = 0x15;
  (**(code **)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x60) + 0x10))
            (*(undefined8 *)(param_1 + 0x60),0,0);
  return 0;
}

