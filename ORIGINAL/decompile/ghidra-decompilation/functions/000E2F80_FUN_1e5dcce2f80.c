/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce2f80
 * RVA: 0xE2F80
 * Ghidra symbol: FUN_1e5dcce2f80
 * Signature: undefined FUN_1e5dcce2f80(void)
 */

ulonglong FUN_1e5dcce2f80(uint *param_1,ulonglong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  byte bVar3;
  uint uVar4;
  
  uVar2 = (ulonglong)(int)param_1[1];
  bVar3 = (byte)param_2;
  uVar4 = (uint)param_2;
  switch(param_1[1]) {
  case 0:
    if (bVar3 < 0x80) {
      *param_1 = uVar4 & 0xff;
      param_1[1] = 0;
      return 1;
    }
    if ((bVar3 & 0xe0) == 0xc0) {
      param_1[1] = 1;
      *param_1 = uVar4 & 0x1f;
      return (ulonglong)(param_1[1] != 7);
    }
    if ((bVar3 & 0xf0) == 0xe0) {
      param_1[1] = 2;
      *param_1 = uVar4 & 0xf;
      return (ulonglong)(param_1[1] != 7);
    }
    uVar2 = param_2 & 0xf8;
    if ((char)uVar2 == -0x10) {
      param_1[1] = 3;
      *param_1 = uVar4 & 7;
      return (ulonglong)(param_1[1] != 7);
    }
    goto LAB_1e5dcce3135;
  case 1:
    if ((bVar3 & 0xc0) == 0x80) {
      uVar1 = *param_1;
      uVar4 = uVar4 & 0x3f | uVar1 << 6;
      *param_1 = uVar4;
      uVar4 = -(uint)(uVar4 < 0x80) & 7;
      param_1[1] = uVar4;
      return (ulonglong)CONCAT31((int3)((uVar1 << 6) >> 8),uVar4 != 7);
    }
    break;
  case 2:
    if ((bVar3 & 0xc0) == 0x80) {
      uVar1 = *param_1;
      *param_1 = uVar4 & 0x3f | uVar1 << 6;
      param_1[1] = 4;
      return (ulonglong)CONCAT31((int3)((uVar1 << 6) >> 8),1);
    }
    break;
  case 3:
    if ((bVar3 & 0xc0) == 0x80) {
      uVar1 = *param_1;
      *param_1 = uVar4 & 0x3f | uVar1 << 6;
      param_1[1] = 5;
      return (ulonglong)CONCAT31((int3)((uVar1 << 6) >> 8),1);
    }
    break;
  case 4:
    uVar2 = param_2 & 0xc0;
    if ((char)uVar2 == -0x80) {
      uVar2 = (ulonglong)(*param_1 << 6);
      uVar4 = uVar4 & 0x3f | *param_1 << 6;
      *param_1 = uVar4;
      if (0x7ff < uVar4) {
        uVar1 = 0;
        if (uVar4 - 0xd800 < 0x800) {
          uVar1 = 7;
        }
        param_1[1] = uVar1;
        return (ulonglong)CONCAT31((int3)(uVar4 - 0xd800 >> 8),uVar1 != 7);
      }
    }
    goto LAB_1e5dcce3135;
  case 5:
    if ((bVar3 & 0xc0) == 0x80) {
      uVar1 = *param_1;
      *param_1 = uVar4 & 0x3f | uVar1 << 6;
      param_1[1] = 6;
      return (ulonglong)CONCAT31((int3)((uVar1 << 6) >> 8),1);
    }
    break;
  case 6:
    uVar2 = param_2 & 0xc0;
    if ((char)uVar2 == -0x80) {
      uVar1 = *param_1 << 6;
      uVar2 = (ulonglong)uVar1;
      uVar4 = uVar4 & 0x3f | uVar1;
      *param_1 = uVar4;
      if ((0xffff < uVar4) && (uVar4 < 0x110000)) {
        param_1[1] = 0;
        return (ulonglong)CONCAT31((int3)(uVar1 >> 8),1);
      }
    }
LAB_1e5dcce3135:
    param_1[1] = 7;
switchD_1e5dcce2f9f_default:
    return CONCAT71((int7)(uVar2 >> 8),param_1[1] != 7);
  default:
    goto switchD_1e5dcce2f9f_default;
  }
  param_1[1] = 7;
  return 0;
}

