/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01e570
 * RVA: 0x41E570
 * Ghidra symbol: FUN_1e5dd01e570
 * Signature: undefined FUN_1e5dd01e570(void)
 */

undefined4 FUN_1e5dd01e570(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_2 + 0x3d3) = 0;
  lVar1 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
  *(longlong *)(param_1 + 0x1c8) = lVar1;
  uVar2 = 0x1b;
  if (lVar1 != 0) {
    uVar2 = 0;
  }
  FUN_1e5dcfe9410(param_1,"smtp_setup_connection() -> %d",uVar2);
  return uVar2;
}

