/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca6ad0
 * RVA: 0xA6AD0
 * Ghidra symbol: FUN_1e5dcca6ad0
 * Signature: undefined FUN_1e5dcca6ad0(void)
 */

undefined4 FUN_1e5dcca6ad0(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 local_a0;
  undefined1 local_98 [8];
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined1 local_60 [32];
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [16];
  
  FUN_1e5dcc52d50(local_60,param_1,1);
  FUN_1e5dcc29aa0(local_98,&DAT_1e5dd2fa600);
  FUN_1e5dcc0ede0(&DAT_1e5dd769610,&local_a0,local_60);
  uVar2 = FUN_1e5dcc0e870(&DAT_1e5dd769610,local_40);
  cVar1 = FUN_1e5dcc0e860(&local_a0,uVar2);
  if (cVar1 == '\0') {
    lVar3 = FUN_1e5dcc0f240(&local_a0);
    FUN_1e5dcca26d0(lVar3 + 0x60,local_60);
    FUN_1e5dcca1b50(DAT_1e5dd769650,local_60);
    FUN_1e5dcccd520(&DAT_1e5dd769610,local_38,local_a0);
    puVar4 = (undefined8 *)FUN_1e5dcc0e870(&DAT_1e5dd76b3e0,local_30);
    local_90 = *puVar4;
    local_70 = local_90;
    puVar4 = (undefined8 *)FUN_1e5dcc0e870(&DAT_1e5dd76b3e0,local_28);
    local_88 = *puVar4;
    puVar4 = (undefined8 *)FUN_1e5dcc0e880(&DAT_1e5dd76b3e0,local_20);
    local_80 = *puVar4;
    puVar4 = (undefined8 *)FUN_1e5dcccd620(local_18,local_80,local_88,local_60);
    local_78 = *puVar4;
    local_68 = local_78;
    FUN_1e5dcccf670(&DAT_1e5dd76b3e0,local_10,local_78,local_70);
    FUN_1e5dcc29a90(local_98);
    thunk_FUN_1e5dcc10ce0(local_60);
  }
  else {
    FUN_1e5dcc29a90(local_98);
    thunk_FUN_1e5dcc10ce0(local_60);
  }
  return 0;
}

