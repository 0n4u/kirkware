/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9adf0e
 * RVA: 0xDADF0E
 * Ghidra symbol: FUN_1e5dd9adf0e
 * Signature: undefined FUN_1e5dd9adf0e(void)
 */

void FUN_1e5dd9adf0e(undefined8 param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined4 in_EAX;
  undefined1 unaff_BL;
  undefined7 unaff_00000019;
  longlong unaff_RDI;
  byte in_CF;
  
  uVar2 = *(undefined1 *)(CONCAT71(unaff_00000019,unaff_BL) + (ulonglong)(byte)in_EAX);
  out(0x95,uVar2);
  uVar1 = *(undefined4 *)(unaff_RDI + 0x181e11a4 + param_2 * 8);
  *(uint *)CONCAT71(unaff_00000019,0xf) =
       *(int *)CONCAT71(unaff_00000019,0xf) + CONCAT31((int3)((uint)in_EAX >> 8),uVar2) +
       (uint)in_CF;
  FUN_1e5dda62ea4(uVar1);
  return;
}

