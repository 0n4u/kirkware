/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf18820
 * RVA: 0x318820
 * Ghidra symbol: FUN_1e5dcf18820
 * Signature: undefined FUN_1e5dcf18820(void)
 */

void FUN_1e5dcf18820(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 local_res8 [8];
  undefined8 local_res10;
  
  lVar1 = *param_1;
  lVar2 = *(longlong *)(lVar1 + 8);
  local_res10 = param_2;
  if (lVar2 == *(longlong *)(lVar1 + 0x10)) {
    FUN_1e5dccd3730(lVar1,lVar2,param_2);
  }
  else {
    FUN_1e5dccd59f0(lVar2);
    *(longlong *)(lVar1 + 8) = *(longlong *)(lVar1 + 8) + 0x1a0;
  }
  local_res8[0] = 0;
  FUN_1e5dcc4ad50(&DAT_1e5dd76c9d8,local_res8);
  FUN_1e5dccc1570(param_2);
  return;
}

