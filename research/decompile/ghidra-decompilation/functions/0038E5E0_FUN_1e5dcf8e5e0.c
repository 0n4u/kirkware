/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8e5e0
 * RVA: 0x38E5E0
 * Ghidra symbol: FUN_1e5dcf8e5e0
 * Signature: undefined FUN_1e5dcf8e5e0(void)
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_1e5dcf8e5e0(longlong *param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  code *pcVar4;
  byte bVar5;
  undefined2 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  code *pcVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  longlong lVar15;
  ushort uVar16;
  code *pcVar17;
  int *piVar18;
  byte *pbVar19;
  uint uVar20;
  uint *puVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  code *pcVar25;
  int *piVar26;
  ushort uVar27;
  ushort uVar28;
  ulonglong uVar29;
  uint uVar30;
  bool bVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  int local_res8 [2];
  int local_res10;
  int local_res14;
  int local_res18;
  int local_res1c;
  
  uVar22 = *(uint *)((longlong)param_1 + 0x22c);
  uVar16 = *(ushort *)((longlong)param_1 + 0x104);
  uVar30 = 0;
  uVar7 = (uVar22 + uVar16) * 2;
  if (uVar7 < 0x1e) {
    uVar7 = 0x1e;
  }
  if (uVar7 < *(ushort *)((longlong)param_1 + 0x144)) {
    uVar6 = (undefined2)uVar7;
    if (0xffff < uVar7) {
      uVar6 = 0xffff;
    }
    *(undefined2 *)((longlong)param_1 + 0x144) = uVar6;
  }
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x75) = 0;
  if (uVar16 == 0) {
    uVar22 = uVar22 * 0x16 + 300;
  }
  else {
    uVar7 = (uint)uVar16 * 10;
    if (uVar7 < 0x32) {
      uVar7 = 0x32;
    }
    uVar22 = uVar22 / 10;
    if (uVar22 < 0x32) {
      uVar22 = 0x32;
    }
    uVar22 = uVar22 + uVar7;
  }
  *(uint *)((longlong)param_1 + 0x3a4) = uVar22;
  uVar7 = *(int *)(*param_1 + 0x10) * 100;
  if (uVar7 < uVar22) {
    *(uint *)((longlong)param_1 + 0x3a4) = uVar7;
    uVar22 = uVar7;
  }
  *(uint *)((longlong)param_1 + 0x3ac) = uVar22;
  pcVar17 = (code *)&LAB_1e5dcf8c560;
  *(undefined4 *)((longlong)param_1 + 0x1a4) = 0;
  pcVar25 = (code *)&LAB_1e5dcf8a020;
  if (*(short *)((longlong)param_1 + 0x17c) == *(short *)((longlong)param_1 + 0x17e)) {
    pcVar4 = FUN_1e5dcf8c410;
    pcVar12 = FUN_1e5dcf91a20;
  }
  else {
    pcVar4 = FUN_1e5dcf8c450;
    pcVar12 = FUN_1e5dcf91a60;
    pcVar17 = FUN_1e5dcf8c570;
    pcVar25 = FUN_1e5dcf8a030;
  }
  param_1[0x6f] = (longlong)pcVar25;
  param_1[0x70] = (longlong)pcVar17;
  param_1[0x71] = (longlong)pcVar12;
  param_1[0x72] = (longlong)pcVar4;
  *(int *)((longlong)param_1 + 0x204) = (int)param_1[0x41];
  FUN_1e5dcf89ed0(param_1);
  switch(*(undefined1 *)((longlong)param_1 + 0x1dc)) {
  case 0:
    param_1[0x69] = (longlong)&LAB_1e5dcf8c750;
    break;
  case 1:
    param_1[0x69] = (longlong)&LAB_1e5dcf8c710;
    break;
  case 2:
    param_1[0x69] = (longlong)&LAB_1e5dcf8c6d0;
    break;
  case 3:
    param_1[0x69] = (longlong)&LAB_1e5dcf8c5a0;
    break;
  case 4:
    param_1[0x69] = (longlong)&LAB_1e5dcf8c790;
    break;
  case 5:
    param_1[0x69] = (longlong)&LAB_1e5dcf8c5d0;
    break;
  case 6:
    param_1[0x69] = (longlong)&LAB_1e5dcf8c600;
    break;
  case 7:
    param_1[0x69] = (longlong)FUN_1e5dcf8c660;
  }
  *(undefined2 *)((longlong)param_1 + 0x39c) = 0;
  do {
    puVar13 = (undefined4 *)0x0;
    iVar10 = 0x81;
    iVar9 = (int)param_1[0x43];
    bVar1 = *(byte *)((longlong)iVar9 + param_1[0x42]);
    uVar29 = (ulonglong)bVar1;
    *(byte *)(param_1 + 0x44) = bVar1;
    cVar2 = (&DAT_1e5dd197110)[uVar29];
    iVar8 = (int)cVar2;
    *(int *)((longlong)param_1 + 0x224) = iVar8;
    if (cVar2 < '\0') {
      if (iVar9 + 1 < *(int *)((longlong)param_1 + 0x21c)) {
        iVar8 = 2 - (uint)((byte *)((longlong)iVar9 + param_1[0x42]))[1] * iVar8;
        *(int *)((longlong)param_1 + 0x224) = iVar8;
        goto LAB_1e5dcf8e827;
      }
      goto LAB_1e5dcf90d8d;
    }
LAB_1e5dcf8e827:
    if (*(int *)((longlong)param_1 + 0x21c) < iVar8 + iVar9) goto LAB_1e5dcf90d8d;
    bVar1 = (&DAT_1e5dd197010)[uVar29];
    uVar22 = *(int *)((longlong)param_1 + 0x1c) - (uint)(bVar1 >> 4);
    *(uint *)(param_1 + 6) = uVar22;
    uVar16 = 0;
    puVar14 = (undefined4 *)(ulonglong)uVar22;
    if ((int)uVar22 < 0) {
      if (*(char *)((longlong)param_1 + 0x33d) != '\0') goto LAB_1e5dcf90d93;
      if ((bVar1 & 0xf0) != 0) {
        do {
          uVar29 = (ulonglong)uVar16;
          uVar16 = uVar16 + 1;
          *(undefined4 *)(param_1[5] + uVar29 * 4) = 0;
          uVar29 = (ulonglong)*(byte *)(param_1 + 0x44);
        } while (uVar16 < (byte)(&DAT_1e5dd197010)[uVar29] >> 4);
      }
      *(undefined4 *)(param_1 + 6) = 0;
      puVar14 = puVar13;
    }
    piVar18 = (int *)((longlong)param_1 + 0x34);
    bVar1 = (byte)uVar29;
    uVar22 = (uint)puVar14;
    if (bVar1 == 0x91) {
      if (*(int **)(*param_1 + 0x410) == (int *)0x0) {
        iVar9 = *piVar18;
      }
      else {
        iVar9 = **(int **)(*param_1 + 0x410) + uVar22;
        *piVar18 = iVar9;
      }
    }
    else {
      iVar9 = ((byte)(&DAT_1e5dd197010)[*(byte *)(param_1 + 0x44)] & 0xf) + uVar22;
      *piVar18 = iVar9;
    }
    iVar8 = (int)param_1[4];
    if (iVar8 < iVar9) {
      *(undefined4 *)(param_1 + 3) = 0x82;
      return 0x82;
    }
    lVar15 = param_1[5];
    *(undefined1 *)(param_1 + 0x45) = 1;
    *(undefined4 *)(param_1 + 3) = 0;
    puVar21 = (uint *)(lVar15 + (longlong)puVar14 * 4);
    switch(uVar29) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
      uVar27 = (ushort)(bVar1 & 1) << 0xe;
      uVar16 = uVar27 ^ 0x4000;
      if (bVar1 < 4) {
        *(ushort *)((longlong)param_1 + 0x1ca) = uVar27;
        *(ushort *)((longlong)param_1 + 0x1cc) = uVar16;
        *(ushort *)((longlong)param_1 + 0x1c6) = uVar27;
        *(ushort *)(param_1 + 0x39) = uVar16;
      }
      if ((uVar29 & 2) == 0) {
        *(ushort *)((longlong)param_1 + 0x1ce) = uVar27;
        *(ushort *)(param_1 + 0x3a) = uVar16;
      }
      goto LAB_1e5dcf8e9a0;
    case 6:
    case 7:
      cVar2 = FUN_1e5dcf8c1c0(param_1,(short)puVar21[1],(short)*puVar21,(longlong)param_1 + 0x1ca);
      if (cVar2 == '\0') goto LAB_1e5dcf8e994;
      break;
    case 8:
    case 9:
      cVar2 = FUN_1e5dcf8c1c0(param_1,(short)puVar21[1],(short)*puVar21,(longlong)param_1 + 0x1ce);
      if (cVar2 == '\0') goto LAB_1e5dcf8e9a0;
      break;
    case 10:
      if (((short)*puVar21 != 0) || ((short)puVar21[1] != 0)) {
        local_res10 = (int)(short)*puVar21;
        local_res14 = (int)(short)puVar21[1];
        FUN_1e5dcf7ad20(&local_res10);
        *(short *)((longlong)param_1 + 0x1ca) =
             (short)((int)(local_res10 + (local_res10 >> 0x1f & 3U)) >> 2);
        *(short *)((longlong)param_1 + 0x1cc) =
             (short)((int)(local_res14 + (local_res14 >> 0x1f & 3U)) >> 2);
      }
LAB_1e5dcf8e994:
      *(undefined4 *)((longlong)param_1 + 0x1c6) = *(undefined4 *)((longlong)param_1 + 0x1ca);
      goto LAB_1e5dcf8e9a0;
    case 0xb:
      if (((short)*puVar21 != 0) || ((short)puVar21[1] != 0)) {
        local_res18 = (int)(short)*puVar21;
        local_res1c = (int)(short)puVar21[1];
        FUN_1e5dcf7ad20(&local_res18);
        *(short *)((longlong)param_1 + 0x1ce) =
             (short)((int)(local_res18 + (local_res18 >> 0x1f & 3U)) >> 2);
        *(short *)(param_1 + 0x3a) = (short)((int)(local_res1c + (local_res1c >> 0x1f & 3U)) >> 2);
      }
      goto LAB_1e5dcf8e9a0;
    case 0xc:
      *puVar21 = (int)*(short *)((longlong)param_1 + 0x1ca);
      puVar21[1] = (int)*(short *)((longlong)param_1 + 0x1cc);
      break;
    case 0xd:
      *puVar21 = (int)*(short *)((longlong)param_1 + 0x1ce);
      puVar21[1] = (int)(short)param_1[0x3a];
      break;
    case 0xe:
      *(undefined4 *)((longlong)param_1 + 0x1ce) = *(undefined4 *)((longlong)param_1 + 0x1ca);
LAB_1e5dcf8e9a0:
      FUN_1e5dcf89ed0(param_1);
      break;
    case 0xf:
      FUN_1e5dcf8ab70(param_1);
      break;
    case 0x10:
      *(short *)(param_1 + 0x38) = (short)*puVar21;
      break;
    case 0x11:
      *(short *)((longlong)param_1 + 0x1c2) = (short)*puVar21;
      break;
    case 0x12:
      *(short *)((longlong)param_1 + 0x1c4) = (short)*puVar21;
      break;
    case 0x13:
      if (*puVar21 == 0) {
        param_1[7] = param_1[0x27];
        param_1[8] = param_1[0x28];
        uVar3 = (undefined4)param_1[0x2b];
        uVar32 = *(undefined4 *)((longlong)param_1 + 0x15c);
        uVar33 = (undefined4)param_1[0x2c];
        uVar34 = *(undefined4 *)((longlong)param_1 + 0x164);
        param_1[9] = param_1[0x29];
        param_1[10] = param_1[0x2a];
        uVar35 = (undefined4)param_1[0x2d];
        uVar36 = *(undefined4 *)((longlong)param_1 + 0x16c);
        uVar37 = (undefined4)param_1[0x2e];
        uVar38 = *(undefined4 *)((longlong)param_1 + 0x174);
      }
      else {
        if (*puVar21 != 1) goto LAB_1e5dcf8eb64;
        param_1[7] = param_1[0x1f];
        param_1[8] = param_1[0x20];
        uVar3 = (undefined4)param_1[0x23];
        uVar32 = *(undefined4 *)((longlong)param_1 + 0x11c);
        uVar33 = (undefined4)param_1[0x24];
        uVar34 = *(undefined4 *)((longlong)param_1 + 0x124);
        param_1[9] = param_1[0x21];
        param_1[10] = param_1[0x22];
        uVar35 = (undefined4)param_1[0x25];
        uVar36 = *(undefined4 *)((longlong)param_1 + 300);
        uVar37 = (undefined4)param_1[0x26];
        uVar38 = *(undefined4 *)((longlong)param_1 + 0x134);
      }
      *(undefined4 *)(param_1 + 0xb) = uVar3;
      *(undefined4 *)((longlong)param_1 + 0x5c) = uVar32;
      *(undefined4 *)(param_1 + 0xc) = uVar33;
      *(undefined4 *)((longlong)param_1 + 100) = uVar34;
      *(undefined4 *)(param_1 + 0xd) = uVar35;
      *(undefined4 *)((longlong)param_1 + 0x6c) = uVar36;
      *(undefined4 *)(param_1 + 0xe) = uVar37;
      *(undefined4 *)((longlong)param_1 + 0x74) = uVar38;
      *(short *)((longlong)param_1 + 0x1fc) = (short)*puVar21;
      break;
    case 0x14:
      if (*puVar21 == 0) {
        param_1[0xf] = param_1[0x27];
        param_1[0x10] = param_1[0x28];
        uVar3 = (undefined4)param_1[0x2b];
        uVar32 = *(undefined4 *)((longlong)param_1 + 0x15c);
        uVar33 = (undefined4)param_1[0x2c];
        uVar34 = *(undefined4 *)((longlong)param_1 + 0x164);
        param_1[0x11] = param_1[0x29];
        param_1[0x12] = param_1[0x2a];
        uVar35 = (undefined4)param_1[0x2d];
        uVar36 = *(undefined4 *)((longlong)param_1 + 0x16c);
        uVar37 = (undefined4)param_1[0x2e];
        uVar38 = *(undefined4 *)((longlong)param_1 + 0x174);
      }
      else {
        if (*puVar21 != 1) {
          cVar2 = *(char *)((longlong)param_1 + 0x33d);
          goto joined_r0x01e5dcf8f066;
        }
        param_1[0xf] = param_1[0x1f];
        param_1[0x10] = param_1[0x20];
        uVar3 = (undefined4)param_1[0x23];
        uVar32 = *(undefined4 *)((longlong)param_1 + 0x11c);
        uVar33 = (undefined4)param_1[0x24];
        uVar34 = *(undefined4 *)((longlong)param_1 + 0x124);
        param_1[0x11] = param_1[0x21];
        param_1[0x12] = param_1[0x22];
        uVar35 = (undefined4)param_1[0x25];
        uVar36 = *(undefined4 *)((longlong)param_1 + 300);
        uVar37 = (undefined4)param_1[0x26];
        uVar38 = *(undefined4 *)((longlong)param_1 + 0x134);
      }
      *(undefined4 *)(param_1 + 0x13) = uVar3;
      *(undefined4 *)((longlong)param_1 + 0x9c) = uVar32;
      *(undefined4 *)(param_1 + 0x14) = uVar33;
      *(undefined4 *)((longlong)param_1 + 0xa4) = uVar34;
      *(undefined4 *)(param_1 + 0x15) = uVar35;
      *(undefined4 *)((longlong)param_1 + 0xac) = uVar36;
      *(undefined4 *)(param_1 + 0x16) = uVar37;
      *(undefined4 *)((longlong)param_1 + 0xb4) = uVar38;
      *(short *)((longlong)param_1 + 0x1fe) = (short)*puVar21;
      break;
    case 0x15:
      if (*puVar21 == 0) {
        param_1[0x17] = param_1[0x27];
        param_1[0x18] = param_1[0x28];
        uVar3 = (undefined4)param_1[0x2b];
        uVar32 = *(undefined4 *)((longlong)param_1 + 0x15c);
        uVar33 = (undefined4)param_1[0x2c];
        uVar34 = *(undefined4 *)((longlong)param_1 + 0x164);
        param_1[0x19] = param_1[0x29];
        param_1[0x1a] = param_1[0x2a];
        uVar35 = (undefined4)param_1[0x2d];
        uVar36 = *(undefined4 *)((longlong)param_1 + 0x16c);
        uVar37 = (undefined4)param_1[0x2e];
        uVar38 = *(undefined4 *)((longlong)param_1 + 0x174);
      }
      else {
        if (*puVar21 != 1) {
          cVar2 = *(char *)((longlong)param_1 + 0x33d);
          goto joined_r0x01e5dcf8f066;
        }
        param_1[0x17] = param_1[0x1f];
        param_1[0x18] = param_1[0x20];
        uVar3 = (undefined4)param_1[0x23];
        uVar32 = *(undefined4 *)((longlong)param_1 + 0x11c);
        uVar33 = (undefined4)param_1[0x24];
        uVar34 = *(undefined4 *)((longlong)param_1 + 0x124);
        param_1[0x19] = param_1[0x21];
        param_1[0x1a] = param_1[0x22];
        uVar35 = (undefined4)param_1[0x25];
        uVar36 = *(undefined4 *)((longlong)param_1 + 300);
        uVar37 = (undefined4)param_1[0x26];
        uVar38 = *(undefined4 *)((longlong)param_1 + 0x134);
      }
      *(undefined4 *)(param_1 + 0x1b) = uVar3;
      *(undefined4 *)((longlong)param_1 + 0xdc) = uVar32;
      *(undefined4 *)(param_1 + 0x1c) = uVar33;
      *(undefined4 *)((longlong)param_1 + 0xe4) = uVar34;
      *(undefined4 *)(param_1 + 0x1d) = uVar35;
      *(undefined4 *)((longlong)param_1 + 0xec) = uVar36;
      *(undefined4 *)(param_1 + 0x1e) = uVar37;
      *(undefined4 *)((longlong)param_1 + 0xf4) = uVar38;
      *(short *)(param_1 + 0x40) = (short)*puVar21;
      break;
    case 0x16:
      if (*puVar21 == 0) {
        param_1[7] = param_1[0x27];
        param_1[8] = param_1[0x28];
        uVar3 = (undefined4)param_1[0x2b];
        uVar32 = *(undefined4 *)((longlong)param_1 + 0x15c);
        uVar33 = (undefined4)param_1[0x2c];
        uVar34 = *(undefined4 *)((longlong)param_1 + 0x164);
        param_1[9] = param_1[0x29];
        param_1[10] = param_1[0x2a];
        uVar35 = (undefined4)param_1[0x2d];
        uVar36 = *(undefined4 *)((longlong)param_1 + 0x16c);
        uVar37 = (undefined4)param_1[0x2e];
        uVar38 = *(undefined4 *)((longlong)param_1 + 0x174);
      }
      else {
        if (*puVar21 != 1) {
          cVar2 = *(char *)((longlong)param_1 + 0x33d);
          goto joined_r0x01e5dcf8f30f;
        }
        param_1[7] = param_1[0x1f];
        param_1[8] = param_1[0x20];
        uVar3 = (undefined4)param_1[0x23];
        uVar32 = *(undefined4 *)((longlong)param_1 + 0x11c);
        uVar33 = (undefined4)param_1[0x24];
        uVar34 = *(undefined4 *)((longlong)param_1 + 0x124);
        param_1[9] = param_1[0x21];
        param_1[10] = param_1[0x22];
        uVar35 = (undefined4)param_1[0x25];
        uVar36 = *(undefined4 *)((longlong)param_1 + 300);
        uVar37 = (undefined4)param_1[0x26];
        uVar38 = *(undefined4 *)((longlong)param_1 + 0x134);
      }
      *(undefined4 *)(param_1 + 0xb) = uVar3;
      *(undefined4 *)((longlong)param_1 + 0x5c) = uVar32;
      *(undefined4 *)(param_1 + 0xc) = uVar33;
      *(undefined4 *)((longlong)param_1 + 100) = uVar34;
      *(undefined4 *)(param_1 + 0xd) = uVar35;
      *(undefined4 *)((longlong)param_1 + 0x6c) = uVar36;
      *(undefined4 *)(param_1 + 0xe) = uVar37;
      *(undefined4 *)((longlong)param_1 + 0x74) = uVar38;
      param_1[0xf] = param_1[7];
      param_1[0x10] = param_1[8];
      param_1[0x11] = param_1[9];
      param_1[0x12] = param_1[10];
      param_1[0x13] = param_1[0xb];
      param_1[0x14] = param_1[0xc];
      param_1[0x15] = param_1[0xd];
      param_1[0x16] = param_1[0xe];
      param_1[0x17] = param_1[7];
      param_1[0x18] = param_1[8];
      param_1[0x19] = param_1[9];
      param_1[0x1a] = param_1[10];
      *(int *)(param_1 + 0x1b) = (int)param_1[0xb];
      *(undefined4 *)((longlong)param_1 + 0xdc) = *(undefined4 *)((longlong)param_1 + 0x5c);
      *(int *)(param_1 + 0x1c) = (int)param_1[0xc];
      *(undefined4 *)((longlong)param_1 + 0xe4) = *(undefined4 *)((longlong)param_1 + 100);
      param_1[0x1d] = param_1[0xd];
      param_1[0x1e] = param_1[0xe];
      *(short *)((longlong)param_1 + 0x1fc) = (short)*puVar21;
      *(short *)((longlong)param_1 + 0x1fe) = (short)*puVar21;
      *(short *)(param_1 + 0x40) = (short)*puVar21;
      break;
    case 0x17:
      uVar22 = *puVar21;
      if ((int)uVar22 < 0) goto LAB_1e5dcf9045f;
      if (0xffff < (int)uVar22) {
        uVar22 = 0xffff;
      }
      *(uint *)((longlong)param_1 + 0x1d4) = uVar22;
      break;
    case 0x18:
      *(undefined4 *)((longlong)param_1 + 0x1dc) = 1;
      param_1[0x69] = (longlong)&LAB_1e5dcf8c710;
      goto LAB_1e5dcf8e9af;
    case 0x19:
      *(undefined4 *)((longlong)param_1 + 0x1dc) = 0;
      param_1[0x69] = (longlong)&LAB_1e5dcf8c750;
      break;
    case 0x1a:
      *(uint *)(param_1 + 0x3b) = *puVar21;
      break;
    case 0x1b:
      iVar9 = 1;
      do {
        cVar2 = FUN_1e5dcf8c7d0(param_1);
        if (cVar2 == '\x01') goto LAB_1e5dcf8e9af;
        if ((char)param_1[0x44] == 'X') {
          iVar9 = iVar9 + 1;
        }
        else if ((char)param_1[0x44] == 'Y') {
          iVar9 = iVar9 + -1;
        }
      } while (iVar9 != 0);
      break;
    case 0x1c:
      if ((*puVar21 != 0) || (uVar22 != 0)) {
        iVar9 = (int)param_1[0x43] + *puVar21;
        *(int *)(param_1 + 0x43) = iVar9;
        if (-1 < iVar9) {
          iVar8 = (int)param_1[0x50];
joined_r0x01e5dcf90440:
          if ((iVar8 < 1) ||
             (iVar9 <= *(int *)(*(longlong *)(param_1[0x51] + -8 + (longlong)iVar8 * 0x18) + 8))) {
            *(undefined1 *)(param_1 + 0x45) = 0;
            if ((-1 < (int)*puVar21) ||
               (*(int *)(param_1 + 0x75) = (int)param_1[0x75] + 1,
               *(uint *)(param_1 + 0x75) <= *(uint *)((longlong)param_1 + 0x3ac))) break;
LAB_1e5dcf904c7:
            *(undefined4 *)(param_1 + 3) = 0x8b;
            break;
          }
        }
      }
LAB_1e5dcf9045f:
      *(undefined4 *)(param_1 + 3) = 0x84;
      break;
    case 0x1d:
      *(uint *)((longlong)param_1 + 0x1e4) = *puVar21;
      break;
    case 0x1e:
      *(uint *)(param_1 + 0x3d) = *puVar21;
      break;
    case 0x1f:
      uVar3 = FUN_1e5dcf77760(*puVar21);
      *(undefined4 *)((longlong)param_1 + 0x1ec) = uVar3;
      break;
    case 0x20:
      puVar21[1] = *puVar21;
      break;
    case 0x21:
    case 0x59:
    case 0x7e:
    case 0x7f:
      break;
    case 0x22:
      *(undefined4 *)((longlong)param_1 + 0x34) = 0;
      break;
    case 0x23:
      uVar22 = *puVar21;
      *puVar21 = puVar21[1];
      puVar21[1] = uVar22;
      break;
    case 0x24:
      *puVar21 = *(uint *)((longlong)param_1 + 0x1c);
      break;
    case 0x25:
      uVar7 = *puVar21;
      if (((int)uVar7 < 1) || ((int)uVar22 < (int)uVar7)) {
        if (*(char *)((longlong)param_1 + 0x33d) != '\0') {
          *(undefined4 *)(param_1 + 3) = 0x86;
        }
        *puVar21 = 0;
      }
      else {
        *puVar21 = *(uint *)(lVar15 + (longlong)(int)((int)param_1[6] - uVar7) * 4);
      }
      break;
    case 0x26:
      uVar7 = *puVar21;
      if (((int)uVar7 < 1) || ((int)uVar22 < (int)uVar7)) goto LAB_1e5dcf8eb64;
      iVar9 = uVar22 - uVar7;
      uVar3 = *(undefined4 *)(lVar15 + (longlong)iVar9 * 4);
      FUN_1e5dd16b4d0(lVar15 + (longlong)iVar9 * 4,lVar15 + (longlong)(iVar9 + 1) * 4,
                      (longlong)(int)(uVar7 - 1) << 2);
      *(undefined4 *)(param_1[5] + -4 + (longlong)(int)param_1[6] * 4) = uVar3;
      break;
    case 0x27:
      uVar16 = (ushort)*puVar21;
      if (uVar16 < *(ushort *)((longlong)param_1 + 0x84)) {
        uVar27 = (ushort)puVar21[1];
        if (uVar27 < *(ushort *)((longlong)param_1 + 0x44)) {
          piVar18 = (int *)(param_1[0x12] + (ulonglong)uVar16 * 8);
          iVar9 = (*(code *)param_1[0x6a])
                            (param_1,*(int *)(param_1[10] + (ulonglong)uVar27 * 8) - *piVar18,
                             *(int *)(param_1[10] + 4 + (ulonglong)uVar27 * 8) - piVar18[1]);
          (*(code *)param_1[0x6d])(param_1,param_1 + 0xf,uVar16,iVar9 / 2);
          (*(code *)param_1[0x6d])(param_1,param_1 + 7,uVar27,-(iVar9 / 2));
          break;
        }
      }
LAB_1e5dcf8eb64:
      cVar2 = *(char *)((longlong)param_1 + 0x33d);
joined_r0x01e5dcf8f066:
      if (cVar2 != '\0') {
LAB_1e5dcf90ab6:
        *(undefined4 *)(param_1 + 3) = 0x86;
      }
      break;
    case 0x28:
    case 0x7b:
    case 0x83:
    case 0x84:
    case 0x8f:
    case 0x90:
switchD_1e5dcf8e927_caseD_28:
      FUN_1e5dcf8c2a0(param_1);
      break;
    case 0x29:
      if (*(ushort *)((longlong)param_1 + 0x44) <= (ushort)*puVar21) {
        cVar2 = *(char *)((longlong)param_1 + 0x33d);
        goto joined_r0x01e5dcf8f066;
      }
      bVar1 = 0xf7;
      if (*(short *)((longlong)param_1 + 0x1ce) == 0) {
        bVar1 = 0xff;
      }
      pbVar19 = (byte *)(param_1[0xc] + (ulonglong)(ushort)*puVar21);
      bVar5 = bVar1 & 0xef;
      if ((short)param_1[0x3a] == 0) {
        bVar5 = bVar1;
      }
      *pbVar19 = *pbVar19 & bVar5;
      break;
    case 0x2a:
      uVar22 = puVar21[1];
      uVar7 = (int)param_1[0x4f] + 1;
      if (uVar22 < uVar7) {
        puVar14 = (undefined4 *)param_1[0x4c];
        if (puVar14 != (undefined4 *)0x0) {
          puVar13 = puVar14 + (ulonglong)uVar22 * 5;
        }
        if ((uVar7 == *(uint *)(param_1 + 0x4b)) && (puVar13[3] == uVar22)) {
LAB_1e5dcf8f11c:
          if (*(char *)(puVar13 + 4) != '\0') {
            if (*(int *)((longlong)param_1 + 0x284) <= (int)param_1[0x50]) goto LAB_1e5dcf8f7d7;
            if (0 < (int)*puVar21) {
              puVar14 = (undefined4 *)(param_1[0x51] + (longlong)(int)param_1[0x50] * 0x18);
              *puVar14 = (int)param_1[0x41];
              puVar14[1] = (int)param_1[0x43] + 1;
              puVar14[2] = *puVar21;
              *(undefined4 **)(puVar14 + 4) = puVar13;
              *(int *)(param_1 + 0x50) = (int)param_1[0x50] + 1;
              FUN_1e5dcf8a810(param_1,*puVar13,puVar13[1]);
              *(undefined1 *)(param_1 + 0x45) = 0;
              *(uint *)(param_1 + 0x74) = (int)param_1[0x74] + *puVar21;
              if (*(uint *)((longlong)param_1 + 0x3a4) < *(uint *)(param_1 + 0x74))
              goto LAB_1e5dcf904c7;
            }
            break;
          }
        }
        else if (puVar14 != (undefined4 *)0x0) {
          for (puVar13 = puVar14; puVar13 < puVar14 + (ulonglong)*(uint *)(param_1 + 0x4b) * 5;
              puVar13 = puVar13 + 5) {
            if (puVar13[3] == uVar22) goto LAB_1e5dcf8f11c;
          }
          if (puVar13 != puVar14 + (ulonglong)*(uint *)(param_1 + 0x4b) * 5) goto LAB_1e5dcf8f11c;
        }
      }
      goto LAB_1e5dcf8f54a;
    case 0x2b:
      uVar22 = *puVar21;
      uVar7 = (int)param_1[0x4f] + 1;
      if ((uVar22 < uVar7) && (puVar13 = (undefined4 *)param_1[0x4c], puVar13 != (undefined4 *)0x0))
      {
        puVar14 = puVar13 + (ulonglong)uVar22 * 5;
        if ((uVar7 != *(uint *)(param_1 + 0x4b)) || (puVar14[3] != uVar22)) {
          for (puVar14 = puVar13; puVar14 < puVar13 + (ulonglong)*(uint *)(param_1 + 0x4b) * 5;
              puVar14 = puVar14 + 5) {
            if (puVar14[3] == uVar22) goto LAB_1e5dcf8f218;
          }
          if (puVar14 == puVar13 + (ulonglong)*(uint *)(param_1 + 0x4b) * 5) goto LAB_1e5dcf8f54a;
        }
LAB_1e5dcf8f218:
        if (*(char *)(puVar14 + 4) != '\0') {
          if (*(int *)((longlong)param_1 + 0x284) <= (int)param_1[0x50]) goto LAB_1e5dcf8f7d7;
          puVar13 = (undefined4 *)(param_1[0x51] + (longlong)(int)param_1[0x50] * 0x18);
          *puVar13 = (int)param_1[0x41];
          lVar15 = param_1[0x43];
          puVar13[2] = 1;
          puVar13[1] = (int)lVar15 + 1;
          *(undefined4 **)(puVar13 + 4) = puVar14;
          *(int *)(param_1 + 0x50) = (int)param_1[0x50] + 1;
          FUN_1e5dcf8a810(param_1,*puVar14,puVar14[1]);
          *(undefined1 *)(param_1 + 0x45) = 0;
          goto LAB_1e5dcf8e9af;
        }
      }
LAB_1e5dcf8f54a:
      *(undefined4 *)(param_1 + 3) = 0x86;
      goto LAB_1e5dcf8e9af;
    case 0x2c:
      FUN_1e5dcf8a500(param_1);
      break;
    case 0x2d:
      iVar9 = (int)param_1[0x50];
      if (iVar9 < 1) {
        *(undefined4 *)(param_1 + 3) = 0x88;
      }
      else {
        *(int *)(param_1 + 0x50) = iVar9 + -1;
        lVar15 = param_1[0x51];
        piVar18 = (int *)(lVar15 + -0x10 + (longlong)iVar9 * 0x18);
        *piVar18 = *piVar18 + -1;
        lVar15 = lVar15 + (longlong)iVar9 * 0x18;
        *(undefined1 *)(param_1 + 0x45) = 0;
        if (*(int *)(lVar15 + -0x10) < 1) {
          FUN_1e5dcf8a810(param_1,*(undefined4 *)(lVar15 + -0x18),*(undefined4 *)(lVar15 + -0x14));
        }
        else {
          *(int *)(param_1 + 0x50) = (int)param_1[0x50] + 1;
          *(undefined4 *)(param_1 + 0x43) = *(undefined4 *)(*(longlong *)(lVar15 + -8) + 4);
        }
      }
      break;
    case 0x2e:
    case 0x2f:
      uVar16 = (ushort)*puVar21;
      if (*(ushort *)((longlong)param_1 + 0x44) <= uVar16) {
        cVar2 = *(char *)((longlong)param_1 + 0x33d);
joined_r0x01e5dcf8f30f:
        if (cVar2 == '\0') break;
        goto LAB_1e5dcf90ab6;
      }
      if ((uVar29 & 1) != 0) {
        iVar9 = (*(code *)param_1[0x6a])
                          (param_1,*(undefined4 *)(param_1[10] + (ulonglong)uVar16 * 8),
                           *(undefined4 *)(param_1[10] + 4 + (ulonglong)uVar16 * 8));
        if ((code *)param_1[0x69] == FUN_1e5dcf8c660) {
          iVar8 = FUN_1e5dcf8c660();
          puVar13 = (undefined4 *)(ulonglong)(uint)(iVar8 - iVar9);
        }
        else {
          iVar8 = (*(code *)param_1[0x69])(param_1,iVar9,3);
          puVar13 = (undefined4 *)(ulonglong)(uint)(iVar8 - iVar9);
        }
      }
      (*(code *)param_1[0x6d])(param_1,param_1 + 7,uVar16,puVar13);
      *(ushort *)(param_1 + 0x38) = uVar16;
      *(ushort *)((longlong)param_1 + 0x1c2) = uVar16;
      break;
    case 0x30:
    case 0x31:
      FUN_1e5dcf8ae50(param_1);
      break;
    case 0x32:
    case 0x33:
      FUN_1e5dcf8bb90(param_1);
      break;
    case 0x34:
    case 0x35:
      FUN_1e5dcf8b910(param_1);
      break;
    case 0x36:
    case 0x37:
      FUN_1e5dcf8bf90(param_1);
      break;
    case 0x38:
      FUN_1e5dcf8bda0(param_1);
      break;
    case 0x39:
      FUN_1e5dcf8a880(param_1);
      break;
    case 0x3a:
    case 0x3b:
      uVar16 = (ushort)*puVar21;
      uVar29 = (ulonglong)uVar16;
      if ((*(ushort *)((longlong)param_1 + 0x84) <= uVar16) ||
         (*(ushort *)((longlong)param_1 + 0x44) <= *(ushort *)(param_1 + 0x38)))
      goto LAB_1e5dcf8eb64;
      if (*(short *)((longlong)param_1 + 0x1fe) == 0) {
        lVar15 = uVar29 * 8;
        *(undefined8 *)(lVar15 + param_1[0x11]) =
             *(undefined8 *)(param_1[9] + (ulonglong)*(ushort *)(param_1 + 0x38) * 8);
        (*(code *)param_1[0x6e])(param_1,param_1 + 0xf,uVar16,puVar21[1]);
        *(undefined8 *)(lVar15 + param_1[0x12]) = *(undefined8 *)(lVar15 + param_1[0x11]);
      }
      iVar9 = (*(code *)param_1[0x6a])
                        (param_1,*(int *)(param_1[0x12] + uVar29 * 8) -
                                 *(int *)(param_1[10] + (ulonglong)*(ushort *)(param_1 + 0x38) * 8),
                         *(int *)(param_1[0x12] + 4 + uVar29 * 8) -
                         *(int *)(param_1[10] + 4 + (ulonglong)*(ushort *)(param_1 + 0x38) * 8));
      (*(code *)param_1[0x6d])(param_1,param_1 + 0xf,uVar16,puVar21[1] - iVar9);
      *(short *)((longlong)param_1 + 0x1c2) = (short)param_1[0x38];
      *(ushort *)((longlong)param_1 + 0x1c4) = uVar16;
      if ((*(byte *)(param_1 + 0x44) & 1) != 0) {
        *(ushort *)(param_1 + 0x38) = uVar16;
      }
      goto LAB_1e5dcf8e9af;
    case 0x3c:
      piVar18 = (int *)((longlong)param_1 + 0x1d4);
      if ((*(int *)((longlong)param_1 + 0x1c) < *piVar18) ||
         (*(ushort *)((longlong)param_1 + 0x44) <= *(ushort *)(param_1 + 0x38))) {
        if (*(char *)((longlong)param_1 + 0x33d) != '\0') {
          *(undefined4 *)(param_1 + 3) = 0x86;
        }
      }
      else if (0 < *piVar18) {
        do {
          lVar15 = param_1[6];
          *(int *)(param_1 + 6) = (int)lVar15 + -1;
          uVar16 = *(ushort *)(param_1[5] + -4 + (longlong)(int)lVar15 * 4);
          if (uVar16 < *(ushort *)((longlong)param_1 + 0x84)) {
            iVar9 = (*(code *)param_1[0x6a])
                              (param_1,*(int *)(param_1[0x12] + (ulonglong)uVar16 * 8) -
                                       *(int *)(param_1[10] +
                                               (ulonglong)*(ushort *)(param_1 + 0x38) * 8),
                               *(int *)(param_1[0x12] + 4 + (ulonglong)uVar16 * 8) -
                               *(int *)(param_1[10] + 4 + (ulonglong)*(ushort *)(param_1 + 0x38) * 8
                                       ));
            (*(code *)param_1[0x6d])(param_1,param_1 + 0xf,uVar16,-iVar9);
          }
          else if (*(char *)((longlong)param_1 + 0x33d) != '\0') goto LAB_1e5dcf8f54a;
          *piVar18 = *piVar18 + -1;
        } while (0 < *piVar18);
        *(undefined4 *)((longlong)param_1 + 0x1d4) = 1;
        *(int *)((longlong)param_1 + 0x34) = (int)param_1[6];
        goto LAB_1e5dcf8e9af;
      }
      *piVar18 = 1;
      *(int *)((longlong)param_1 + 0x34) = (int)param_1[6];
      goto LAB_1e5dcf8e9af;
    case 0x3d:
      *(undefined4 *)((longlong)param_1 + 0x1dc) = 2;
      param_1[0x69] = (longlong)&LAB_1e5dcf8c6d0;
      break;
    case 0x3e:
    case 0x3f:
      uVar16 = (ushort)*puVar21;
      uVar29 = (ulonglong)uVar16;
      if ((uVar16 < *(ushort *)((longlong)param_1 + 0x44)) &&
         (puVar21[1] < *(uint *)((longlong)param_1 + 0x22c))) {
        if ((code *)param_1[0x70] == (code *)&LAB_1e5dcf8c560) {
          iVar9 = *(int *)(param_1[0x46] + (ulonglong)puVar21[1] * 4);
        }
        else {
          iVar9 = (*(code *)param_1[0x70])(param_1);
        }
        if (*(short *)((longlong)param_1 + 0x1fc) == 0) {
          lVar15 = uVar29 * 8;
          uVar3 = FUN_1e5dcf8de30(iVar9,(int)*(short *)((longlong)param_1 + 0x1ce));
          *(undefined4 *)(lVar15 + param_1[9]) = uVar3;
          uVar3 = FUN_1e5dcf8de30(iVar9,(int)(short)param_1[0x3a]);
          *(undefined4 *)(lVar15 + 4 + param_1[9]) = uVar3;
          *(undefined8 *)(lVar15 + param_1[10]) = *(undefined8 *)(lVar15 + param_1[9]);
        }
        iVar8 = (*(code *)param_1[0x6a])
                          (param_1,*(undefined4 *)(param_1[10] + uVar29 * 8),
                           *(undefined4 *)(param_1[10] + 4 + uVar29 * 8));
        if ((*(byte *)(param_1 + 0x44) & 1) != 0) {
          iVar10 = iVar9 - iVar8;
          if (iVar10 < 0) {
            iVar10 = iVar8 - iVar9;
          }
          if (*(int *)((longlong)param_1 + 0x1e4) < iVar10) {
            iVar9 = iVar8;
          }
          if ((code *)param_1[0x69] == FUN_1e5dcf8c660) {
            iVar9 = FUN_1e5dcf8c660();
          }
          else {
            iVar9 = (*(code *)param_1[0x69])(param_1,iVar9,3);
          }
        }
        (*(code *)param_1[0x6d])(param_1,param_1 + 7,uVar16,iVar9 - iVar8);
        *(ushort *)(param_1 + 0x38) = uVar16;
        *(ushort *)((longlong)param_1 + 0x1c2) = uVar16;
      }
      else {
        if (*(char *)((longlong)param_1 + 0x33d) != '\0') {
          *(undefined4 *)(param_1 + 3) = 0x86;
        }
        *(ushort *)(param_1 + 0x38) = uVar16;
        *(ushort *)((longlong)param_1 + 0x1c2) = uVar16;
      }
      break;
    case 0x40:
      bVar1 = *(byte *)((longlong)(int)param_1[0x43] + 1 + param_1[0x42]);
      if ((iVar8 - *(int *)((longlong)param_1 + 0x1c)) + 1U <= (uint)bVar1) {
LAB_1e5dcf8f7d7:
        *(undefined4 *)(param_1 + 3) = 0x82;
        break;
      }
      uVar16 = 1;
      if (bVar1 != 0) {
        do {
          uVar27 = uVar16 + 1;
          puVar21[(ulonglong)uVar16 - 1] =
               (uint)*(byte *)((longlong)(int)((int)param_1[0x43] + (uint)uVar16) + 1 +
                              param_1[0x42]);
          uVar16 = uVar27;
        } while (uVar27 <= bVar1);
      }
      *(int *)((longlong)param_1 + 0x34) = *(int *)((longlong)param_1 + 0x34) + (uint)bVar1;
      goto LAB_1e5dcf8e9af;
    case 0x41:
      bVar1 = *(byte *)((longlong)(int)param_1[0x43] + 1 + param_1[0x42]);
      uVar29 = (ulonglong)bVar1;
      if ((iVar8 - *(int *)((longlong)param_1 + 0x1c)) + 1U <= (uint)bVar1) goto LAB_1e5dcf8f7d7;
      *(int *)(param_1 + 0x43) = (int)param_1[0x43] + 2;
      if (bVar1 != 0) {
        do {
          iVar9 = (int)param_1[0x43];
          *(int *)(param_1 + 0x43) = iVar9 + 2;
          *puVar21 = (int)(short)((ushort)*(byte *)((longlong)iVar9 + param_1[0x42]) * 0x100 +
                                 (ushort)*(byte *)((longlong)iVar9 + 1 + param_1[0x42]));
          uVar29 = uVar29 - 1;
          puVar21 = puVar21 + 1;
        } while (uVar29 != 0);
      }
      *(int *)((longlong)param_1 + 0x34) = *(int *)((longlong)param_1 + 0x34) + (uint)bVar1;
      *(undefined1 *)(param_1 + 0x45) = 0;
      break;
    case 0x42:
      uVar22 = *puVar21;
      if (*(ushort *)(param_1 + 0x59) <= uVar22) {
        cVar2 = *(char *)((longlong)param_1 + 0x33d);
        goto joined_r0x01e5dcf8f066;
      }
      if ((*(int *)((longlong)param_1 + 0x204) == 3) && (param_1[0x5a] != param_1[0x5c])) {
        lVar15 = FUN_1e5dcf7cd80(param_1[2],4,(short)param_1[0x5b],*(ushort *)(param_1 + 0x59),
                                 param_1[0x5c],local_res8);
        param_1[0x5c] = lVar15;
        *(int *)(param_1 + 3) = local_res8[0];
        if (local_res8[0] != 0) break;
        *(ushort *)(param_1 + 0x5b) = *(ushort *)(param_1 + 0x59);
        FUN_1e5dd16b4d0(lVar15,param_1[0x5a],(ulonglong)*(ushort *)(param_1 + 0x59) << 2);
        param_1[0x5a] = param_1[0x5c];
      }
      *(uint *)(param_1[0x5a] + (ulonglong)uVar22 * 4) = puVar21[1];
      break;
    case 0x43:
      if (*puVar21 < (uint)*(ushort *)(param_1 + 0x59)) {
        *puVar21 = *(uint *)(param_1[0x5a] + (ulonglong)*puVar21 * 4);
      }
      else {
LAB_1e5dcf8f9a0:
        if (*(char *)((longlong)param_1 + 0x33d) != '\0') goto LAB_1e5dcf90ab6;
        *puVar21 = 0;
      }
      break;
    case 0x44:
      uVar22 = *puVar21;
      if (*(uint *)((longlong)param_1 + 0x22c) <= uVar22) {
        cVar2 = *(char *)((longlong)param_1 + 0x33d);
        goto joined_r0x01e5dcf8f066;
      }
      uVar7 = puVar21[1];
      if ((code *)param_1[0x71] != FUN_1e5dcf91a20) {
        (*(code *)param_1[0x71])(param_1,uVar22,uVar7);
        break;
      }
      FUN_1e5dcf8c370();
      if ((int)param_1[3] == 0) {
        *(uint *)(param_1[0x46] + (ulonglong)uVar22 * 4) = uVar7;
      }
      goto LAB_1e5dcf8e9af;
    case 0x45:
      if (*(uint *)((longlong)param_1 + 0x22c) <= *puVar21) goto LAB_1e5dcf8f9a0;
      if ((code *)param_1[0x70] == (code *)&LAB_1e5dcf8c560) {
        *puVar21 = *(uint *)(param_1[0x46] + (ulonglong)*puVar21 * 4);
      }
      else {
        uVar22 = (*(code *)param_1[0x70])(param_1);
        *puVar21 = uVar22;
      }
      break;
    case 0x46:
    case 0x47:
      if (*puVar21 < (uint)*(ushort *)((longlong)param_1 + 0xc4)) {
        lVar15 = (ulonglong)*puVar21 * 8;
        if ((uVar29 & 1) == 0) {
          uVar22 = (*(code *)param_1[0x6a])
                             (param_1,*(undefined4 *)(param_1[0x1a] + lVar15),
                              *(undefined4 *)(param_1[0x1a] + 4 + lVar15));
          *puVar21 = uVar22;
        }
        else {
          uVar22 = (*(code *)param_1[0x6b])
                             (param_1,*(undefined4 *)(param_1[0x19] + lVar15),
                              *(undefined4 *)(param_1[0x19] + 4 + lVar15));
          *puVar21 = uVar22;
        }
      }
      else {
        if (*(char *)((longlong)param_1 + 0x33d) != '\0') {
          *(undefined4 *)(param_1 + 3) = 0x86;
        }
        *puVar21 = 0;
      }
      break;
    case 0x48:
      uVar16 = (ushort)*puVar21;
      if (*(ushort *)((longlong)param_1 + 0xc4) <= uVar16) {
        cVar2 = *(char *)((longlong)param_1 + 0x33d);
        goto joined_r0x01e5dcf8f066;
      }
      lVar15 = (ulonglong)uVar16 * 8;
      iVar9 = (*(code *)param_1[0x6a])
                        (param_1,*(undefined4 *)(lVar15 + param_1[0x1a]),
                         *(undefined4 *)(lVar15 + 4 + param_1[0x1a]));
      (*(code *)param_1[0x6d])(param_1,param_1 + 0x17,uVar16,puVar21[1] - iVar9);
      if ((short)param_1[0x40] == 0) {
        *(undefined8 *)(lVar15 + param_1[0x19]) = *(undefined8 *)(lVar15 + param_1[0x1a]);
      }
      goto LAB_1e5dcf8e9af;
    case 0x49:
    case 0x4a:
      FUN_1e5dcf8b0e0(param_1);
      break;
    case 0x4b:
      if ((code *)param_1[0x6f] == (code *)&LAB_1e5dcf8a020) {
        *puVar21 = (uint)*(ushort *)(param_1 + 0x34);
      }
      else {
        uVar22 = (*(code *)param_1[0x6f])(param_1);
        *puVar21 = uVar22;
      }
      break;
    case 0x4c:
      if (*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) == 0x23) {
        if ((code *)param_1[0x6f] == (code *)&LAB_1e5dcf8a020) {
          *puVar21 = (uint)*(ushort *)(param_1 + 0x34);
        }
        else {
          uVar22 = (*(code *)param_1[0x6f])(param_1);
          *puVar21 = uVar22;
        }
      }
      else {
        *puVar21 = *(uint *)(param_1 + 0x2f);
      }
      break;
    case 0x4d:
      *(undefined1 *)(param_1 + 0x3c) = 1;
      break;
    case 0x4e:
      *(undefined1 *)(param_1 + 0x3c) = 0;
      break;
    case 0x4f:
      *(undefined4 *)(param_1 + 3) = 0x87;
      break;
    case 0x50:
      *puVar21 = (uint)((int)*puVar21 < (int)puVar21[1]);
      break;
    case 0x51:
      *puVar21 = (uint)((int)*puVar21 <= (int)puVar21[1]);
      break;
    case 0x52:
      *puVar21 = (uint)((int)puVar21[1] < (int)*puVar21);
      break;
    case 0x53:
      *puVar21 = (uint)((int)puVar21[1] <= (int)*puVar21);
      break;
    case 0x54:
      *puVar21 = (uint)(*puVar21 == puVar21[1]);
      break;
    case 0x55:
      *puVar21 = (uint)(*puVar21 != puVar21[1]);
      break;
    case 0x56:
      uVar22 = *puVar21;
      if ((code *)param_1[0x69] == (code *)&LAB_1e5dcf8c6d0) {
        if ((int)uVar22 < 0) {
          uVar22 = -(((int)param_1[0x37] - uVar22) + 0x10 & 0xffffffe0);
          puVar14 = (undefined4 *)(ulonglong)uVar22;
          if (0 < (int)uVar22) {
            puVar14 = puVar13;
          }
          *puVar21 = (uint)(((byte)puVar14 & 0x7f) == 0x40);
        }
        else {
          uVar22 = uVar22 + (int)param_1[0x37] + 0x10 & 0xffffffe0;
          if (-1 < (int)uVar22) {
            puVar13 = (undefined4 *)(ulonglong)uVar22;
          }
          *puVar21 = (uint)(((byte)puVar13 & 0x7f) == 0x40);
        }
      }
      else {
        bVar1 = (*(code *)param_1[0x69])(param_1,uVar22,3);
        *puVar21 = (uint)((bVar1 & 0x7f) == 0x40);
      }
      break;
    case 0x57:
      uVar22 = *puVar21;
      if ((code *)param_1[0x69] == (code *)&LAB_1e5dcf8c6d0) {
        if ((int)uVar22 < 0) {
          uVar22 = -(((int)param_1[0x37] - uVar22) + 0x10 & 0xffffffe0);
          puVar14 = (undefined4 *)(ulonglong)uVar22;
          if (0 < (int)uVar22) {
            puVar14 = puVar13;
          }
          *puVar21 = (uint)(((ulonglong)puVar14 & 0x7f) == 0);
        }
        else {
          uVar22 = (int)param_1[0x37] + 0x10 + uVar22 & 0xffffffe0;
          if (-1 < (int)uVar22) {
            puVar13 = (undefined4 *)(ulonglong)uVar22;
          }
          *puVar21 = (uint)(((ulonglong)puVar13 & 0x7f) == 0);
        }
      }
      else {
        uVar22 = (*(code *)param_1[0x69])(param_1,uVar22,3);
        *puVar21 = (uint)((uVar22 & 0x7f) == 0);
      }
      break;
    case 0x58:
      iVar9 = 1;
      if (*puVar21 == 0) {
        bVar31 = false;
        do {
          cVar2 = FUN_1e5dcf8c7d0(param_1);
          if (cVar2 == '\x01') break;
          cVar2 = (char)param_1[0x44];
          iVar8 = iVar9;
          if (cVar2 == '\x1b') {
LAB_1e5dcf8fd4a:
            bVar31 = iVar9 == 1;
            iVar9 = iVar8;
          }
          else if (cVar2 == 'X') {
            iVar9 = iVar9 + 1;
          }
          else if (cVar2 == 'Y') {
            iVar8 = iVar9 + -1;
            goto LAB_1e5dcf8fd4a;
          }
        } while (!bVar31);
        break;
      }
      goto LAB_1e5dcf8e9af;
    case 0x5a:
      if ((*puVar21 == 0) || (puVar21[1] == 0)) {
        *puVar21 = 0;
      }
      else {
        *puVar21 = 1;
      }
      goto LAB_1e5dcf8e9af;
    case 0x5b:
      if ((*puVar21 == 0) && (puVar21[1] == 0)) {
        *puVar21 = 0;
      }
      else {
        *puVar21 = 1;
      }
      goto LAB_1e5dcf8e9af;
    case 0x5c:
      *puVar21 = (uint)(*puVar21 == 0);
      break;
    case 0x5d:
      if ((code *)param_1[0x6f] == (code *)&LAB_1e5dcf8a020) {
        uVar22 = (uint)*(ushort *)(param_1 + 0x34);
      }
      else {
        uVar22 = (*(code *)param_1[0x6f])(param_1);
      }
      uVar7 = *puVar21;
      uVar20 = 1;
      if (uVar7 == 0) {
LAB_1e5dcf8ff0f:
        *(int *)((longlong)param_1 + 0x34) = (int)param_1[6];
      }
      else {
        do {
          iVar9 = (int)param_1[6];
          if (iVar9 < 2) {
            if (*(char *)((longlong)param_1 + 0x33d) != '\0') {
              *(undefined4 *)(param_1 + 3) = 0x81;
            }
            *(undefined4 *)(param_1 + 6) = 0;
            goto LAB_1e5dcf8ff0f;
          }
          *(int *)(param_1 + 6) = iVar9 + -2;
          uVar16 = *(ushort *)(param_1[5] + -4 + (longlong)iVar9 * 4);
          uVar23 = *(uint *)(param_1[5] + -8 + (longlong)iVar9 * 4);
          if (uVar16 < *(ushort *)((longlong)param_1 + 0x44)) {
            uVar24 = uVar23 >> 4 & 0xf;
            if ((char)param_1[0x44] == 'q') {
              uVar24 = uVar24 + 0x10;
            }
            else if ((char)param_1[0x44] == 'r') {
              uVar24 = uVar24 + 0x20;
            }
            if ((uVar22 == *(ushort *)(param_1 + 0x3e) + uVar24) &&
               (((uVar23 = uVar23 & 0xf, *(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) != 0x28 ||
                 (*(char *)((longlong)param_1 + 0x39b) == '\0')) ||
                (((*(char *)((longlong)param_1 + 0x39c) == '\0' ||
                  (*(char *)((longlong)param_1 + 0x39d) == '\0')) &&
                 (((*(char *)((longlong)param_1 + 0x33c) != '\0' && ((short)param_1[0x3a] != 0)) ||
                  ((*(byte *)((ulonglong)uVar16 + param_1[0xc]) & 0x10) != 0)))))))) {
              (*(code *)param_1[0x6d])
                        (param_1,param_1 + 7,uVar16,
                         (-7 - (uint)(uVar23 < 8)) + uVar23 <<
                         (6U - (char)*(undefined2 *)((longlong)param_1 + 0x1f2) & 0x1f));
            }
          }
          else if (*(char *)((longlong)param_1 + 0x33d) != '\0') {
            *(undefined4 *)(param_1 + 3) = 0x86;
          }
          uVar20 = uVar20 + 1;
        } while (uVar20 <= uVar7);
        *(int *)((longlong)param_1 + 0x34) = (int)param_1[6];
      }
      break;
    case 0x5e:
      *(short *)(param_1 + 0x3e) = (short)*puVar21;
      break;
    case 0x5f:
      if (6 < *puVar21) goto LAB_1e5dcf9045f;
      *(short *)((longlong)param_1 + 0x1f2) = (short)*puVar21;
      break;
    case 0x60:
      *puVar21 = *puVar21 + puVar21[1];
      break;
    case 0x61:
      *puVar21 = *puVar21 - puVar21[1];
      break;
    case 0x62:
      if (puVar21[1] == 0) {
        *(undefined4 *)(param_1 + 3) = 0x85;
      }
      else {
        uVar22 = FUN_1e5dcf776e0(*puVar21);
        *puVar21 = uVar22;
      }
      break;
    case 99:
      uVar22 = FUN_1e5dcf77650(*puVar21,puVar21[1],0x40);
      *puVar21 = uVar22;
      break;
    case 100:
      if ((int)*puVar21 < 0) {
        *puVar21 = -*puVar21;
      }
      goto LAB_1e5dcf8e9af;
    case 0x65:
      *puVar21 = -*puVar21;
      break;
    case 0x66:
      *puVar21 = *puVar21 & 0xffffffc0;
      break;
    case 0x67:
      *puVar21 = *puVar21 + 0x3f & 0xffffffc0;
      break;
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x6b:
      uVar22 = *puVar21;
      uVar7 = (uint)uVar29 & 3;
      if ((code *)param_1[0x69] == FUN_1e5dcf8c660) {
        uVar20 = *(uint *)((longlong)param_1 + 0x2ec);
        iVar8 = (int)param_1[0x5e] - uVar20;
        iVar9 = *(int *)((longlong)param_1 + (ulonglong)uVar7 * 4 + 0x1ac);
        if ((int)uVar22 < 0) {
          iVar9 = iVar9 + (iVar8 - uVar22);
          uVar22 = (iVar9 % (int)param_1[0x5d] - uVar20) - iVar9;
          if ((int)uVar22 < 1) goto LAB_1e5dcf90058;
          *puVar21 = -uVar20;
        }
        else {
          iVar9 = iVar9 + iVar8 + uVar22;
          uVar22 = iVar9 + (uVar20 - iVar9 % (int)param_1[0x5d]);
          if (-1 < (int)uVar22) {
            uVar20 = uVar22;
          }
          *puVar21 = uVar20;
        }
      }
      else {
        uVar22 = (*(code *)param_1[0x69])(param_1,uVar22,uVar7);
LAB_1e5dcf90058:
        *puVar21 = uVar22;
      }
      break;
    case 0x6c:
    case 0x6d:
    case 0x6e:
    case 0x6f:
      uVar22 = *puVar21;
      iVar9 = *(int *)((longlong)param_1 + (ulonglong)(*(byte *)(param_1 + 0x44) & 3) * 4 + 0x1ac);
      if ((int)uVar22 < 0) {
        uVar22 = uVar22 - iVar9;
        if (0 < (int)uVar22) {
          uVar22 = 0;
        }
        *puVar21 = uVar22;
      }
      else {
        uVar22 = iVar9 + uVar22;
        uVar7 = 0;
        if (-1 < (int)uVar22) {
          uVar7 = uVar22;
        }
        *puVar21 = uVar7;
      }
      break;
    case 0x70:
      uVar22 = *puVar21;
      if (*(uint *)((longlong)param_1 + 0x22c) <= uVar22) {
        cVar2 = *(char *)((longlong)param_1 + 0x33d);
        goto joined_r0x01e5dcf8f066;
      }
      uVar3 = FUN_1e5dcf77760(puVar21[1]);
      *(undefined4 *)(param_1[0x46] + (ulonglong)uVar22 * 4) = uVar3;
      break;
    case 0x71:
    case 0x72:
      FUN_1e5dcf8a390(param_1);
      break;
    case 0x73:
    case 0x74:
    case 0x75:
      if ((code *)param_1[0x6f] == (code *)&LAB_1e5dcf8a020) {
        uVar22 = (uint)*(ushort *)(param_1 + 0x34);
      }
      else {
        uVar22 = (*(code *)param_1[0x6f])(param_1);
      }
      uVar7 = *puVar21;
      uVar20 = 1;
      if (uVar7 != 0) {
        do {
          iVar9 = (int)param_1[6];
          if (iVar9 < 2) {
            if (*(char *)((longlong)param_1 + 0x33d) != '\0') {
              *(undefined4 *)(param_1 + 3) = 0x81;
            }
            *(undefined4 *)(param_1 + 6) = 0;
            *(undefined4 *)((longlong)param_1 + 0x34) = 0;
            goto LAB_1e5dcf8e9af;
          }
          *(int *)(param_1 + 6) = iVar9 + -2;
          uVar23 = *(uint *)(param_1[5] + -4 + (longlong)iVar9 * 4);
          uVar24 = *(uint *)(param_1[5] + -8 + (longlong)iVar9 * 4);
          if (uVar23 < *(uint *)((longlong)param_1 + 0x22c)) {
            uVar11 = uVar24 >> 4 & 0xf;
            if ((char)param_1[0x44] == 't') {
              uVar11 = uVar11 + 0x10;
            }
            else if ((char)param_1[0x44] == 'u') {
              uVar11 = uVar11 + 0x20;
            }
            if (uVar22 == *(ushort *)(param_1 + 0x3e) + uVar11) {
              uVar24 = uVar24 & 0xf;
              iVar9 = (-7 - (uint)(uVar24 < 8)) + uVar24 <<
                      (6U - (char)*(undefined2 *)((longlong)param_1 + 0x1f2) & 0x1f);
              if ((code *)param_1[0x72] == FUN_1e5dcf8c410) {
                FUN_1e5dcf8c370();
                if ((int)param_1[3] == 0) {
                  piVar18 = (int *)(param_1[0x46] + (ulonglong)uVar23 * 4);
                  *piVar18 = *piVar18 + iVar9;
                }
              }
              else {
                (*(code *)param_1[0x72])(param_1,uVar23,iVar9);
              }
            }
          }
          else if (*(char *)((longlong)param_1 + 0x33d) != '\0') goto LAB_1e5dcf8f54a;
          uVar20 = uVar20 + 1;
        } while (uVar20 <= uVar7);
      }
      *(int *)((longlong)param_1 + 0x34) = (int)param_1[6];
      goto LAB_1e5dcf8e9af;
    case 0x76:
      uVar22 = *puVar21;
      uVar7 = uVar22 & 0xc0;
      if (uVar7 == 0) {
        *(undefined4 *)(param_1 + 0x5d) = 0x2000;
      }
      else if (uVar7 == 0x40) {
LAB_1e5dcf90239:
        *(undefined4 *)(param_1 + 0x5d) = 0x4000;
      }
      else if (uVar7 == 0x80) {
        *(undefined4 *)(param_1 + 0x5d) = 0x8000;
      }
      else if (uVar7 == 0xc0) goto LAB_1e5dcf90239;
      uVar7 = uVar22 & 0x30;
      if (uVar7 == 0) {
        *(undefined4 *)((longlong)param_1 + 0x2ec) = 0;
      }
      else if (uVar7 == 0x10) {
        *(int *)((longlong)param_1 + 0x2ec) =
             (int)((int)param_1[0x5d] + ((int)param_1[0x5d] >> 0x1f & 3U)) >> 2;
      }
      else if (uVar7 == 0x20) {
        *(int *)((longlong)param_1 + 0x2ec) = (int)param_1[0x5d] / 2;
      }
      else if (uVar7 == 0x30) {
        iVar9 = (int)param_1[0x5d] * 3;
        *(int *)((longlong)param_1 + 0x2ec) = (int)(iVar9 + (iVar9 >> 0x1f & 3U)) >> 2;
      }
      iVar9 = (int)param_1[0x5d];
      if ((uVar22 & 0xf) == 0) {
        iVar8 = iVar9 + -1;
      }
      else {
        iVar8 = ((uVar22 & 0xf) - 4) * iVar9;
        iVar8 = (int)(iVar8 + (iVar8 >> 0x1f & 7U)) >> 3;
      }
      *(int *)(param_1 + 0x5d) = iVar9 >> 8;
      *(int *)((longlong)param_1 + 0x2ec) = *(int *)((longlong)param_1 + 0x2ec) >> 8;
      *(int *)(param_1 + 0x5e) = iVar8 >> 8;
      param_1[0x69] = (longlong)&LAB_1e5dcf8c600;
      *(undefined4 *)((longlong)param_1 + 0x1dc) = 6;
      break;
    case 0x77:
      uVar22 = *puVar21;
      uVar7 = uVar22 & 0xc0;
      if (uVar7 == 0) {
        *(undefined4 *)(param_1 + 0x5d) = 0x16a0;
      }
      else if (uVar7 == 0x40) {
LAB_1e5dcf90331:
        *(undefined4 *)(param_1 + 0x5d) = 0x2d41;
      }
      else if (uVar7 == 0x80) {
        *(undefined4 *)(param_1 + 0x5d) = 0x5a82;
      }
      else if (uVar7 == 0xc0) goto LAB_1e5dcf90331;
      uVar7 = uVar22 & 0x30;
      if (uVar7 == 0) {
        *(undefined4 *)((longlong)param_1 + 0x2ec) = 0;
      }
      else if (uVar7 == 0x10) {
        *(int *)((longlong)param_1 + 0x2ec) =
             (int)((int)param_1[0x5d] + ((int)param_1[0x5d] >> 0x1f & 3U)) >> 2;
      }
      else if (uVar7 == 0x20) {
        *(int *)((longlong)param_1 + 0x2ec) = (int)param_1[0x5d] / 2;
      }
      else if (uVar7 == 0x30) {
        iVar9 = (int)param_1[0x5d] * 3;
        *(int *)((longlong)param_1 + 0x2ec) = (int)(iVar9 + (iVar9 >> 0x1f & 3U)) >> 2;
      }
      iVar9 = (int)param_1[0x5d];
      if ((uVar22 & 0xf) == 0) {
        iVar8 = iVar9 + -1;
      }
      else {
        iVar8 = ((uVar22 & 0xf) - 4) * iVar9;
        iVar8 = (int)(iVar8 + (iVar8 >> 0x1f & 7U)) >> 3;
      }
      *(int *)(param_1 + 0x5d) = iVar9 >> 8;
      *(int *)((longlong)param_1 + 0x2ec) = *(int *)((longlong)param_1 + 0x2ec) >> 8;
      *(int *)(param_1 + 0x5e) = iVar8 >> 8;
      param_1[0x69] = (longlong)FUN_1e5dcf8c660;
      *(undefined4 *)((longlong)param_1 + 0x1dc) = 7;
      break;
    case 0x78:
      if (puVar21[1] != 0) {
        if ((*puVar21 != 0) || (uVar22 != 0)) {
          iVar9 = (int)param_1[0x43] + *puVar21;
          *(int *)(param_1 + 0x43) = iVar9;
          if (-1 < iVar9) {
            iVar8 = (int)param_1[0x50];
            goto joined_r0x01e5dcf90440;
          }
        }
        goto LAB_1e5dcf9045f;
      }
      break;
    case 0x79:
      if (puVar21[1] == 0) {
        if ((*puVar21 != 0) || (uVar22 != 0)) {
          iVar9 = (int)param_1[0x43] + *puVar21;
          *(int *)(param_1 + 0x43) = iVar9;
          if ((-1 < iVar9) &&
             (((int)param_1[0x50] < 1 ||
              (iVar9 <= *(int *)(*(longlong *)
                                  (param_1[0x51] + -8 + (longlong)(int)param_1[0x50] * 0x18) + 8))))
             ) {
            *(undefined1 *)(param_1 + 0x45) = 0;
            if (((int)*puVar21 < 0) &&
               (*(int *)(param_1 + 0x75) = (int)param_1[0x75] + 1,
               *(uint *)((longlong)param_1 + 0x3ac) < *(uint *)(param_1 + 0x75)))
            goto LAB_1e5dcf904c7;
            break;
          }
        }
        goto LAB_1e5dcf9045f;
      }
      break;
    case 0x7a:
      *(undefined4 *)((longlong)param_1 + 0x1dc) = 5;
      param_1[0x69] = (longlong)&LAB_1e5dcf8c5d0;
      break;
    case 0x7c:
      *(undefined4 *)((longlong)param_1 + 0x1dc) = 4;
      param_1[0x69] = (longlong)&LAB_1e5dcf8c790;
      break;
    case 0x7d:
      *(undefined4 *)((longlong)param_1 + 0x1dc) = 3;
      param_1[0x69] = (longlong)&LAB_1e5dcf8c5a0;
      break;
    case 0x80:
      if ((((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) != 0x28) ||
           (*(char *)((longlong)param_1 + 0x39b) == '\0')) ||
          (*(char *)((longlong)param_1 + 0x39c) == '\0')) ||
         (*(char *)((longlong)param_1 + 0x39d) == '\0')) {
        iVar9 = *(int *)((longlong)param_1 + 0x1d4);
        if (*(int *)((longlong)param_1 + 0x1c) < iVar9) {
          if (*(char *)((longlong)param_1 + 0x33d) != '\0') {
            *(undefined4 *)(param_1 + 3) = 0x81;
          }
          *(uint *)((longlong)param_1 + 0x34) = uVar22;
          *(undefined4 *)((longlong)param_1 + 0x1d4) = 1;
          goto LAB_1e5dcf8e9af;
        }
        while (0 < iVar9) {
          uVar22 = (int)puVar14 - 1;
          *(uint *)(param_1 + 6) = uVar22;
          uVar16 = *(ushort *)(lVar15 + (longlong)(int)uVar22 * 4);
          if (uVar16 < *(ushort *)((longlong)param_1 + 0x104)) {
            pbVar19 = (byte *)(param_1[0x24] + (ulonglong)uVar16);
            *pbVar19 = *pbVar19 ^ 1;
            uVar22 = *(uint *)(param_1 + 6);
            lVar15 = param_1[5];
          }
          else if (*(char *)((longlong)param_1 + 0x33d) != '\0') goto LAB_1e5dcf8f54a;
          puVar14 = (undefined4 *)(ulonglong)uVar22;
          *(int *)((longlong)param_1 + 0x1d4) = *(int *)((longlong)param_1 + 0x1d4) + -1;
          iVar9 = *(int *)((longlong)param_1 + 0x1d4);
        }
      }
      *(uint *)((longlong)param_1 + 0x34) = uVar22;
      *(undefined4 *)((longlong)param_1 + 0x1d4) = 1;
      goto LAB_1e5dcf8e9af;
    case 0x81:
      if (((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) != 0x28) ||
          (*(char *)((longlong)param_1 + 0x39b) == '\0')) ||
         ((*(char *)((longlong)param_1 + 0x39c) == '\0' ||
          (*(char *)((longlong)param_1 + 0x39d) == '\0')))) {
        uVar22 = puVar21[1];
        if ((*(ushort *)((longlong)param_1 + 0x104) <= (ushort)uVar22) ||
           (uVar16 = (ushort)*puVar21, *(ushort *)((longlong)param_1 + 0x104) <= uVar16)) {
LAB_1e5dcf9065c:
          if (*(char *)((longlong)param_1 + 0x33d) != '\0') goto LAB_1e5dcf8f54a;
          goto LAB_1e5dcf8e9af;
        }
        for (; uVar16 <= (ushort)uVar22; uVar16 = uVar16 + 1) {
          *(byte *)((ulonglong)uVar16 + param_1[0x24]) =
               *(byte *)((ulonglong)uVar16 + param_1[0x24]) | 1;
        }
      }
      break;
    case 0x82:
      if ((((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) != 0x28) ||
           (*(char *)((longlong)param_1 + 0x39b) == '\0')) ||
          (*(char *)((longlong)param_1 + 0x39c) == '\0')) ||
         (*(char *)((longlong)param_1 + 0x39d) == '\0')) {
        uVar22 = puVar21[1];
        if ((*(ushort *)((longlong)param_1 + 0x104) <= (ushort)uVar22) ||
           (uVar16 = (ushort)*puVar21, *(ushort *)((longlong)param_1 + 0x104) <= uVar16))
        goto LAB_1e5dcf9065c;
        for (; uVar16 <= (ushort)uVar22; uVar16 = uVar16 + 1) {
          *(byte *)((ulonglong)uVar16 + param_1[0x24]) =
               *(byte *)((ulonglong)uVar16 + param_1[0x24]) & 0xfe;
        }
      }
      break;
    case 0x85:
      uVar22 = *puVar21;
      uVar7 = uVar22 & 0xff;
      if (uVar7 == 0xff) {
        *(undefined1 *)((longlong)param_1 + 0x1f5) = 1;
      }
      else {
        if ((char)uVar22 != '\0') {
          if (((uVar22 >> 8 & 1) != 0) && (*(ushort *)(param_1 + 0x34) <= uVar7)) {
            *(undefined1 *)((longlong)param_1 + 0x1f5) = 1;
          }
          if (((*puVar21 & 0x200) != 0) && (*(char *)((longlong)param_1 + 0x1bd) != '\0')) {
            *(undefined1 *)((longlong)param_1 + 0x1f5) = 1;
          }
          if (((*puVar21 & 0x400) != 0) && (*(char *)((longlong)param_1 + 0x1be) != '\0')) {
            *(undefined1 *)((longlong)param_1 + 0x1f5) = 1;
          }
          if (((*puVar21 & 0x800) != 0) && (uVar7 < *(ushort *)(param_1 + 0x34))) {
            *(undefined1 *)((longlong)param_1 + 0x1f5) = 0;
          }
          if (((*puVar21 & 0x1000) != 0) && (*(char *)((longlong)param_1 + 0x1bd) != '\0')) {
            *(undefined1 *)((longlong)param_1 + 0x1f5) = 0;
          }
          if (((*puVar21 & 0x2000) == 0) || (*(char *)((longlong)param_1 + 0x1be) == '\0')) break;
        }
        *(undefined1 *)((longlong)param_1 + 0x1f5) = 0;
      }
      break;
    case 0x86:
    case 0x87:
      FUN_1e5dcf8b760(param_1);
      break;
    case 0x88:
      uVar22 = *puVar21;
      if ((uVar22 & 1) != 0) {
        puVar13 = (undefined4 *)(ulonglong)*(uint *)(*(longlong *)(*param_1 + 0x90) + 0x78);
      }
      uVar7 = (uint)puVar13;
      if (((uVar22 & 2) != 0) && (*(char *)((longlong)param_1 + 0x1bd) != '\0')) {
        uVar7 = uVar7 | 0x100;
      }
      if (((uVar22 & 4) != 0) && (*(char *)((longlong)param_1 + 0x1be) != '\0')) {
        uVar7 = uVar7 | 0x200;
      }
      if (((uVar22 & 8) != 0) && (*(longlong *)(*param_1 + 0x410) != 0)) {
        uVar7 = uVar7 | 0x400;
      }
      uVar22 = *puVar21;
      if (((uVar22 & 0x20) != 0) && ((char)param_1[0x73] != '\0')) {
        uVar7 = uVar7 | 0x1000;
      }
      if ((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) == 0x28) &&
         (*(char *)((longlong)param_1 + 0x399) != '\0')) {
        if ((uVar22 & 0x40) != 0) {
          uVar7 = uVar7 | 0x2000;
        }
        if (((uVar22 & 0x100) != 0) && (*(char *)((longlong)param_1 + 0x39a) != '\0')) {
          uVar7 = uVar7 | 0x8000;
        }
        uVar22 = *puVar21;
        uVar20 = uVar7 | 0x20000;
        if ((uVar22 >> 10 & 1) == 0) {
          uVar20 = uVar7;
        }
        uVar7 = uVar20 | 0x40000;
        if ((uVar22 >> 0xb & 1) == 0) {
          uVar7 = uVar20;
        }
        if (((uVar22 >> 0xc & 1) != 0) && (*(char *)((longlong)param_1 + 0x39e) != '\0')) {
          uVar7 = uVar7 | 0x80000;
        }
      }
      *puVar21 = uVar7;
      break;
    case 0x89:
      if (*(int *)((longlong)param_1 + 0x204) == 3) {
        *(undefined4 *)(param_1 + 3) = 0x9c;
      }
      else {
        puVar13 = (undefined4 *)param_1[0x4e];
        if (puVar13 == (undefined4 *)0x0) {
LAB_1e5dcf908e4:
          if (*(uint *)(param_1 + 0x4d) < *(uint *)((longlong)param_1 + 0x26c)) {
            *(uint *)(param_1 + 0x4d) = *(uint *)(param_1 + 0x4d) + 1;
            goto LAB_1e5dcf908fe;
          }
        }
        else {
          puVar14 = puVar13 + (ulonglong)*(uint *)(param_1 + 0x4d) * 5;
          if (puVar13 < puVar14) {
            do {
              if (puVar13[3] == *puVar21) goto LAB_1e5dcf908fe;
              puVar13 = puVar13 + 5;
            } while (puVar13 < puVar14);
          }
          if (puVar13 == puVar14) goto LAB_1e5dcf908e4;
LAB_1e5dcf908fe:
          if (*puVar21 < 0x100) {
            puVar13[3] = *puVar21 & 0xff;
            puVar13[1] = (int)param_1[0x43] + 1;
            *puVar13 = (int)param_1[0x41];
            *(undefined1 *)(puVar13 + 4) = 1;
            if (*(uint *)((longlong)param_1 + 0x27c) < *puVar21) {
              *(uint *)((longlong)param_1 + 0x27c) = *puVar21 & 0xff;
            }
            cVar2 = FUN_1e5dcf8c7d0(param_1);
            while (cVar2 == '\0') {
              cVar2 = (char)param_1[0x44];
              if (cVar2 == ',') {
LAB_1e5dcf90985:
                *(undefined4 *)(param_1 + 3) = 0x89;
                break;
              }
              if (cVar2 == '-') {
                puVar13[2] = (int)param_1[0x43];
                break;
              }
              if (cVar2 == -0x77) goto LAB_1e5dcf90985;
              cVar2 = FUN_1e5dcf8c7d0(param_1);
            }
            break;
          }
        }
        *(undefined4 *)(param_1 + 3) = 0x8d;
      }
      break;
    case 0x8a:
      uVar22 = puVar21[2];
      uVar7 = puVar21[1];
      puVar21[2] = *puVar21;
      puVar21[1] = uVar22;
      *puVar21 = uVar7;
      break;
    case 0x8b:
      if ((int)*puVar21 < (int)puVar21[1]) {
        *puVar21 = puVar21[1];
      }
      goto LAB_1e5dcf8e9af;
    case 0x8c:
      if ((int)puVar21[1] < (int)*puVar21) {
        *puVar21 = puVar21[1];
      }
      goto LAB_1e5dcf8e9af;
    case 0x8d:
      if (-1 < (int)*puVar21) {
        *(uint *)(param_1 + 0x3f) = *puVar21 & 0xffff;
      }
      goto LAB_1e5dcf8e9af;
    case 0x8e:
      uVar7 = *puVar21;
      uVar22 = puVar21[1] - 1;
      if (2 < uVar22) {
        cVar2 = *(char *)((longlong)param_1 + 0x33d);
        goto joined_r0x01e5dcf8f066;
      }
      uVar22 = 1 << ((byte)uVar22 & 0x1f);
      if ((uVar7 == 0) || (uVar7 == uVar22)) {
        if (*(int *)((longlong)param_1 + 0x204) == 2) {
          *(byte *)((longlong)param_1 + 500) =
               ~(byte)uVar22 & *(byte *)((longlong)param_1 + 500) | (byte)uVar7;
        }
        else if ((*(int *)((longlong)param_1 + 0x204) == 3) && (puVar21[1] == 3)) {
          if (*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) == 0x28) {
            *(bool *)((longlong)param_1 + 0x39b) = uVar7 != 4;
          }
        }
        else if (*(char *)((longlong)param_1 + 0x33d) != '\0') {
          *(undefined4 *)(param_1 + 3) = 0x86;
        }
      }
      else if (*(char *)((longlong)param_1 + 0x33d) != '\0') {
        *(undefined4 *)(param_1 + 3) = 0x86;
      }
      goto LAB_1e5dcf8e9af;
    case 0x91:
      if (*(longlong *)(*param_1 + 0x410) == 0) goto switchD_1e5dcf8e927_caseD_28;
      FUN_1e5dcf8a6a0(param_1);
      break;
    case 0x92:
      if (*(longlong *)(*param_1 + 0x410) == 0) goto switchD_1e5dcf8e927_caseD_28;
      *puVar21 = 0x11;
      break;
    default:
      if (bVar1 < 0xe0) {
        if (bVar1 < 0xc0) {
          if (bVar1 < 0xb8) {
            if (bVar1 < 0xb0) goto switchD_1e5dcf8e927_caseD_28;
            uVar16 = (short)uVar29 - 0xaf;
            if ((uint)uVar16 < (iVar8 - *(int *)((longlong)param_1 + 0x1c)) + 1U) {
              uVar27 = 1;
              if (uVar16 != 0) {
                do {
                  uVar28 = uVar27 + 1;
                  puVar21[(ulonglong)uVar27 - 1] =
                       (uint)*(byte *)((longlong)(int)((int)param_1[0x43] + (uint)uVar27) +
                                      param_1[0x42]);
                  uVar27 = uVar28;
                } while (uVar28 <= uVar16);
              }
              goto LAB_1e5dcf8e9af;
            }
            *(undefined4 *)(param_1 + 3) = 0x82;
          }
          else {
            uVar16 = (short)uVar29 - 0xb7;
            if ((iVar8 - *(int *)((longlong)param_1 + 0x1c)) + 1U <= (uint)uVar16)
            goto LAB_1e5dcf8f7d7;
            *(int *)(param_1 + 0x43) = (int)param_1[0x43] + 1;
            if (uVar16 != 0) {
              uVar29 = (ulonglong)(uint)uVar16;
              do {
                iVar9 = (int)param_1[0x43];
                *(int *)(param_1 + 0x43) = iVar9 + 2;
                *puVar21 = (int)(short)((ushort)*(byte *)((longlong)iVar9 + param_1[0x42]) * 0x100 +
                                       (ushort)*(byte *)((longlong)iVar9 + 1 + param_1[0x42]));
                uVar29 = uVar29 - 1;
                puVar21 = puVar21 + 1;
              } while (uVar29 != 0);
            }
            *(undefined1 *)(param_1 + 0x45) = 0;
          }
        }
        else {
          FUN_1e5dcf8b270(param_1);
        }
      }
      else {
        FUN_1e5dcf8b4a0(param_1);
      }
    }
