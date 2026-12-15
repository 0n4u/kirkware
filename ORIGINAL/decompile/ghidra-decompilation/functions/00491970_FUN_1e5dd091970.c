/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd091970
 * RVA: 0x491970
 * Ghidra symbol: FUN_1e5dd091970
 * Signature: undefined FUN_1e5dd091970(void)
 */

void FUN_1e5dd091970(uint *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = (ulonglong)(param_1[0x18] & 0x3f);
  *(undefined1 *)(uVar2 + (longlong)param_1) = 0x80;
  while (uVar2 = uVar2 + 1, uVar2 != 0x38) {
    if (uVar2 == 0x40) {
      FUN_1e5dd091c70(param_1 + 0x10,param_1);
      uVar2 = 1;
      *(undefined1 *)param_1 = 0;
    }
    *(undefined1 *)(uVar2 + (longlong)param_1) = 0;
  }
  uVar2 = *(ulonglong *)(param_1 + 0x18);
  uVar3 = uVar2 << 3;
  *(ulonglong *)(param_1 + 0x18) = uVar3;
  *(ulonglong *)(param_1 + 0xe) =
       ((((ulonglong)((uint)uVar3 & 0xff00) | uVar2 << 0x13) << 0x10 |
        (ulonglong)((uint)uVar3 & 0xff0000)) << 0x10 | uVar3 & 0xff000000) << 8 |
       (((uVar2 & 0x1fffffffffffffff) >> 0xd & 0xff00000000 | uVar3 & 0xff0000000000) >> 0x10 |
       uVar3 & 0xff00000000) >> 8 | (ulonglong)*(byte *)((longlong)param_1 + 0x67);
  FUN_1e5dd091c70(param_1 + 0x10,param_1);
  uVar1 = param_1[0x10];
  *param_1 = (uVar1 << 0x10 | uVar1 & 0xff00) << 8 | uVar1 >> 8 & 0xff00 |
             (uint)*(byte *)((longlong)param_1 + 0x43);
  uVar1 = param_1[0x11];
  param_1[1] = (uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8 | (uVar1 << 0x10 | uVar1 & 0xff00) << 8;
  uVar1 = param_1[0x12];
  param_1[2] = (uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8 | (uVar1 << 0x10 | uVar1 & 0xff00) << 8;
  uVar1 = param_1[0x13];
  param_1[3] = (uVar1 << 0x10 | uVar1 & 0xff00) << 8 | (uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8;
  uVar1 = param_1[0x14];
  param_1[4] = (uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8 | (uVar1 << 0x10 | uVar1 & 0xff00) << 8;
  uVar1 = param_1[0x15];
  param_1[5] = (uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8 | (uVar1 << 0x10 | uVar1 & 0xff00) << 8;
  uVar1 = param_1[0x16];
  param_1[6] = (uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8 | (uVar1 << 0x10 | uVar1 & 0xff00) << 8;
  uVar1 = param_1[0x17];
  param_1[7] = (uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8 | (uVar1 << 0x10 | uVar1 & 0xff00) << 8;
  return;
}

