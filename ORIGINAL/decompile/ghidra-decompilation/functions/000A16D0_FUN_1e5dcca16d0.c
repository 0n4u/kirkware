/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca16d0
 * RVA: 0xA16D0
 * Ghidra symbol: FUN_1e5dcca16d0
 * Signature: undefined FUN_1e5dcca16d0(void)
 */

undefined1
FUN_1e5dcca16d0(longlong param_1,undefined8 param_2,undefined8 param_3,int *param_4,int *param_5,
               int param_6,int param_7)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 local_90;
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined8 local_78;
  undefined8 local_70;
  undefined1 *local_68;
  longlong local_60;
  longlong local_58;
  undefined1 local_50 [8];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  FUN_1e5dcc29aa0(local_80,param_1);
  local_60 = param_1 + 0x228;
  local_78 = FUN_1e5dcc0e560(local_28,param_2,&DAT_1e5dd2643d4);
  local_70 = local_78;
  FUN_1e5dcc5f9f0(local_48,local_78,param_3);
  thunk_FUN_1e5dcc10ce0(local_28);
  local_68 = local_48;
  FUN_1e5dcc0ede0(local_60,local_88,local_68);
  thunk_FUN_1e5dcc10ce0(local_48);
  local_58 = param_1 + 0x228;
  uVar2 = FUN_1e5dcc0e870(local_58,local_50);
  cVar1 = FUN_1e5dcc0e860(local_88,uVar2);
  if (cVar1 == '\0') {
    lVar3 = FUN_1e5dcc0f240(local_88);
    *param_4 = *(int *)(lVar3 + 0x20);
    lVar3 = FUN_1e5dcc0f240(local_88);
    *param_5 = *(int *)(lVar3 + 0x24);
    if ((*param_4 == param_6) && (*param_5 == param_7)) {
      local_90 = 0;
    }
    else {
      local_90 = 1;
    }
    FUN_1e5dcc29a90(local_80);
  }
  else {
    FUN_1e5dcc29a90(local_80);
    local_90 = 0;
  }
  return local_90;
}

