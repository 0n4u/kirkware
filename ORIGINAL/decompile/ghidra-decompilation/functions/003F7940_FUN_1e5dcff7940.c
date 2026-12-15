/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff7940
 * RVA: 0x3F7940
 * Ghidra symbol: FUN_1e5dcff7940
 * Signature: undefined FUN_1e5dcff7940(void)
 */

undefined8 FUN_1e5dcff7940(longlong param_1,uint param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0xf8);
  if (lVar1 == 0) {
    return 3;
  }
  if (((*(uint *)(lVar1 + 4) >> (param_2 & 0x1f) & 1) != 0) &&
     (*(code **)(lVar1 + 0x10) != (code *)0x0)) {
    (**(code **)(lVar1 + 0x10))();
  }
  return 0;
}

