/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08a410
 * RVA: 0x48A410
 * Ghidra symbol: FUN_1e5dd08a410
 * Signature: undefined FUN_1e5dd08a410(void)
 */

ulonglong FUN_1e5dd08a410(uint *param_1)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if (((((param_1 != (uint *)0x0) && (*param_1 < 2)) && (param_1[1] - 8 < 0x3f9)) &&
      (((param_1[1] & 3) == 0 &&
       ((lVar1 = *(longlong *)(param_1 + 4), lVar1 - 1U < 0x7fffffffffffffff || (lVar1 == -1))))))
     && (param_1[2] < 0x10)) {
    if (lVar1 == -1) {
      return 0xffffffffffffffff;
    }
    uVar2 = FUN_1e5dd08b880(param_1[2]);
    uVar3 = (ulonglong)param_1[1] + (ulonglong)uVar2 + *(longlong *)(param_1 + 4);
    if (uVar3 < 0x7ffffffffffffffd) {
      return uVar3;
    }
  }
  return 0;
}

