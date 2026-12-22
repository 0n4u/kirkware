/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca09c0
 * RVA: 0xA09C0
 * Ghidra symbol: FUN_1e5dcca09c0
 * Signature: undefined FUN_1e5dcca09c0(void)
 */

undefined1 FUN_1e5dcca09c0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 uVar1;
  char cVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined1 local_90 [8];
  undefined1 local_88 [8];
  undefined8 local_80;
  undefined8 local_78;
  undefined1 *local_70;
  longlong local_68;
  longlong local_60;
  undefined1 local_58 [8];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  FUN_1e5dcc29aa0(local_88,param_1);
  local_68 = param_1 + 0x128;
  local_80 = FUN_1e5dcc0e560(local_30,param_2,&DAT_1e5dd2643d4);
  local_78 = local_80;
  FUN_1e5dcc5f9f0(local_50,local_80,param_3);
  thunk_FUN_1e5dcc10ce0(local_30);
  local_70 = local_50;
  FUN_1e5dcc0ede0(local_68,local_90,local_70);
  thunk_FUN_1e5dcc10ce0(local_50);
  local_60 = param_1 + 0x128;
  uVar3 = FUN_1e5dcc0e870(local_60,local_58);
  cVar2 = FUN_1e5dcc0e860(local_90,uVar3);
  if (cVar2 == '\0') {
    lVar4 = FUN_1e5dcc0f240(local_90);
    uVar1 = *(undefined1 *)(lVar4 + 0x20);
    lVar4 = FUN_1e5dcc0f240(local_90);
    *(undefined1 *)(lVar4 + 0x20) = 0;
    FUN_1e5dcc29a90(local_88);
  }
  else {
    FUN_1e5dcc29a90(local_88);
    uVar1 = 0;
  }
  return uVar1;
}

