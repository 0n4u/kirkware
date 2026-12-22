/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08b6d0
 * RVA: 0x48B6D0
 * Ghidra symbol: FUN_1e5dd08b6d0
 * Signature: undefined FUN_1e5dd08b6d0(void)
 */

undefined8 FUN_1e5dd08b6d0(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_2 & 0x1f;
  if ((uVar2 < 10) && ((param_2 & 0x7fffffe0) == 0)) {
    param_1[2] = 0;
    param_1[3] = 0;
    uVar3 = 0;
    param_1[4] = 0;
    param_1[5] = 3;
    param_1[6] = 0;
    param_1[7] = 2;
    *param_1 = 1 << ((&DAT_1e5dd1cb738)[uVar2] & 0x1f);
    if (uVar2 < 4) {
      uVar3 = (uint)(byte)(&DAT_1e5dd1cb744)[uVar2];
      param_1[8] = 1;
      param_1[10] = (uVar2 != 0) + 3;
      iVar1 = 0x111;
      if (uVar2 < 2) {
        iVar1 = 0x80;
      }
    }
    else {
      param_1[8] = 2;
      param_1[10] = 0x14;
      if (uVar2 == 4) {
        iVar1 = 0x10;
      }
      else {
        iVar1 = 0x40;
        if (uVar2 == 5) {
          iVar1 = 0x20;
        }
      }
    }
    param_1[9] = iVar1;
    param_1[0xb] = uVar3;
    if ((int)param_2 < 0) {
      param_1[8] = 2;
      param_1[10] = 0x14;
      if ((uVar2 - 3 & 0xfffffffd) != 0) {
        param_1[9] = 0x111;
        param_1[0xb] = 0x200;
        return 0;
      }
      param_1[9] = 0xc0;
      param_1[0xb] = 0;
    }
    return 0;
  }
  return 1;
}

