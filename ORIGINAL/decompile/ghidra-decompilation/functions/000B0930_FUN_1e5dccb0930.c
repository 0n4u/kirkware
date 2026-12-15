/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb0930
 * RVA: 0xB0930
 * Ghidra symbol: FUN_1e5dccb0930
 * Signature: undefined FUN_1e5dccb0930(void)
 */

undefined4 FUN_1e5dccb0930(undefined8 param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int local_308;
  int local_304;
  float local_300;
  undefined1 local_288 [8];
  undefined8 local_280;
  undefined8 local_278;
  undefined1 local_270 [16];
  undefined1 local_260 [8];
  undefined1 local_258 [8];
  undefined1 local_250 [24];
  undefined1 local_238 [64];
  undefined1 local_1f8;
  float local_194;
  float local_17c;
  float local_178;
  float local_174;
  int local_170;
  undefined1 local_16c [68];
  undefined1 local_128 [280];
  
  FUN_1e5dcca54e0(param_1);
  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,1);
  dVar2 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  dVar3 = (double)(*DAT_1e5dd3ea108)(param_1,3);
  FUN_1e5dcc19040(local_270,0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  cVar5 = FUN_1e5dcca3b60(param_1,4,local_270);
  if (cVar5 == '\0') {
    (*DAT_1e5dd3ea218)(param_1,"expected color table for draw_circle");
  }
  else {
    iVar6 = (*DAT_1e5dd3ea130)(param_1,5);
    if (iVar6 == 0) {
      local_304 = 0;
    }
    else {
      dVar4 = (double)(*DAT_1e5dd3ea128)(param_1,5);
      if ((int)dVar4 < 3) {
        local_308 = 3;
      }
      else {
        dVar4 = (double)(*DAT_1e5dd3ea128)(param_1,5);
        local_308 = (int)dVar4;
      }
      local_304 = local_308;
    }
    iVar6 = (*DAT_1e5dd3ea130)(param_1,6);
    if (iVar6 == 0) {
      local_300 = 1.0;
    }
    else {
      dVar4 = (double)(*DAT_1e5dd3ea128)(param_1,6);
      local_300 = (float)dVar4;
    }
    if (DAT_1e5dd43c64d == '\0') {
      local_278 = FUN_1e5dcdd3920();
      FUN_1e5dcdd3590(local_288);
      uVar8 = FUN_1e5dcc93480(local_250,local_270);
      uVar7 = thunk_FUN_1e5dcdc7170(uVar8);
      uVar8 = FUN_1e5dcc3e330(local_260,(float)dVar1,(float)dVar2);
      local_280 = FUN_1e5dcc93450(local_258,local_288,uVar8);
      FUN_1e5dcdfb950(local_278,local_280,(float)dVar3,uVar7,local_304,local_300);
    }
    else {
      FUN_1e5dcca8280(local_238);
      FUN_1e5dcc2a060(local_238,&DAT_1e5dd2fa650);
      local_1f8 = 0x1f;
      local_17c = (float)dVar1;
      local_178 = (float)dVar2;
      local_194 = (float)dVar3;
      local_170 = local_304;
      local_174 = local_300;
      puVar10 = local_270;
      puVar11 = local_16c;
      for (lVar9 = 0x10; lVar9 != 0; lVar9 = lVar9 + -1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      uVar8 = FUN_1e5dcca2320(local_128,local_238);
      FUN_1e5dcca2260(uVar8);
      FUN_1e5dcca2070(local_238);
    }
  }
  return 0;
}

