/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca68e0
 * RVA: 0xA68E0
 * Ghidra symbol: FUN_1e5dcca68e0
 * Signature: undefined FUN_1e5dcca68e0(void)
 */

undefined4 FUN_1e5dcca68e0(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 local_a8 [8];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 local_98 [8];
  code *local_90;
  code *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [8];
  undefined1 local_28 [40];
  
  FUN_1e5dcc52d50(local_70,param_1,1);
  local_90 = DAT_1e5dd3ea278;
  (*DAT_1e5dd3ea278)(param_1,2,6);
  FUN_1e5dcc0f4c0(local_50);
  FUN_1e5dcc29aa0(local_98,&DAT_1e5dd2fa600);
  FUN_1e5dcc0ede0(&DAT_1e5dd769610,local_a8,local_70);
  uVar2 = FUN_1e5dcc0e870(&DAT_1e5dd769610,local_30);
  cVar1 = FUN_1e5dcc0e860(local_a8,uVar2);
  if (cVar1 == '\0') {
    lVar3 = FUN_1e5dcc0f240(local_a8);
    FUN_1e5dcc2a060(local_50,lVar3 + 0x60);
    FUN_1e5dcca26d0(local_50,local_70);
    local_80 = FUN_1e5dcc572c0(local_28,param_1);
    local_78 = local_80;
    lVar3 = FUN_1e5dcc0f240(local_a8);
    FUN_1e5dcc1eb30(lVar3 + 0x60,local_78);
    thunk_FUN_1e5dcc10ce0(local_28);
    lVar3 = FUN_1e5dcc0f240(local_a8);
    FUN_1e5dcc2a060(local_50,lVar3 + 0x60);
    FUN_1e5dcc29a90(local_98);
    FUN_1e5dcca3250(param_1,local_70,2);
    local_9c = 0;
    thunk_FUN_1e5dcc10ce0(local_50);
    thunk_FUN_1e5dcc10ce0(local_70);
    local_a0 = local_9c;
  }
  else {
    local_88 = DAT_1e5dd3ea218;
    uVar2 = FUN_1e5dcc0f3c0(local_70);
    (*local_88)(param_1,"ui.window_bind_draw: window \'%s\' is not registered",uVar2);
    local_a0 = 0;
    FUN_1e5dcc29a90(local_98);
    thunk_FUN_1e5dcc10ce0(local_50);
    thunk_FUN_1e5dcc10ce0(local_70);
  }
  return local_a0;
}

