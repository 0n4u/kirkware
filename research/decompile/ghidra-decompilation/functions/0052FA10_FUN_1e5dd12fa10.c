/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12fa10
 * RVA: 0x52FA10
 * Ghidra symbol: FUN_1e5dd12fa10
 * Signature: undefined FUN_1e5dd12fa10(void)
 */

ulonglong FUN_1e5dd12fa10(longlong param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  longlong local_res8;
  
  if (*(int *)(param_1 + 8) != 1) {
    return 0xffffb080;
  }
  local_res8 = param_2;
  uVar1 = FUN_1e5dd111440(param_1 + 0x10,param_1 + 0x110,&local_res8,param_3);
  if (((int)uVar1 == 0) && (uVar1 = uVar1 & 0xffffffff, local_res8 - param_2 != param_3)) {
    uVar1 = 0xffffb080;
  }
  return uVar1;
}

