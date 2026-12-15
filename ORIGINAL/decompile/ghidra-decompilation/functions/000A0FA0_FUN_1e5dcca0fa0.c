/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca0fa0
 * RVA: 0xA0FA0
 * Ghidra symbol: FUN_1e5dcca0fa0
 * Signature: undefined FUN_1e5dcca0fa0(void)
 */

undefined1
FUN_1e5dcca0fa0(longlong param_1,undefined8 param_2,undefined8 param_3,float *param_4,float *param_5
               )

{
  char cVar1;
  undefined8 uVar2;
  float *pfVar3;
  undefined1 local_b0;
  undefined1 local_a8 [8];
  undefined1 local_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  undefined1 *local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  undefined1 local_50 [8];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  FUN_1e5dcc29aa0(local_a0,param_1);
  local_80 = param_1 + 0x1a8;
  local_98 = FUN_1e5dcc0e560(local_28,param_2,&DAT_1e5dd2643d4);
  local_90 = local_98;
  FUN_1e5dcc5f9f0(local_48,local_98,param_3);
  thunk_FUN_1e5dcc10ce0(local_28);
  local_88 = local_48;
  FUN_1e5dcc0ede0(local_80,local_a8,local_88);
  thunk_FUN_1e5dcc10ce0(local_48);
  local_78 = param_1 + 0x1a8;
  uVar2 = FUN_1e5dcc0e870(local_78,local_50);
  cVar1 = FUN_1e5dcc0e860(local_a8,uVar2);
  if (cVar1 == '\0') {
    local_70 = FUN_1e5dcc0f240(local_a8);
    local_70 = local_70 + 0x20;
    pfVar3 = (float *)FUN_1e5dccce060(local_70,0);
    *param_4 = *pfVar3;
    local_68 = FUN_1e5dcc0f240(local_a8);
    local_68 = local_68 + 0x20;
    pfVar3 = (float *)FUN_1e5dccce060(local_68,1);
    param_4[1] = *pfVar3;
    local_60 = FUN_1e5dcc0f240(local_a8);
    local_60 = local_60 + 0x20;
    pfVar3 = (float *)FUN_1e5dccce060(local_60,2);
    param_4[2] = *pfVar3;
    local_58 = FUN_1e5dcc0f240(local_a8);
    local_58 = local_58 + 0x20;
    pfVar3 = (float *)FUN_1e5dccce060(local_58,3);
    param_4[3] = *pfVar3;
    if ((((*param_4 == *param_5) && (param_4[1] == param_5[1])) && (param_4[2] == param_5[2])) &&
       (param_4[3] == param_5[3])) {
      local_b0 = 0;
    }
    else {
      local_b0 = 1;
    }
    FUN_1e5dcc29a90(local_a0);
  }
  else {
    FUN_1e5dcc29a90(local_a0);
    local_b0 = 0;
  }
  return local_b0;
}

