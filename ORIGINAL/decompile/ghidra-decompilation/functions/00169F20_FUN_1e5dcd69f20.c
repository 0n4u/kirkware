/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd69f20
 * RVA: 0x169F20
 * Ghidra symbol: FUN_1e5dcd69f20
 * Signature: undefined FUN_1e5dcd69f20(void)
 */

undefined8 FUN_1e5dcd69f20(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar1 = _malloc_base(param_2);
  return uVar1;
}

