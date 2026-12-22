/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe4160
 * RVA: 0x3E4160
 * Ghidra symbol: FUN_1e5dcfe4160
 * Signature: undefined FUN_1e5dcfe4160(void)
 */

undefined8 FUN_1e5dcfe4160(longlong param_1,int param_2,uint param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  ulonglong uVar10;
  bool bVar11;
  
  bVar11 = param_3 != 0;
  uVar10 = (ulonglong)(int)param_3;
  if (0x143 < param_2 - 3U) {
switchD_1e5dcfe41a7_caseD_7b:
    return 0x30;
  }
  bVar9 = (byte)param_3;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch((&DAT_1e5dcfe563c)[(int)(param_2 - 3U)]) {
  case 0:
    if (param_3 < 0x10000) {
      *(short *)(param_1 + 0xa2c) = (short)param_3;
      return 0;
    }
    break;
  case 1:
    if (param_3 < 0x20c49c) {
      *(uint *)(param_1 + 0x9b8) = param_3 * 1000;
      return 0;
    }
    break;
  case 2:
    if (-2 < (int)param_3) {
      *(ulonglong *)(param_1 + 0x310) = uVar10;
      return 0;
    }
    break;
  case 3:
    if (-1 < (int)param_3) {
      *(uint *)(param_1 + 0x318) = param_3;
      return 0;
    }
    break;
  case 4:
    if (-1 < (int)param_3) {
      *(uint *)(param_1 + 0x31c) = param_3;
      return 0;
    }
    break;
  case 5:
    if (-2 < (int)param_3) {
      *(ulonglong *)(param_1 + 0x330) = uVar10;
      return 0;
    }
    break;
  case 6:
    *(bool *)(param_1 + 0xa42) = bVar11;
    return 0;
  case 7:
    uVar6 = (uint)(uVar10 & 0xffff);
    if (((uVar6 != 2) && (uVar6 != 3)) && ((uVar6 < 8 && ((param_3 & 0xffff0000) < 0x80000)))) {
      lVar4 = 0x648;
      if (param_2 == 0x20) {
        lVar4 = 0x588;
      }
      *(char *)(lVar4 + param_1) = (char)(uVar10 & 0xffff);
      lVar4 = 0x644;
      if (param_2 == 0x20) {
        lVar4 = 0x584;
      }
      *(uint *)(lVar4 + param_1) = param_3 & 0xffff0000;
      return 0;
    }
    break;
  case 8:
    if (param_3 < 4) {
      *(byte *)(param_1 + 0xa36) = bVar9;
      return 0;
    }
    break;
  case 9:
    *(ulonglong *)(param_1 + 0x518) = uVar10;
    return 0;
  case 10:
    *(bool *)(param_1 + 0xa59) = bVar11;
    return 0;
  case 0xb:
    *(bool *)(param_1 + 0xa55) = bVar11;
    return 0;
  case 0xc:
    *(bool *)(param_1 + 0xa4f) = bVar11;
    uVar6 = *(uint *)(param_1 + 0xb0c) | 0x10;
    if (param_3 == 0) {
      uVar6 = *(uint *)(param_1 + 0xb0c) & 0xffffffef;
    }
    *(uint *)(param_1 + 0xb0c) = uVar6;
    return 0;
  case 0xd:
    *(bool *)(param_1 + 0xa58) = bVar11;
    if (param_3 != 0) {
      *(undefined1 *)(param_1 + 0xa37) = 5;
      return 0;
    }
    if (*(char *)(param_1 + 0xa37) == '\x05') {
      *(undefined1 *)(param_1 + 0xa37) = 0;
      return 0;
    }
    return 0;
  case 0xe:
    *(bool *)(param_1 + 0xa50) = bVar11;
    return 0;
  case 0xf:
    if (param_3 != 0) {
      *(undefined1 *)(param_1 + 0xa58) = 0;
      *(undefined1 *)(param_1 + 0xa37) = 4;
      return 0;
    }
    goto LAB_1e5dcfe434f;
  case 0x10:
    if (param_3 != 0) {
      *(undefined1 *)(param_1 + 0xa58) = 0;
      uVar2 = 1;
      goto LAB_1e5dcfe4351;
    }
LAB_1e5dcfe434f:
    uVar2 = 0;
LAB_1e5dcfe4351:
    *(undefined1 *)(param_1 + 0xa37) = uVar2;
    return 0;
  case 0x11:
    *(bool *)(param_1 + 0xa48) = bVar11;
    return 0;
  case 0x12:
    *(bool *)(param_1 + 0xa47) = bVar11;
    return 0;
  case 0x13:
    if (param_3 < 3) {
      *(byte *)(param_1 + 0xa32) = bVar9;
      return 0;
    }
    break;
  case 0x14:
    *(bool *)(param_1 + 0xa52) = bVar11;
    return 0;
  case 0x15:
    *(bool *)(param_1 + 0xa46) = bVar11;
    return 0;
  case 0x16:
    *(bool *)(param_1 + 0xa57) = bVar11;
    return 0;
  case 0x17:
    if (param_3 < 0x10000) {
      *(short *)(param_1 + 0x6a8) = (short)param_3;
      return 0;
    }
    break;
  case 0x18:
    if (-2 < (int)param_3) {
      if ((*(longlong *)(param_1 + 0x240) < (longlong)uVar10) &&
         (*(longlong *)(param_1 + 0x230) == *(longlong *)(param_1 + 0x928))) {
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)();
        *(undefined8 *)(param_1 + 0x928) = 0;
        *(undefined8 *)(param_1 + 0x230) = 0;
      }
      *(ulonglong *)(param_1 + 0x240) = uVar10;
      return 0;
    }
    break;
  case 0x19:
    *(bool *)(param_1 + 0xa45) = bVar11;
    return 0;
  case 0x1a:
    *(bool *)(param_1 + 0x589) = bVar11;
    FUN_1e5dcfec8c0(param_1,0);
    return 0;
  case 0x1b:
    if (-2 < (int)param_3) {
      *(uint *)(param_1 + 0x228) = param_3;
      return 0;
    }
    break;
  case 0x1c:
    *(bool *)(param_1 + 0xa44) = bVar11;
    return 0;
  case 0x1d:
    *(uint *)(param_1 + 0xa28) = param_3;
    return 0;
  case 0x1e:
    *(bool *)(param_1 + 0xa5b) = bVar11;
    return 0;
  case 0x1f:
    *(bool *)(param_1 + 0xa5a) = bVar11;
    return 0;
  case 0x20:
    if (param_3 < 0x20c49c) {
      *(uint *)(param_1 + 0x9bc) = param_3 * 1000;
      return 0;
    }
    break;
  case 0x21:
    if (param_3 != 0) {
      *(undefined1 *)(param_1 + 0xa37) = 0;
      *(undefined1 *)(param_1 + 0xa58) = 0;
      return 0;
    }
    return 0;
  case 0x22:
    *(bool *)(param_1 + 0x58a) = bVar11;
    FUN_1e5dcfec8c0(param_1,0);
    return 0;
  case 0x23:
    if (((param_3 == 0) || (param_3 == 1)) || (param_3 == 2)) {
      *(byte *)(param_1 + 0xa38) = bVar9;
      return 0;
    }
    if (-1 < (int)param_3) {
      return 1;
    }
    break;
  case 0x24:
    *(bool *)(param_1 + 0xa4a) = bVar11;
    return 0;
  case 0x25:
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)();
    *(undefined8 *)(param_1 + 0x860) = 0;
    uVar5 = FUN_1e5dcfed190(param_1);
    return uVar5;
  case 0x26:
    return 0;
  case 0x27:
    if (-2 < (int)param_3) {
      *(uint *)(param_1 + 0x6b0) = param_3;
      return 0;
    }
    break;
  case 0x28:
    *(bool *)(param_1 + 0xa41) = bVar11;
    return 0;
  case 0x29:
    uVar6 = 0xa00000;
    if ((int)param_3 < 0xa00001) {
      if ((int)param_3 < 1) {
        *(undefined4 *)(param_1 + 0x6b4) = 0x4000;
        return 0;
      }
      uVar6 = param_3;
      if ((int)param_3 < 0x400) {
        uVar6 = 0x400;
      }
    }
    *(uint *)(param_1 + 0x6b4) = uVar6;
    return 0;
  case 0x2a:
    *(bool *)(param_1 + 0xa5c) = bVar11;
    return 0;
  case 0x2b:
    if (param_3 < 8) {
      *(byte *)(param_1 + 0x6aa) = bVar9;
      return 0;
    }
    break;
  case 0x2c:
    *(bool *)(param_1 + 0xa54) = bVar11;
    return 0;
  case 0x2d:
    *(bool *)(param_1 + 0xa4b) = bVar11;
    return 0;
  case 0x2e:
    uVar6 = 0;
    if (param_3 != 0) {
      *(byte *)(param_1 + 0xd26) = (byte)(param_3 >> 4) & 1;
      uVar7 = 0;
      if ((uVar10 & 0x10) != 0) {
        uVar10 = (ulonglong)(param_3 & 0xffffffef | 2);
        uVar7 = 0;
      }
      while( true ) {
        uVar8 = uVar7 + 1;
        uVar6 = (uint)uVar10;
        if ((uVar6 >> (uVar7 & 0x1f) & 1) != 0) break;
        uVar7 = uVar8;
        if (0x1e < (int)uVar8) {
          return 4;
        }
      }
    }
    *(uint *)(param_1 + 0x220) = uVar6;
    return 0;
  case 0x2f:
    if (param_3 < 3) {
      *(byte *)(param_1 + 0xa33) = bVar9;
      return 0;
    }
    break;
  case 0x30:
    uVar6 = 0;
    if (param_3 != 0) {
      *(byte *)(param_1 + 0xd36) = (byte)(param_3 >> 4) & 1;
      uVar7 = 0;
      if ((uVar10 & 0x10) != 0) {
        uVar10 = (ulonglong)(param_3 & 0xffffffef | 2);
        uVar7 = 0;
      }
      while( true ) {
        uVar8 = uVar7 + 1;
        uVar6 = (uint)uVar10;
        if ((uVar6 >> (uVar7 & 0x1f) & 1) != 0) break;
        uVar7 = uVar8;
        if (0x1e < (int)uVar8) {
          return 4;
        }
      }
    }
    *(uint *)(param_1 + 0x224) = uVar6;
    return 0;
  case 0x31:
    if (param_3 < 0x20c49c) {
      *(uint *)(param_1 + 0x9c4) = param_3 * 1000;
      return 0;
    }
    break;
  case 0x32:
    if (param_3 < 3) {
      *(byte *)(param_1 + 0xa39) = bVar9;
      return 0;
    }
    break;
  case 0x33:
    if (-1 < (int)param_3) {
      *(ulonglong *)(param_1 + 0x6d0) = uVar10;
      return 0;
    }
    break;
  case 0x34:
    if (param_3 < 4) {
      *(byte *)(param_1 + 0xa34) = bVar9;
      return 0;
    }
    break;
  case 0x35:
    *(bool *)(param_1 + 0xa5d) = bVar11;
    return 0;
  case 0x36:
    if (param_3 < 3) {
      *(byte *)(param_1 + 0x6dd) = bVar9;
      return 0;
    }
    break;
  case 0x37:
    *(bool *)(param_1 + 0xa5e) = bVar11;
    return 0;
  case 0x38:
    *(bool *)(param_1 + 0xa4d) = bVar11;
    return 0;
  case 0x39:
    if (param_3 < 4) {
      *(byte *)(param_1 + 0x6dc) = bVar9;
      return 0;
    }
    break;
  case 0x3a:
    if (param_3 < 0x10000) {
      uVar3 = FUN_1e5dcfe84c0(param_3);
      *(undefined2 *)(param_1 + 0xa2e) = uVar3;
      return 0;
    }
    break;
  case 0x3b:
    if (param_3 < 0x10000) {
      uVar3 = FUN_1e5dcfe84c0(param_3);
      *(undefined2 *)(param_1 + 0xa30) = uVar3;
      return 0;
    }
    break;
  case 0x3c:
    if ((int)param_3 < 3) {
      *(bool *)(param_1 + 0xa3a) = param_3 != 0;
      *(bool *)(param_1 + 0xa3b) = param_3 == 2;
      return 0;
    }
    break;
  case 0x3d:
    *(bool *)(param_1 + 0x58c) = bVar11;
    *(bool *)(param_1 + 0x64c) = bVar11;
    return 0;
  case 0x3e:
    if (param_3 < 3) {
      *(byte *)(param_1 + 0x6de) = bVar9;
      return 0;
    }
    break;
  case 0x3f:
    *(uint *)(param_1 + 0x9b8) = param_3;
    return 0;
  case 0x40:
    *(uint *)(param_1 + 0x9bc) = param_3;
    return 0;
  case 0x41:
    *(bool *)(param_1 + 0xa5f) = param_3 == 0;
    return 0;
  case 0x42:
    *(bool *)(param_1 + 0xa60) = param_3 == 0;
    return 0;
  case 0x43:
    if (param_3 < 0x200) {
      *(uint *)(param_1 + 0x6f8) = param_3;
      return 0;
    }
    break;
  case 0x44:
    if (-1 < (int)param_3) {
      *(byte *)(param_1 + 0xa35) = bVar9 & 7;
      return 0;
    }
    break;
  case 0x45:
    if (param_3 < 2) {
      *(bool *)(param_1 + 0xa61) = param_3 != 0;
      return 0;
    }
    break;
  case 0x46:
    *(uint *)(param_1 + 0x970) = param_3;
    return 0;
  case 0x47:
    cVar1 = FUN_1e5dcfed1b0(param_1,2);
    if (cVar1 != '\0') {
      *(bool *)(param_1 + 0x5d0) = bVar11;
      return 0;
    }
    return 4;
  case 0x48:
    if (7 < (int)param_3) {
      if (0xffb8 < (int)param_3) {
        param_3 = 0xffb8;
      }
      *(uint *)(param_1 + 0x308) = param_3;
      return 0;
    }
    *(undefined4 *)(param_1 + 0x308) = 0x200;
    return 0;
  case 0x49:
    *(bool *)(param_1 + 0xa62) = bVar11;
    return 0;
  case 0x4a:
    *(uint *)(param_1 + 0x974) = param_3;
    return 0;
  case 0x4b:
    *(uint *)(param_1 + 0x978) = param_3;
    return 0;
  case 0x4c:
    *(bool *)(param_1 + 0xa4c) = bVar11;
    return 0;
  case 0x4d:
    switch(param_3) {
    case 1:
      *(undefined4 *)(param_1 + 0x988) = 1;
      return 0;
    case 2:
      *(undefined4 *)(param_1 + 0x988) = 2;
      return 0;
    case 3:
      *(undefined4 *)(param_1 + 0x988) = 3;
      return 0;
    case 4:
      *(undefined4 *)(param_1 + 0x988) = 4;
      return 0;
    case 5:
      *(undefined4 *)(param_1 + 0x988) = 5;
      return 0;
    case 6:
      *(undefined4 *)(param_1 + 0x988) = 6;
      return 0;
    case 7:
      *(undefined4 *)(param_1 + 0x988) = 7;
      return 0;
    case 8:
      *(undefined4 *)(param_1 + 0x988) = 8;
      return 0;
    case 9:
      *(undefined4 *)(param_1 + 0x988) = 9;
      return 0;
    case 10:
      *(undefined4 *)(param_1 + 0x988) = 10;
      return 0;
    case 0xb:
      *(undefined4 *)(param_1 + 0x988) = 0xb;
      return 0;
    }
    break;
  case 0x4e:
    *(uint *)(param_1 + 0x1130) = param_3;
    return 0;
  case 0x4f:
    *(uint *)(param_1 + 0x1134) = param_3;
    return 0;
  case 0x50:
    *(bool *)(param_1 + 0xa4e) = bVar11;
    return 0;
  case 0x51:
    *(bool *)(param_1 + 0xa53) = bVar11;
    return 0;
  case 0x52:
    *(uint *)(param_1 + 0x6d8) = param_3;
    return 0;
  case 0x53:
    *(bool *)(param_1 + 0xa64) = bVar11;
    return 0;
  case 0x54:
    if (-1 < (int)param_3) {
      *(uint *)(param_1 + 0x9cc) = param_3;
      return 0;
    }
    break;
  case 0x55:
    if (-1 < (int)param_3) {
      *(uint *)(param_1 + 0x9d0) = param_3;
      return 0;
    }
    break;
  case 0x56:
    *(byte *)(param_1 + 0x580) = bVar9;
    *(byte *)(param_1 + 0x5d3) = bVar9 & 1;
    *(byte *)(param_1 + 0x5d4) = (byte)(param_3 >> 1) & 1;
    *(byte *)(param_1 + 0x5d5) = (byte)(param_3 >> 2) & 1;
    *(byte *)(param_1 + 0x5d6) = (byte)(param_3 >> 3) & 1;
    *(byte *)(param_1 + 0x5d7) = (byte)(param_3 >> 4) & 1;
    *(byte *)(param_1 + 0x5d8) = (byte)(param_3 >> 5) & 1;
    *(byte *)(param_1 + 0x5d2) = (byte)(param_3 >> 6) & 1;
    return 0;
  case 0x57:
    *(bool *)(param_1 + 0xa63) = bVar11;
    return 0;
  case 0x58:
    *(bool *)(param_1 + 0xa66) = bVar11;
    return 0;
  case 0x59:
    if (-1 < (int)param_3) {
      *(uint *)(param_1 + 0x9d8) = param_3;
      return 0;
    }
    break;
  case 0x5a:
    *(byte *)(param_1 + 0xa40) = bVar9 & 1;
    return 0;
  case 0x5b:
    cVar1 = FUN_1e5dcfec4a0();
    if (cVar1 != '\0') {
      *(bool *)(param_1 + 0x58b) = bVar11;
      FUN_1e5dcfec8c0(param_1,0);
      return 0;
    }
    return 4;
  case 0x5c:
    cVar1 = FUN_1e5dcfecbd0();
    if (cVar1 != '\0') {
      *(bool *)(param_1 + 0x5d1) = bVar11;
      return 0;
    }
    return 4;
  case 0x5d:
    *(bool *)(param_1 + 0xa67) = bVar11;
    return 0;
  case 0x5e:
    *(bool *)(param_1 + 0xa68) = bVar11;
    return 0;
  case 0x5f:
    return 4;
  case 0x60:
    *(bool *)(param_1 + 0xa3f) = bVar11;
    return 0;
  case 0x61:
    *(bool *)(param_1 + 0xa51) = bVar11;
    return 0;
  case 0x62:
    *(bool *)(param_1 + 0x649) = bVar11;
    FUN_1e5dcfec8c0(param_1,1);
    return 0;
  case 99:
    *(bool *)(param_1 + 0x64a) = bVar11;
    FUN_1e5dcfec8c0(param_1,1);
    return 0;
  case 100:
    *(byte *)(param_1 + 0x640) = bVar9;
    *(byte *)(param_1 + 0x693) = bVar9 & 1;
    *(byte *)(param_1 + 0x694) = (byte)(param_3 >> 1) & 1;
    *(byte *)(param_1 + 0x695) = (byte)(param_3 >> 2) & 1;
    *(byte *)(param_1 + 0x696) = (byte)(param_3 >> 3) & 1;
    *(byte *)(param_1 + 0x697) = (byte)(param_3 >> 4) & 1;
    *(byte *)(param_1 + 0x698) = (byte)(param_3 >> 5) & 1;
    return 0;
  case 0x65:
    *(bool *)(param_1 + 0xa69) = bVar11;
    return 0;
  case 0x66:
    if ((*(byte *)(param_1 + 0x6ab) & 0xfa) == 0) {
      *(byte *)(param_1 + 0x6ab) = bVar9;
      return 0;
    }
    return 4;
  case 0x67:
    *(uint *)(param_1 + 0x9c0) = param_3;
    return 0;
  case 0x68:
    *(bool *)(param_1 + 0xa6b) = bVar11;
    return 0;
  case 0x69:
    *(bool *)(param_1 + 0xa6a) = bVar11;
    return 0;
  case 0x6a:
    *(bool *)(param_1 + 0xa6d) = bVar11;
    return 0;
  case 0x6b:
    uVar6 = 0x200000;
    if (((int)param_3 < 0x200001) && (uVar6 = param_3, (int)param_3 < 0x4000)) {
      uVar6 = 0x4000;
    }
    *(uint *)(param_1 + 0x6b8) = uVar6;
    return 0;
  case 0x6c:
    if (-1 < (int)param_3) {
      *(uint *)(param_1 + 0x9f0) = param_3;
      return 0;
    }
    break;
  case 0x6d:
    *(bool *)(param_1 + 0xa72) = bVar11;
    return 0;
  case 0x6e:
    if (param_3 != 0) {
      lVar4 = *(longlong *)(param_1 + 0xa88);
      if (lVar4 == 0) {
        lVar4 = FUN_1e5dcff7aa0();
        *(longlong *)(param_1 + 0xa88) = lVar4;
        if (lVar4 == 0) {
          return 0x1b;
        }
      }
      uVar5 = FUN_1e5dcff7a90(lVar4,param_3);
      return uVar5;
    }
    break;
  case 0x6f:
    if (-1 < (int)param_3) {
      *(uint *)(param_1 + 0x300) = param_3;
      return 0;
    }
    break;
  case 0x70:
    *(bool *)(param_1 + 0xa3c) = bVar11;
    return 0;
  case 0x71:
    if ((uVar10 & 1) == 0) {
      FUN_1e5dcff8dd0(param_1 + 0xa80);
      return 0;
    }
    if (*(longlong *)(param_1 + 0xa80) == 0) {
      lVar4 = FUN_1e5dcff8e60();
      *(longlong *)(param_1 + 0xa80) = lVar4;
      if (lVar4 != 0) {
        return 0;
      }
      return 0x1b;
    }
    return 0;
  case 0x72:
    *(bool *)(param_1 + 0xa6f) = bVar11;
    return 0;
  case 0x73:
    *(bool *)(param_1 + 0xa70) = bVar11;
    return 0;
  case 0x74:
    cVar1 = FUN_1e5dcfec4a0();
    if (cVar1 == '\0') {
      return 4;
    }
    *(bool *)(param_1 + 0xa71) = bVar11;
    return 0;
  case 0x75:
    if (-1 < (int)param_3) {
      *(uint *)(param_1 + 0x304) = param_3;
      return 0;
    }
    break;
  case 0x76:
    *(byte *)(param_1 + 0xa3d) = bVar9 & 1;
    return 0;
  case 0x77:
    cVar1 = FUN_1e5dcfed1b0(param_1,0x100);
    if (cVar1 == '\0') {
      return 4;
    }
    if (-2 < (int)param_3) {
      *(uint *)(param_1 + 0x6ac) = param_3;
      return 0;
    }
    break;
  case 0x78:
    *(bool *)(param_1 + 0xa43) = bVar11;
    return 0;
  case 0x79:
    if (-1 < (int)param_3) {
      *(uint *)(param_1 + 0x9c4) = param_3;
      return 0;
    }
    break;
  case 0x7a:
    if (-1 < (int)param_3) {
      *(uint *)(param_1 + 0x9d4) = param_3;
      return 0;
    }
    break;
  case 0x7b:
    goto switchD_1e5dcfe41a7_caseD_7b;
  }
  return 0x2b;
}

