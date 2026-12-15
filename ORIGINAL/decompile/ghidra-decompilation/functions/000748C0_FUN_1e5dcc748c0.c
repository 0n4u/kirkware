/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc748c0
 * RVA: 0x748C0
 * Ghidra symbol: FUN_1e5dcc748c0
 * Signature: undefined FUN_1e5dcc748c0(void)
 */

undefined8 FUN_1e5dcc748c0(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  double dVar3;
  int local_38;
  undefined1 local_34 [4];
  longlong local_30;
  ulonglong local_28;
  code *local_20;
  code *local_18;
  
  local_38 = 0;
  local_20 = DAT_1e5dd3ea130;
  iVar1 = (*DAT_1e5dd3ea130)(param_1,1);
  if (iVar1 != 0) {
    local_18 = DAT_1e5dd3ea128;
    dVar3 = (double)(*DAT_1e5dd3ea128)(param_1,1);
    local_38 = (int)dVar3;
  }
  local_30 = FUN_1e5dcc6bd20(param_1,local_38,local_34);
  if (local_30 == 0) {
    uVar2 = 0;
  }
  else {
    local_28 = *(ulonglong *)(local_30 + -8) & 0x7fffffffffff;
    if (local_28 == 0) {
      uVar2 = 0;
    }
    else {
      FUN_1e5dcc558b0(param_1,local_28,0);
      uVar2 = 1;
    }
  }
  return uVar2;
}

