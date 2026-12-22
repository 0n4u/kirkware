/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca8430
 * RVA: 0xA8430
 * Ghidra symbol: FUN_1e5dcca8430
 * Signature: undefined FUN_1e5dcca8430(void)
 */

undefined4 FUN_1e5dcca8430(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 local_268 [16];
  undefined1 local_258 [32];
  undefined1 local_238 [64];
  undefined1 local_1f8;
  undefined1 local_1f0 [132];
  undefined1 local_16c [68];
  undefined1 local_128 [280];
  
  FUN_1e5dcca54e0(param_1);
  FUN_1e5dcc19040(local_268,0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  cVar1 = FUN_1e5dcca3b60(param_1,1,local_268);
  if (cVar1 == '\0') {
    (*DAT_1e5dd3ea218)(param_1,"expected a color table for text_colored");
  }
  else {
    FUN_1e5dcc52d50(local_258,param_1,2);
    if (DAT_1e5dd43c64d == '\0') {
      uVar2 = FUN_1e5dcc0f3c0(local_258);
      FUN_1e5dce08930(local_268,&DAT_1e5dd24786c,uVar2);
      thunk_FUN_1e5dcc10ce0(local_258);
    }
    else {
      FUN_1e5dcca8280(local_238);
      FUN_1e5dcc2a060(local_238,&DAT_1e5dd2fa650);
      local_1f8 = 1;
      FUN_1e5dcc2a060(local_1f0,local_258);
      puVar4 = local_268;
      puVar5 = local_16c;
      for (lVar3 = 0x10; lVar3 != 0; lVar3 = lVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      uVar2 = FUN_1e5dcca2320(local_128,local_238);
      FUN_1e5dcca2260(uVar2);
      FUN_1e5dcca2070(local_238);
      thunk_FUN_1e5dcc10ce0(local_258);
    }
  }
  return 0;
}

