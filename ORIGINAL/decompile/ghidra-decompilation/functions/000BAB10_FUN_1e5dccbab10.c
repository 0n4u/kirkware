/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccbab10
 * RVA: 0xBAB10
 * Ghidra symbol: FUN_1e5dccbab10
 * Signature: undefined FUN_1e5dccbab10(void)
 */

undefined8 FUN_1e5dccbab10(undefined8 param_1)

{
  int iVar1;
  ulonglong local_40;
  code *local_38;
  code *local_30;
  code *local_28;
  longlong local_20;
  undefined8 local_18;
  longlong local_10;
  
  local_20 = FUN_1e5dccba5d0(param_1,1);
  local_40 = 0;
  local_38 = DAT_1e5dd3ea2d8;
  local_18 = (*DAT_1e5dd3ea2d8)(param_1,2,&local_40);
  local_30 = DAT_1e5dd3ea2a0;
  iVar1 = (*DAT_1e5dd3ea2a0)(param_1,3);
  if ((iVar1 < 0) ||
     (local_40 < (ulonglong)(longlong)((int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3))) {
    local_28 = DAT_1e5dd3ea218;
    (*DAT_1e5dd3ea218)(param_1,"write_raw: bit count exceeds string length");
  }
  local_10 = *(longlong *)(local_20 + 0x18) + 0x20;
  FUN_1e5dcc15610(local_10,local_18,iVar1);
  return 0;
}

