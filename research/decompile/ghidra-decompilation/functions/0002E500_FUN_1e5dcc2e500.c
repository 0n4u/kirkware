/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2e500
 * RVA: 0x2E500
 * Ghidra symbol: FUN_1e5dcc2e500
 * Signature: undefined FUN_1e5dcc2e500(void)
 */

uint FUN_1e5dcc2e500(void *param_1,ulonglong param_2,void *param_3,ulonglong param_4)

{
  uint uVar1;
  ulonglong _Size;
  
  _Size = param_2;
  if (param_4 < param_2) {
    _Size = param_4;
  }
  uVar1 = memcmp(param_1,param_3,_Size);
  if (uVar1 == 0) {
    if (param_2 < param_4) {
      return 0xffffffff;
    }
    uVar1 = (uint)(param_4 < param_2);
  }
  return uVar1;
}

