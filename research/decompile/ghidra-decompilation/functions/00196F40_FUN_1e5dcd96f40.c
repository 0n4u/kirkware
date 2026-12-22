/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd96f40
 * RVA: 0x196F40
 * Ghidra symbol: FUN_1e5dcd96f40
 * Signature: undefined FUN_1e5dcd96f40(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcd96f40(void)

{
  longlong lVar1;
  uint *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint *puVar8;
  longlong local_18;
  ulonglong local_10;
  
  DAT_1e5dd76a2f8 = 0;
  DAT_1e5dd76942b = 0;
  FUN_1e5dcdaf010(&DAT_1e5dd76b590,DAT_1e5dd76b650,
                  (DAT_1e5dd76b658 - DAT_1e5dd76b650 >> 5) * 0x4ec4ec4ec4ec4ec5);
  uVar7 = (DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * 0x4ec4ec4ec4ec4ec5;
  while ((DAT_1e5dd76a2f8 < (int)uVar7 &&
         (-1 < *(int *)((longlong)DAT_1e5dd76a2f8 * 0x1a0 + 0x14c + DAT_1e5dd76b590)))) {
    DAT_1e5dd76a2f8 = DAT_1e5dd76a2f8 + 1;
  }
  uVar6 = uVar7 - 1;
  if (uVar7 < 2) {
    uVar6 = 0;
  }
  if (uVar6 < DAT_1e5dd76b758) {
    FUN_1e5dcc8b640(&DAT_1e5dd76b740,uVar6);
  }
  while (DAT_1e5dd76b758 < uVar6) {
    if (((longlong)DAT_1e5dd76b758 < 0) && (DAT_1e5dd76b758 != 0)) {
      local_18 = -((~DAT_1e5dd76b758 >> 5) * 4 + 4);
    }
    else {
      local_18 = (DAT_1e5dd76b758 >> 5) * 4;
    }
    local_18 = DAT_1e5dd76b740 + local_18;
    local_10 = (ulonglong)((uint)DAT_1e5dd76b758 & 0x1f);
    uVar7 = FUN_1e5dcc4f250(&DAT_1e5dd76b740,&local_18,1);
    if (((longlong)uVar7 < 0) && (uVar7 != 0)) {
      lVar1 = -((~uVar7 >> 5) * 4 + 4);
    }
    else {
      lVar1 = (uVar7 >> 5) * 4;
    }
    puVar8 = (uint *)(DAT_1e5dd76b740 + lVar1);
    uVar4 = (uint)uVar7 & 0x1f;
    uVar7 = (ulonglong)uVar4 + 1;
    uVar5 = (uint)uVar7 & 0x1f;
    puVar2 = puVar8 + (uVar7 >> 5);
    if ((puVar8 != puVar2) || ((ulonglong)uVar4 != (ulonglong)uVar5)) {
      uVar4 = -1 << (sbyte)uVar4;
      if (puVar8 == puVar2) {
        uVar5 = 0xffffffff >> (0x20U - (char)uVar5 & 0x1f);
        *puVar8 = (~uVar5 | ~uVar4) & *puVar8 | uVar4 & uVar5;
      }
      else {
        *puVar8 = *puVar8 & ~uVar4 | uVar4;
        FUN_1e5dd16b110(puVar8 + 1,0xff,(longlong)puVar2 - (longlong)(puVar8 + 1));
        if ((ulonglong)uVar5 != 0) {
          uVar4 = 0xffffffff >> (0x20U - (char)uVar5 & 0x1f);
          *puVar2 = ~uVar4 & *puVar2 | uVar4;
        }
      }
    }
  }
  DAT_1e5dd76967b = DAT_1e5dd76b590 != DAT_1e5dd76b598;
  DAT_1e5dd76b5ac = 0;
  DAT_1e5dd76b5d8 = 0;
  DAT_1e5dd76b6f4 = 0;
  DAT_1e5dd7693ec = 0;
  DAT_1e5dd7693ee = 0;
  DAT_1e5dd76967f = 0;
  DAT_1e5dd76942c = 0;
  DAT_1e5dd76942e = 0;
  DAT_1e5dd76b178 = 0;
  DAT_1e5dd769679 = 0;
  DAT_1e5dd2fa77c = 0xffffffff;
  DAT_1e5dd7693ed = 0;
  FUN_1e5dcdad9f0();
  DAT_1e5dd2fa8e8 = 0;
  puVar3 = &DAT_1e5dd2fa8d8;
  if (0xf < DAT_1e5dd2fa8f0) {
    puVar3 = DAT_1e5dd2fa8d8;
  }
  DAT_1e5dd2fa98c = 0xffffffff;
  DAT_1e5dd2fa79c = 0xffffffff;
  DAT_1e5dd2fa770 = 0xffffffff;
  *(undefined1 *)puVar3 = 0;
  DAT_1e5dd2fa978 = 0;
  puVar3 = &DAT_1e5dd2fa968;
  if (0xf < DAT_1e5dd2fa980) {
    puVar3 = DAT_1e5dd2fa968;
  }
  DAT_1e5dd76b5cc = 0;
  DAT_1e5dd2fa7f4 = 0xffffffff;
  DAT_1e5dd769709 = 0;
  *(undefined1 *)puVar3 = 0;
  _DAT_1e5dd2fa7e0 = 0;
  puVar3 = &DAT_1e5dd2fa7d0;
  if (0xf < DAT_1e5dd2fa7e8) {
    puVar3 = DAT_1e5dd2fa7d0;
  }
  DAT_1e5dd76b648 = 0;
  DAT_1e5dd2fa778 = 0xffffffff;
  DAT_1e5dd2fa774 = 0xffffffff;
  *(undefined1 *)puVar3 = 0;
  DAT_1e5dd43c64e = 0;
  DAT_1e5dd76b6d4 = 0;
  DAT_1e5dd2fa7f8 = 0xffffffff;
  DAT_1e5dd2fa780 = 0xffffffff;
  DAT_1e5dd7693ee = 0;
  DAT_1e5dd769708 = 0;
  DAT_1e5dd76942f = 0;
  DAT_1e5dd76967c = 0;
  DAT_1e5dd769428 = 0;
  DAT_1e5dd2fa7c8 = 0x40a00000;
  DAT_1e5dd2fa960 = 0xffffffff;
  DAT_1e5dd2fa9a0 = 0xffffffff;
  DAT_1e5dd76967a = 0;
  _DAT_1e5dd76b644 = 0;
  DAT_1e5dd2fa994 = 0xffffffff;
  DAT_1e5dd2fa988 = 0xffffffff;
  DAT_1e5dd76967d = 0;
  _DAT_1e5dd2fa790 = 0x42c80000;
  DAT_1e5dd2fa784 = 0xffffffff;
  DAT_1e5dd2fa99c = 0xffffffff;
  DAT_1e5dd7693ef = 0;
  DAT_1e5dd2fa90c = 0xffffffff;
  DAT_1e5dd2fa8fc = 0xffffffff;
  DAT_1e5dd769429 = 0;
  DAT_1e5dd2fa9ac = 0xffffffff;
  DAT_1e5dd2fa7fc = 0xffffffff;
  DAT_1e5dd43c64f = 0;
  DAT_1e5dd2fa794 = 0x41200000;
  DAT_1e5dd2fa904 = 0xffffffff;
  DAT_1e5dd2fa798 = 0xffffffff;
  DAT_1e5dd769678 = 0;
  DAT_1e5dd2fa964 = 0xffffffff;
  DAT_1e5dd2fa788 = 0xffffffff;
  DAT_1e5dd7693ea = 0;
  DAT_1e5dd7693eb = 0;
  DAT_1e5dd2fa7f0 = 0xffffffff;
  DAT_1e5dd2fa7a4 = 0xffffffff;
  DAT_1e5dd2fa7cc = 0xffffffff;
  DAT_1e5dd7693e9 = 0;
  DAT_1e5dd2fa7a0 = 0x42c80000;
  DAT_1e5dd2fa900 = 0xffffffff;
  DAT_1e5dd2fa9a4 = 0xffffffff;
  _DAT_1e5dd2fa7b8 = 0;
  puVar3 = &DAT_1e5dd2fa7a8;
  if (0xf < DAT_1e5dd2fa7c0) {
    puVar3 = DAT_1e5dd2fa7a8;
  }
  DAT_1e5dd2fa78c = 0xffffffff;
  DAT_1e5dd76970a = 0;
  DAT_1e5dd2fa908 = 0xffffffff;
  *(undefined1 *)puVar3 = 0;
  _DAT_1e5dd76b6b8 = 0;
  _DAT_1e5dd76b6c0 = 0;
  DAT_1e5dd76942d = 0;
  DAT_1e5dd2fa9a8 = 0xffffffff;
  FUN_1e5dcdad980();
  if (DAT_1e5dd76967b == '\0') {
    return;
  }
  FUN_1e5dcd92c60();
  return;
}