LAB_1e5dcf8e9af:
    piVar18 = (int *)0x0;
    iVar9 = (int)param_1[3];
    if (iVar9 != 0) {
      if (iVar9 != 0x80) {
        return iVar9;
      }
      piVar26 = (int *)param_1[0x4e];
      if (piVar26 != (int *)0x0) {
        piVar18 = piVar26 + (ulonglong)*(uint *)(param_1 + 0x4d) * 5;
      }
      while( true ) {
        if (piVar18 <= piVar26) {
          *(undefined4 *)(param_1 + 3) = 0x80;
          return 0x80;
        }
        if (((char)piVar26[4] != '\0') && ((char)param_1[0x44] == (char)piVar26[3])) break;
        piVar26 = piVar26 + 5;
      }
      if (*(int *)((longlong)param_1 + 0x284) <= (int)param_1[0x50]) {
        *(undefined4 *)(param_1 + 3) = 0x86;
        return 0x86;
      }
      puVar13 = (undefined4 *)(param_1[0x51] + (longlong)(int)param_1[0x50] * 0x18);
      *puVar13 = (int)param_1[0x41];
      lVar15 = param_1[0x43];
      puVar13[2] = 1;
      puVar13[1] = (int)lVar15 + 1;
      *(int **)(puVar13 + 4) = piVar26;
      iVar9 = *piVar26;
      lVar15 = (longlong)iVar9;
      iVar8 = piVar26[1];
      if (2 < iVar9 - 1U) {
        *(undefined4 *)(param_1 + 3) = 0x84;
        return 0x84;
      }
      if (param_1[lVar15 * 2 + 0x51] == 0) {
        iVar10 = 0x8a;
        goto LAB_1e5dcf90d93;
      }
      if (iVar8 <= (int)param_1[lVar15 * 2 + 0x52]) {
        param_1[0x42] = param_1[lVar15 * 2 + 0x51];
        *(int *)((longlong)param_1 + 0x21c) = (int)param_1[lVar15 * 2 + 0x52];
        *(int *)(param_1 + 0x43) = iVar8;
        *(int *)(param_1 + 0x41) = iVar9;
        goto LAB_1e5dcf90d02;
      }
LAB_1e5dcf90d8d:
      iVar10 = 0x83;
LAB_1e5dcf90d93:
      *(int *)(param_1 + 3) = iVar10;
      return iVar10;
    }
    *(undefined4 *)((longlong)param_1 + 0x1c) = *(undefined4 *)((longlong)param_1 + 0x34);
    if ((char)param_1[0x45] != '\0') {
      *(int *)(param_1 + 0x43) = (int)param_1[0x43] + *(int *)((longlong)param_1 + 0x224);
    }
    uVar30 = uVar30 + 1;
    if (1000000 < uVar30) {
      *(undefined4 *)(param_1 + 3) = 0x8b;
      return 0x8b;
    }
LAB_1e5dcf90d02:
    if (*(int *)((longlong)param_1 + 0x21c) <= (int)param_1[0x43]) {
      if ((int)param_1[0x50] < 1) {
        return 0;
      }
      goto LAB_1e5dcf90d8d;
    }
    if (*(char *)((longlong)param_1 + 0x2f4) != '\0') {
      return 0;
    }
  } while( true );
}

