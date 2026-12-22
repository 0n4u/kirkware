/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd136fe0
 * RVA: 0x536FE0
 * Ghidra symbol: FUN_1e5dd136fe0
 * Signature: undefined FUN_1e5dd136fe0(void)
 */

undefined8
FUN_1e5dd136fe0(undefined4 param_1,longlong param_2,uint *param_3,undefined2 *param_4,
               undefined8 *param_5)

{
  uint uVar1;
  
  uVar1 = (uint)param_2;
  switch(param_1) {
  case 1:
    *param_3 = 0x4000000;
    *param_4 = 0;
    *param_5 = 0;
    return 0;
  default:
    return 0xffffff7a;
  case 5:
    *param_3 = 0x4404000;
    *param_4 = 0x2400;
    *param_5 = 0x80;
    return 0;
  case 7:
    *param_3 = 0x4404000;
    *param_4 = 0x2400;
    *param_5 = 0x100;
    return 0;
  case 0xe:
    *param_3 = 0x5500200;
    *param_4 = 0x2400;
    *param_5 = 0x80;
    return 0;
  case 0xf:
    *param_3 = 0x5500200;
    *param_4 = 0x2400;
    *param_5 = 0xc0;
    return 0;
  case 0x10:
    *param_3 = 0x5500200;
    *param_4 = 0x2400;
    *param_5 = 0x100;
    return 0;
  case 0x14:
    *param_3 = 0x4404000;
    *param_4 = 0x2403;
    *param_5 = 0x80;
    return 0;
  case 0x16:
    *param_3 = 0x4404000;
    *param_4 = 0x2403;
    *param_5 = 0x100;
    return 0;
  case 0x1d:
    *param_3 = 0x5500200;
    *param_4 = 0x2403;
    *param_5 = 0x80;
    return 0;
  case 0x1e:
    *param_3 = 0x5500200;
    *param_4 = 0x2403;
    *param_5 = 0xc0;
    return 0;
  case 0x1f:
    *param_3 = 0x5500200;
    *param_4 = 0x2403;
    *param_5 = 0x100;
    return 0;
  case 0x26:
    break;
  case 0x27:
    if (param_2 == 0) {
      uVar1 = 0x5500100;
    }
    else {
      uVar1 = (uVar1 & 0x3f) << 0x10 | 0x5400100;
    }
    *param_3 = uVar1;
    *param_4 = 0x2400;
    *param_5 = 0xc0;
    return 0;
  case 0x28:
    if (param_2 != 0) {
      *param_3 = (uVar1 & 0x3f) << 0x10 | 0x5400100;
      *param_4 = 0x2400;
      *param_5 = 0x100;
      return 0;
    }
    *param_3 = 0x5500100;
    *param_4 = 0x2400;
    *param_5 = 0x100;
    return 0;
  case 0x2c:
    if (param_2 != 0) {
      *param_3 = (uVar1 & 0x3f) << 0x10 | 0x5400100;
      *param_4 = 0x2403;
      *param_5 = 0x80;
      return 0;
    }
    *param_3 = 0x5500100;
    *param_4 = 0x2403;
    *param_5 = 0x80;
    return 0;
  case 0x2d:
    if (param_2 != 0) {
      *param_3 = (uVar1 & 0x3f) << 0x10 | 0x5400100;
      *param_4 = 0x2403;
      *param_5 = 0xc0;
      return 0;
    }
    *param_3 = 0x5500100;
    *param_4 = 0x2403;
    *param_5 = 0xc0;
    return 0;
  case 0x2e:
    if (param_2 != 0) {
      *param_3 = (uVar1 & 0x3f) << 0x10 | 0x5400100;
      *param_4 = 0x2403;
      *param_5 = 0x100;
      return 0;
    }
    *param_3 = 0x5500100;
    *param_4 = 0x2403;
    *param_5 = 0x100;
    return 0;
  case 0x35:
    *param_3 = 0x4404000;
    *param_4 = 0x2406;
    *param_5 = 0x80;
    return 0;
  case 0x37:
    *param_3 = 0x4404000;
    *param_4 = 0x2406;
    *param_5 = 0x100;
    return 0;
  case 0x3e:
    *param_3 = 0x5500200;
    *param_4 = 0x2406;
    *param_5 = 0x80;
    return 0;
  case 0x3f:
    *param_3 = 0x5500200;
    *param_4 = 0x2406;
    *param_5 = 0xc0;
    return 0;
  case 0x40:
    *param_3 = 0x5500200;
    *param_4 = 0x2406;
    *param_5 = 0x100;
    return 0;
  case 0x41:
    if (param_2 != 0) {
      *param_3 = (uVar1 & 0x3f) << 0x10 | 0x5400100;
      *param_4 = 0x2406;
      *param_5 = 0x80;
      return 0;
    }
    *param_3 = 0x5500100;
    *param_4 = 0x2406;
    *param_5 = 0x80;
    return 0;
  case 0x42:
    if (param_2 != 0) {
      *param_3 = (uVar1 & 0x3f) << 0x10 | 0x5400100;
      *param_4 = 0x2406;
      *param_5 = 0xc0;
      return 0;
    }
    *param_3 = 0x5500100;
    *param_4 = 0x2406;
    *param_5 = 0xc0;
    return 0;
  case 0x43:
    if (param_2 != 0) {
      *param_3 = (uVar1 & 0x3f) << 0x10 | 0x5400100;
      *param_4 = 0x2406;
      *param_5 = 0x100;
      return 0;
    }
    *param_3 = 0x5500100;
    *param_4 = 0x2406;
    *param_5 = 0x100;
    return 0;
  case 0x4d:
    *param_3 = 0x5100500;
    *param_4 = 0x2004;
    *param_5 = 0x100;
    return 0;
  }
  if (param_2 != 0) {
    *param_3 = (uVar1 & 0x3f) << 0x10 | 0x5400100;
    *param_4 = 0x2400;
    *param_5 = 0x80;
    return 0;
  }
  *param_3 = 0x5500100;
  *param_4 = 0x2400;
  *param_5 = 0x80;
  return 0;
}

