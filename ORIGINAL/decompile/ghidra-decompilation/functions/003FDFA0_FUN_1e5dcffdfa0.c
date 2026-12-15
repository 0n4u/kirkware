/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffdfa0
 * RVA: 0x3FDFA0
 * Ghidra symbol: FUN_1e5dcffdfa0
 * Signature: undefined FUN_1e5dcffdfa0(void)
 */

undefined8 FUN_1e5dcffdfa0(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
  uVar2 = 0;
  *param_2 = lVar1;
  if (lVar1 == 0) {
    uVar2 = 0x1b;
  }
  return uVar2;
}

