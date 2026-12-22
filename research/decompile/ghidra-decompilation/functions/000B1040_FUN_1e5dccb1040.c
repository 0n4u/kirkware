/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb1040
 * RVA: 0xB1040
 * Ghidra symbol: FUN_1e5dccb1040
 * Signature: undefined FUN_1e5dccb1040(void)
 */

undefined4 FUN_1e5dccb1040(undefined8 param_1)

{
  double dVar1;
  double dVar2;
  char cVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined8 in_stack_fffffffffffffd08;
  undefined1 local_2a8 [8];
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined1 local_288 [16];
  undefined1 local_278 [32];
  undefined1 local_258 [8];
  undefined1 local_250 [8];
  undefined1 local_248 [16];
  undefined1 local_238 [64];
  undefined1 local_1f8;
  undefined1 local_1f0 [116];
  float local_17c;
  float local_178;
  undefined1 local_16c [68];
  undefined1 local_128 [280];
  
  uVar4 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
  FUN_1e5dcca54e0(param_1);
  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,1);
  dVar2 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  FUN_1e5dcc19040(local_288,0x3f800000,0x3f800000,0x3f800000,CONCAT44(uVar4,0x3f800000));
  cVar3 = FUN_1e5dcca3b60(param_1,3,local_288);
  if (cVar3 == '\0') {
    (*DAT_1e5dd3ea218)(param_1,"expected color table for draw_text");
  }
  else {
    FUN_1e5dcc52d50(local_278,param_1,4);
    if (DAT_1e5dd43c64d == '\0') {
      local_290 = FUN_1e5dcdd3920();
      FUN_1e5dcdd3590(local_2a8);
      local_2a0 = FUN_1e5dcc0f3c0(local_278);
      uVar5 = FUN_1e5dcc93480(local_248,local_288);
      uVar4 = thunk_FUN_1e5dcdc7170(uVar5);
      uVar5 = FUN_1e5dcc3e330(local_258,(float)dVar1,(float)dVar2);
      local_298 = FUN_1e5dcc93450(local_250,local_2a8,uVar5);
      FUN_1e5dcdfbd20(local_290,local_298,uVar4,local_2a0,0);
      thunk_FUN_1e5dcc10ce0(local_278);
    }
    else {
      FUN_1e5dcca8280(local_238);
      FUN_1e5dcc2a060(local_238,&DAT_1e5dd2fa650);
      local_1f8 = 0xe;
      FUN_1e5dcc2a060(local_1f0,local_278);
      local_17c = (float)dVar1;
      local_178 = (float)dVar2;
      puVar7 = local_288;
      puVar8 = local_16c;
      for (lVar6 = 0x10; lVar6 != 0; lVar6 = lVar6 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      uVar5 = FUN_1e5dcca2320(local_128,local_238);
      FUN_1e5dcca2260(uVar5);
      FUN_1e5dcca2070(local_238);
      thunk_FUN_1e5dcc10ce0(local_278);
    }
  }
  return 0;
}

