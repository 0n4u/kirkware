/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca0820
 * RVA: 0xA0820
 * Ghidra symbol: FUN_1e5dcca0820
 * Signature: undefined FUN_1e5dcca0820(void)
 */

bool FUN_1e5dcca0820(longlong param_1,undefined8 param_2,undefined8 param_3,float *param_4,
                    float param_5)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  longlong lVar4;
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
  local_60 = param_1 + 0xe8;
  local_78 = FUN_1e5dcc0e560(local_28,param_2,&DAT_1e5dd2643d4);
  local_70 = local_78;
  FUN_1e5dcc5f9f0(local_48,local_78,param_3);
  thunk_FUN_1e5dcc10ce0(local_28);
  local_68 = local_48;
  FUN_1e5dcc0ede0(local_60,local_88,local_68);
  thunk_FUN_1e5dcc10ce0(local_48);
  local_58 = param_1 + 0xe8;
  uVar3 = FUN_1e5dcc0e870(local_58,local_50);
  cVar2 = FUN_1e5dcc0e860(local_88,uVar3);
  if (cVar2 == '\0') {
    lVar4 = FUN_1e5dcc0f240(local_88);
    *param_4 = *(float *)(lVar4 + 0x20);
    bVar1 = *param_4 != param_5;
    FUN_1e5dcc29a90(local_80);
  }
  else {
    *param_4 = param_5;
    FUN_1e5dcc29a90(local_80);
    bVar1 = false;
  }
  return bVar1;
}

