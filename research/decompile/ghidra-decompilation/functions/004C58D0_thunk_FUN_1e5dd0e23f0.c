/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c58d0
 * RVA: 0x4C58D0
 * Ghidra symbol: thunk_FUN_1e5dd0e23f0
 * Signature: undefined thunk_FUN_1e5dd0e23f0(void)
 */

undefined8 thunk_FUN_1e5dd0e23f0(ulonglong param_1)

{
  uint uVar1;
  
  uVar1 = (uint)(param_1 >> 0x34) & 0x7ff;
  if (uVar1 == 0x7ff) {
    if ((param_1 & 0xfffffffffffff) == 0) {
      return 1;
    }
    return 2;
  }
  if (uVar1 != 0) {
    return 0xffffffff;
  }
  if ((param_1 & 0x7fffffffffffffff) == 0) {
    return 0;
  }
  return 0xfffffffe;
}

