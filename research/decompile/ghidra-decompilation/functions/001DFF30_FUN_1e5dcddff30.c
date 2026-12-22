/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddff30
 * RVA: 0x1DFF30
 * Ghidra symbol: FUN_1e5dcddff30
 * Signature: undefined FUN_1e5dcddff30(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcddff30(float param_1)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined4 local_res20;
  undefined4 local_res24;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  lVar4 = DAT_1e5dd3ea8c8;
  lVar1 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  DAT_1e5dd2fa2d0 = DAT_1e5dd2fa2d0 + param_1 * DAT_1e5dd2fa2d8;
  _DAT_1e5dd2fa2d4 = param_1 * DAT_1e5dd2fa2dc + _DAT_1e5dd2fa2d4;
  if (DAT_1e5dd2fa2d0 < 0.0) {
    DAT_1e5dd2fa2d8 = -DAT_1e5dd2fa2d8;
    DAT_1e5dd2fa2d0 = 0.0;
  }
  if (*(float *)(lVar1 + 0x28) <= DAT_1e5dd2fa2d0 + 100.0 &&
      DAT_1e5dd2fa2d0 + 100.0 != *(float *)(lVar1 + 0x28)) {
    DAT_1e5dd2fa2d8 = -DAT_1e5dd2fa2d8;
    DAT_1e5dd2fa2d0 = *(float *)(lVar1 + 0x28) - 100.0;
  }
  fVar2 = DAT_1e5dd2fa2d0;
  if (_DAT_1e5dd2fa2d4 < 0.0) {
    DAT_1e5dd2fa2dc = -DAT_1e5dd2fa2dc;
    _DAT_1e5dd2fa2d4 = 0.0;
  }
  if (*(float *)(lVar1 + 0x2c) <= _DAT_1e5dd2fa2d4 + 100.0 &&
      _DAT_1e5dd2fa2d4 + 100.0 != *(float *)(lVar1 + 0x2c)) {
    DAT_1e5dd2fa2dc = -DAT_1e5dd2fa2dc;
    _DAT_1e5dd2fa2d4 = *(float *)(lVar1 + 0x2c) - 100.0;
  }
  fVar3 = _DAT_1e5dd2fa2d4;
  *(undefined1 *)(lVar1 + 0xb8) = 1;
  uVar5 = DAT_1e5dd40a988;
  lVar1 = *(longlong *)(lVar4 + 0x4048);
  local_res10 = 0x3f8000003f800000;
  *(undefined1 *)(lVar1 + 0x141) = 1;
  local_res18 = 0;
  local_res20 = 0x42c80000;
  local_res24 = 0x42c80000;
  *(float *)(lVar1 + 0x104) = (*(float *)(lVar1 + 0x24) - *(float *)(lVar1 + 0x88)) + fVar3;
  *(float *)(lVar1 + 0x100) = (*(float *)(lVar1 + 0x20) - *(float *)(lVar1 + 0x84)) + fVar2;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0x3f8000003f800000;
  uStack_30 = 0x3f8000003f800000;
  FUN_1e5dce0a450(uVar5,&local_res20,&local_res18,&local_res10,&local_38,&local_48);
  return;
}

