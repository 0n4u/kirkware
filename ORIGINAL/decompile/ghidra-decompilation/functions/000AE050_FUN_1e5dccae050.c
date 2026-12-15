/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccae050
 * RVA: 0xAE050
 * Ghidra symbol: FUN_1e5dccae050
 * Signature: undefined FUN_1e5dccae050(void)
 */

undefined4 FUN_1e5dccae050(undefined8 param_1)

{
  code *pcVar1;
  char cVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 local_270 [16];
  undefined1 local_260 [40];
  undefined1 local_238 [64];
  undefined1 local_1f8;
  int local_18c;
  undefined1 local_16c [68];
  undefined1 local_128 [280];
  
  FUN_1e5dcca54e0(param_1);
  FUN_1e5dcc52d50(local_260,param_1,1);
  local_18c = FUN_1e5dcca4720(local_260);
  pcVar1 = DAT_1e5dd3ea218;
  if (local_18c < 0) {
    uVar3 = FUN_1e5dcc0f3c0(local_260);
    (*pcVar1)(param_1,"unknown ui color: %s",uVar3);
    thunk_FUN_1e5dcc10ce0(local_260);
  }
  else {
    FUN_1e5dcc19040(local_270,0x3f800000,0x3f800000,0x3f800000,0x3f800000);
    cVar2 = FUN_1e5dcca3b60(param_1,2,local_270);
    if (cVar2 == '\0') {
      (*DAT_1e5dd3ea218)(param_1,"expected color table for push_color");
      thunk_FUN_1e5dcc10ce0(local_260);
    }
    else if (DAT_1e5dd43c64d == '\0') {
      FUN_1e5dcdc7920(local_18c,local_270);
      thunk_FUN_1e5dcc10ce0(local_260);
    }
    else {
      FUN_1e5dcca8280(local_238);
      FUN_1e5dcc2a060(local_238,&DAT_1e5dd2fa650);
      local_1f8 = 0x18;
      puVar5 = local_270;
      puVar6 = local_16c;
      for (lVar4 = 0x10; lVar4 != 0; lVar4 = lVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      uVar3 = FUN_1e5dcca2320(local_128,local_238);
      FUN_1e5dcca2260(uVar3);
      FUN_1e5dcca2070(local_238);
      thunk_FUN_1e5dcc10ce0(local_260);
    }
  }
  return 0;
}

