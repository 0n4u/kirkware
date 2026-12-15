/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6f8e0
 * RVA: 0x36F8E0
 * Ghidra symbol: FUN_1e5dcf6f8e0
 * Signature: undefined FUN_1e5dcf6f8e0(void)
 */

byte * FUN_1e5dcf6f8e0(undefined8 *param_1,byte *param_2)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  uint local_68 [6];
  uint local_50 [6];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined4 local_10;
  
  uVar6 = 0;
  local_28 = 0;
  local_10 = 0;
  local_50[0] = 0;
  local_50[1] = 0x7f;
  local_50[2] = 0x1f;
  local_50[3] = 0xf;
  local_50[4] = 7;
  local_38 = 0x1200000000;
  uStack_30 = 0x60000000c;
  local_68[0] = 0x400000;
  local_68[1] = 0;
  local_68[2] = 0x80;
  local_68[3] = 0x800;
  local_68[4] = 0x10000;
  local_20 = 0x600000000;
  uStack_18 = 0x200000004;
  cVar1 = (&DAT_1e5dd1915e0)[*param_2 >> 3];
  lVar7 = (longlong)cVar1;
  uVar8 = ((((local_50[lVar7] & (uint)*param_2) << 6 | param_2[1] & 0x3f) << 6 | param_2[2] & 0x3f)
           << 6 | param_2[3] & 0x3f) >>
          ((byte)*(undefined4 *)((longlong)&local_38 + lVar7 * 4) & 0x1f);
  uVar4 = uVar6;
  if ((uVar8 & 0xfffff800) == 0xd800) {
    uVar4 = 0x80;
  }
  lVar5 = 1;
  if (0x10ffff < uVar8) {
    uVar6 = 0x100;
  }
  iVar2 = (int)((((param_2[2] & 0xc0 | (uint)(param_2[3] >> 2)) >> 2 | param_2[1] & 0xc0) >> 2 |
                 -(uint)(uVar8 < local_68[lVar7]) & 0x40 | uVar4 | uVar6) ^ 0x2a) >>
          ((byte)*(undefined4 *)((longlong)&local_20 + lVar7 * 4) & 0x1f);
  if (iVar2 != 0) {
    uVar8 = 0xffffffff;
  }
  lVar3 = lVar5;
  if ((0x10ff < uVar8) &&
     (((((0x11c8 < uVar8 - 0x1160 && (uVar8 < 0x232b)) ||
        ((uVar8 - 0x2e80 < 0x7650 && (uVar8 != 0x303f)))) ||
       ((((((uVar8 - 0xac00 < 0x2ba4 || (uVar8 - 0xf900 < 0x200)) || (uVar8 - 0xfe10 < 10)) ||
          ((uVar8 - 0xfe30 < 0x40 || (uVar8 - 0xff00 < 0x61)))) || (uVar8 - 0xffe0 < 7)) ||
        ((uVar8 - 0x20000 < 0xfffe || (uVar8 - 0x30000 < 0xfffe)))))) ||
      ((uVar8 - 0x1f300 < 0x350 || (uVar8 - 0x1f900 < 0x100)))))) {
    lVar3 = 2;
  }
  *(longlong *)*param_1 = *(longlong *)*param_1 + lVar3;
  if (iVar2 == 0) {
    lVar5 = (ulonglong)(cVar1 == '\0') + lVar7;
  }
  return param_2 + lVar5;
}

