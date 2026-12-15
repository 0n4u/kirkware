/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf56c0
 * RVA: 0xF56C0
 * Ghidra symbol: FUN_1e5dccf56c0
 * Signature: undefined FUN_1e5dccf56c0(void)
 */

undefined8 FUN_1e5dccf56c0(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 *local_80;
  undefined8 local_78;
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined1 local_60 [8];
  undefined1 local_58 [8];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  uVar2 = FUN_1e5dcc0ca20(local_50,"serve.socket");
  lVar3 = FUN_1e5dcc580a0(param_1,1,uVar2);
  uVar2 = FUN_1e5dcc0ede0(*(longlong *)(lVar3 + 0x20) + 0x10,local_70,lVar3);
  uVar4 = FUN_1e5dcc0e870(*(longlong *)(lVar3 + 0x20) + 0x10,local_68);
  cVar1 = FUN_1e5dcc0e860(uVar2,uVar4);
  if (cVar1 == '\0') {
    uVar2 = FUN_1e5dcd012b0(*(longlong *)(lVar3 + 0x20) + 0x10,lVar3);
    uVar4 = FUN_1e5dcc0eab0(lVar3 + 0x28);
    local_98 = FUN_1e5dcce6380(uVar4);
    local_88 = FUN_1e5dcc60c00(uVar2,local_60,&local_98);
    local_90 = FUN_1e5dcc0e870(uVar2,local_58);
    cVar1 = FUN_1e5dcc0e860(local_88,local_90);
    if (cVar1 == '\0') {
      local_80 = local_30;
      uVar2 = FUN_1e5dcc0eab0(lVar3 + 0x28);
      uVar2 = FUN_1e5dcce6380(uVar2);
      local_78 = FUN_1e5dcc28fc0(local_80,uVar2);
      FUN_1e5dcc55850(param_1,local_78);
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

