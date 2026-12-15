/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd111550
 * RVA: 0x511550
 * Ghidra symbol: FUN_1e5dd111550
 * Signature: undefined FUN_1e5dd111550(void)
 */

undefined8 FUN_1e5dd111550(longlong param_1,ulonglong *param_2,undefined8 param_3,ulonglong param_4)

{
  undefined8 uVar1;
  ulonglong uVar2;
  
  uVar2 = *(longlong *)(param_1 + 0x80) + 7U >> 3;
  if (param_4 < uVar2) {
    *param_2 = 0;
    return 0xffffb100;
  }
  *param_2 = uVar2;
  if (*(short *)(param_1 + 0xca) == 0) {
    return 0xffffb080;
  }
  if (*(longlong *)(param_1 + 0x38) == 0) {
    return 0xffffff92;
  }
  if (*(longlong *)(param_1 + 0x48) != 0) {
    uVar1 = FUN_1e5dd10b530(param_1 + 0xc0);
    return uVar1;
  }
  uVar1 = FUN_1e5dd10b550(param_1 + 0xc0,param_3);
  return uVar1;
}

