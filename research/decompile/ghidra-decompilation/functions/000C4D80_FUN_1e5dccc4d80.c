/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc4d80
 * RVA: 0xC4D80
 * Ghidra symbol: FUN_1e5dccc4d80
 * Signature: undefined FUN_1e5dccc4d80(void)
 */

undefined4 FUN_1e5dccc4d80(undefined8 param_1)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined1 local_d8 [8];
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 local_80 [32];
  undefined1 local_60 [8];
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [24];
  
  FUN_1e5dcc52d50(local_80,param_1,1);
  cVar1 = FUN_1e5dcc52dc0(param_1,2);
  cVar2 = FUN_1e5dcc190d0(&DAT_1e5dd769e70);
  if (cVar2 == '\0') {
    FUN_1e5dcc36210(&DAT_1e5dd769e70,local_d8,local_80);
    uVar3 = FUN_1e5dcc0e880(&DAT_1e5dd769e70,local_60);
    cVar2 = FUN_1e5dcc0e860(local_d8,uVar3);
    if (cVar2 == '\0') {
      lVar4 = FUN_1e5dcc603c0(local_d8);
      *(char *)(lVar4 + 0x20) = cVar1;
    }
  }
  if (cVar1 == '\0') {
    puVar5 = (undefined8 *)FUN_1e5dcc0e870(&DAT_1e5dd76ba28,local_38);
    local_b0 = *puVar5;
    local_90 = local_b0;
    puVar5 = (undefined8 *)FUN_1e5dcc0e870(&DAT_1e5dd76ba28,local_30);
    local_a8 = *puVar5;
    puVar5 = (undefined8 *)FUN_1e5dcc0e880(&DAT_1e5dd76ba28,local_28);
    local_a0 = *puVar5;
    puVar5 = (undefined8 *)FUN_1e5dcccd620(local_20,local_a0,local_a8,local_80);
    local_98 = *puVar5;
    local_88 = local_98;
    FUN_1e5dcccf670(&DAT_1e5dd76ba28,local_18,local_98,local_90);
  }
  else {
    puVar5 = (undefined8 *)FUN_1e5dcc0e870(&DAT_1e5dd76ba28,local_58);
    local_d0 = *puVar5;
    puVar5 = (undefined8 *)FUN_1e5dcc0e880(&DAT_1e5dd76ba28,local_50);
    local_c8 = *puVar5;
    local_b8 = FUN_1e5dcc2e1d0(local_48,local_c8,local_d0,local_80);
    local_c0 = FUN_1e5dcc0e870(&DAT_1e5dd76ba28,local_40);
    cVar1 = FUN_1e5dcc0e860(local_b8,local_c0);
    if (cVar1 != '\0') {
      thunk_FUN_1e5dcc2a090(&DAT_1e5dd76ba28,local_80);
    }
  }
  thunk_FUN_1e5dcc10ce0(local_80);
  return 0;
}

