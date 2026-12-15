/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce05d70
 * RVA: 0x205D70
 * Ghidra symbol: FUN_1e5dce05d70
 * Signature: undefined FUN_1e5dce05d70(void)
 */

undefined8 FUN_1e5dce05d70(HWND param_1,uint param_2,ulonglong param_3,ulonglong param_4)

{
  int *piVar1;
  longlong lVar2;
  char cVar3;
  SHORT SVar4;
  int iVar5;
  int iVar6;
  BOOL BVar7;
  uint uVar8;
  int *piVar9;
  HWND pHVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  ushort uVar15;
  short sVar16;
  uint uVar17;
  bool bVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined4 uVar21;
  undefined4 uVar22;
  ulonglong local_res18;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 local_80 [16];
  ulonglong local_70;
  tagPOINT local_60;
  tagTRACKMOUSEEVENT local_58 [2];
  
  lVar2 = DAT_1e5dd3ea8c8;
  if (DAT_1e5dd3ea8c8 == 0) {
    return 0;
  }
  lVar12 = DAT_1e5dd3ea8c8 + 8;
  lVar13 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x90);
  local_res18 = param_3;
  if (0x200 < param_2) {
    sVar16 = (short)(param_3 >> 0x10);
    switch(param_2) {
    case 0x201:
    case 0x203:
    case 0x204:
    case 0x206:
    case 0x207:
    case 0x209:
    case 0x20b:
    case 0x20d:
      local_84 = FUN_1e5dce05d30();
      uVar17 = (uint)((param_2 - 0x204 & 0xfffffffd) == 0);
      if ((param_2 - 0x207 & 0xfffffffd) == 0) {
        uVar17 = 2;
      }
      if ((param_2 - 0x20b & 0xfffffffd) == 0) {
        uVar17 = ((short)(local_res18 >> 0x10) != 1) + 3;
      }
      if ((*(int *)(lVar13 + 0x14) == 0) && (pHVar10 = GetCapture(), pHVar10 == (HWND)0x0)) {
        SetCapture(param_1);
      }
      *(uint *)(lVar13 + 0x14) = *(uint *)(lVar13 + 0x14) | 1 << uVar17;
      *(undefined4 *)(*(longlong *)(lVar2 + 0xe40) + 0x3fe0) = local_84;
      FUN_1e5dcdc60e0(lVar12,uVar17,1);
      return 0;
    case 0x202:
    case 0x205:
    case 0x208:
    case 0x20c:
      uVar22 = FUN_1e5dce05d30();
      uVar17 = (uint)(param_2 == 0x205);
      if (param_2 == 0x208) {
        uVar17 = 2;
      }
      else if (param_2 == 0x20c) {
        uVar17 = ((short)(local_res18 >> 0x10) != 1) + 3;
      }
      uVar8 = *(uint *)(lVar13 + 0x14) & ~(1 << uVar17);
      *(uint *)(lVar13 + 0x14) = uVar8;
      if ((uVar8 == 0) && (pHVar10 = GetCapture(), pHVar10 == param_1)) {
        ReleaseCapture();
      }
      *(undefined4 *)(*(longlong *)(lVar2 + 0xe40) + 0x3fe0) = uVar22;
      FUN_1e5dcdc60e0(lVar12,uVar17,0);
      return 0;
    case 0x20a:
      FUN_1e5dcdc6210(lVar12,&IMAGE_DOS_HEADER_1e5dcc00000,(float)(int)sVar16 / 120.0);
      return 0;
    case 0x20e:
      auVar19._0_4_ = -(float)(int)sVar16;
      auVar19._4_4_ = 0x80000000;
      auVar19._8_4_ = 0x80000000;
      auVar19._12_4_ = 0x80000000;
      auVar20._4_12_ = auVar19._4_12_;
      auVar20._0_4_ = auVar19._0_4_ / 120.0;
      FUN_1e5dcdc6210(lVar12,auVar20._0_8_);
      return 0;
    default:
      return 0;
    case 0x219:
      goto switchD_1e5dce0656a_caseD_219;
    case 0x2a2:
    case 0x2a3:
      if (*(int *)(lVar13 + 0x10) != (param_2 != 0x2a3) + 1) {
        return 0;
      }
      if (*(HWND *)(lVar13 + 8) == param_1) {
        *(undefined8 *)(lVar13 + 8) = 0;
      }
      *(undefined4 *)(lVar13 + 0x10) = 0;
      FUN_1e5dcdc5f60(lVar12);
      return 0;
    }
  }
  if (param_2 == 0x200) {
switchD_1e5dce05df7_caseD_a0:
    local_84 = FUN_1e5dce05d30();
    *(HWND *)(lVar13 + 8) = param_1;
    local_88 = (param_2 != 0x200) + 1;
    if (*(int *)(lVar13 + 0x10) != local_88) {
      local_58[0].cbSize = 0x18;
      local_58[0].dwFlags = 0x80000000;
      local_80._4_4_ = 2;
      if (param_2 != 0x200) {
        local_80._4_4_ = 0x12;
      }
      local_58[0].dwHoverTime = 0;
      local_80._0_4_ = 0x18;
      local_70 = local_70 & 0xffffffff00000000;
      local_80._8_8_ = param_1;
      local_58[0].hwndTrack = param_1;
      if (*(int *)(lVar13 + 0x10) != 0) {
        TrackMouseEvent(local_58);
      }
      TrackMouseEvent((LPTRACKMOUSEEVENT)local_80);
      *(int *)(lVar13 + 0x10) = local_88;
    }
    uVar22 = local_84;
    local_60.x = (LONG)(short)param_4;
    local_60.y = (LONG)(short)(param_4 >> 0x10);
    if ((param_2 != 0xa0) || (BVar7 = ScreenToClient(param_1,&local_60), BVar7 != 0)) {
      *(undefined4 *)(*(longlong *)(lVar2 + 0xe40) + 0x3fe0) = uVar22;
      FUN_1e5dcdc5f60(lVar12);
    }
  }
  else {
    switch(param_2) {
    case 7:
    case 8:
      lVar2 = *(longlong *)(DAT_1e5dd3ea8c8 + 0xe40);
      piVar1 = (int *)(lVar2 + 0x3fc0);
      iVar5 = *piVar1;
      if (-1 < iVar5 + -1) {
        lVar12 = (longlong)(iVar5 + -1);
        piVar9 = (int *)(lVar12 * 0x1c + *(longlong *)(lVar2 + 0x3fc8));
        do {
          if (*piVar9 == 6) {
            if (piVar9 != (int *)0x0) {
              cVar3 = (char)piVar9[3];
              goto LAB_1e5dce061f9;
            }
            break;
          }
          piVar9 = piVar9 + -7;
          lVar12 = lVar12 + -1;
        } while (-1 < lVar12);
      }
      cVar3 = *(char *)(lVar2 + 0x38d8) == '\0';
LAB_1e5dce061f9:
      if (((bool)cVar3 != (param_2 == 7)) &&
         ((*(char *)(DAT_1e5dd3ea8c8 + 0x7a) == '\0' || (param_2 == 7)))) {
        local_80._8_4_ = *(int *)(lVar2 + 0x3fe4);
        local_70 = 0;
        *(int *)(lVar2 + 0x3fe4) = local_80._8_4_ + 1;
        local_80[0xc] = param_2 == 7;
        local_80._13_3_ = 0;
        iVar6 = *(int *)(lVar2 + 0x3fc4);
        local_80._0_4_ = 6;
        local_80._4_4_ = 0;
        if (iVar5 == iVar6) {
          if (iVar6 == 0) {
            iVar6 = 8;
          }
          else {
            iVar6 = iVar6 / 2 + iVar6;
          }
          iVar11 = iVar5 + 1;
          if (iVar5 + 1 < iVar6) {
            iVar11 = iVar6;
          }
          FUN_1e5dcddfc10(piVar1,iVar11);
        }
        lVar12 = (longlong)*piVar1 * 0x1c;
        lVar2 = *(longlong *)(lVar2 + 0x3fc8);
        *(undefined8 *)(lVar12 + lVar2) = local_80._0_8_;
        ((undefined8 *)(lVar12 + lVar2))[1] = local_80._8_8_;
        *(ulonglong *)(lVar12 + 0x10 + lVar2) = local_70;
        *(undefined4 *)(lVar12 + 0x18 + lVar2) = 0;
        *piVar1 = *piVar1 + 1;
      }
      break;
    case 0x20:
      if (((short)param_4 == 1) && (cVar3 = FUN_1e5dce04c00(), cVar3 != '\0')) {
        return 1;
      }
      break;
    case 0x51:
      FUN_1e5dce049a0();
      break;
    case 0xa0:
      goto switchD_1e5dce05df7_caseD_a0;
    case 0x100:
    case 0x101:
    case 0x104:
    case 0x105:
      bVar18 = (param_2 - 0x100 & 0xfffffffb) == 0;
      if (0xff < param_3) {
        return 0;
      }
      SVar4 = GetKeyState(0x11);
      uVar22 = 0x3f800000;
      if (*(char *)(lVar2 + 0x38d9) != '\0') {
        if (SVar4 < 0) {
          uVar21 = 0x3f800000;
        }
        else {
          uVar21 = 0;
        }
        FUN_1e5dcdc5db0(lVar12,0x1000,(byte)((ushort)SVar4 >> 0xf),uVar21);
      }
      SVar4 = GetKeyState(0x10);
      if (*(char *)(lVar2 + 0x38d9) != '\0') {
        if (SVar4 < 0) {
          uVar21 = 0x3f800000;
        }
        else {
          uVar21 = 0;
        }
        FUN_1e5dcdc5db0(lVar12,0x2000,(byte)((ushort)SVar4 >> 0xf),uVar21);
      }
      SVar4 = GetKeyState(0x12);
      if (*(char *)(lVar2 + 0x38d9) != '\0') {
        if (SVar4 < 0) {
          uVar21 = 0x3f800000;
        }
        else {
          uVar21 = 0;
        }
        FUN_1e5dcdc5db0(lVar12,0x4000,(byte)((ushort)SVar4 >> 0xf),uVar21);
      }
      SVar4 = GetKeyState(0x5d);
      if (*(char *)(lVar2 + 0x38d9) != '\0') {
        if (SVar4 < 0) {
          uVar21 = 0x3f800000;
        }
        else {
          uVar21 = 0;
        }
        FUN_1e5dcdc5db0(lVar12,0x8000,(byte)((ushort)SVar4 >> 0xf),uVar21);
      }
      uVar14 = local_res18;
      if ((local_res18 == 0xd) && (uVar14 = 0xd, (param_4 & 0x1000000) != 0)) {
        uVar14 = 0x10d;
      }
      uVar17 = (uint)uVar14;
      iVar5 = FUN_1e5dce05750((longlong)(int)uVar17);
      lVar2 = DAT_1e5dd3ea8c8;
      if (iVar5 == 0x262) {
        if (!bVar18) {
          if (*(char *)(DAT_1e5dd3ea8c8 + 0x38d9) != '\0') {
            FUN_1e5dcdc5db0(DAT_1e5dd3ea8c8 + 8,0x262,1,0x3f800000);
          }
          if (uVar17 < 0x200) {
            *(undefined4 *)(lVar2 + 0xf0 + (longlong)(int)uVar17 * 4) = 0x262;
            *(uint *)(lVar2 + 0xa78) = uVar17;
          }
        }
LAB_1e5dce05f68:
        FUN_1e5dce04d70(iVar5,bVar18,uVar14 & 0xffffffff);
      }
      else if (iVar5 != 0) goto LAB_1e5dce05f68;
      if (uVar17 == 0x10) {
        SVar4 = GetKeyState(0xa0);
        lVar2 = DAT_1e5dd3ea8c8;
        if ((bool)-(char)(SVar4 >> 0xf) == bVar18) {
          if (*(char *)(DAT_1e5dd3ea8c8 + 0x38d9) != '\0') {
            if (bVar18) {
              uVar21 = 0x3f800000;
            }
            else {
              uVar21 = 0;
            }
            FUN_1e5dcdc5db0(DAT_1e5dd3ea8c8 + 8,0x210,bVar18,uVar21);
          }
          *(undefined4 *)(lVar2 + 0x370) = 0x210;
          *(undefined4 *)(lVar2 + 0x930) = 0xa0;
        }
        SVar4 = GetKeyState(0xa1);
        lVar2 = DAT_1e5dd3ea8c8;
        if ((bool)-(char)(SVar4 >> 0xf) == bVar18) {
          if (*(char *)(DAT_1e5dd3ea8c8 + 0x38d9) != '\0') {
            if (!bVar18) {
              uVar22 = 0;
            }
            FUN_1e5dcdc5db0(DAT_1e5dd3ea8c8 + 8,0x214,bVar18,uVar22);
          }
          *(undefined4 *)(lVar2 + 0x374) = 0x214;
          *(undefined4 *)(lVar2 + 0x940) = 0xa1;
        }
      }
      else if (uVar17 == 0x11) {
        SVar4 = GetKeyState(0xa2);
        lVar2 = DAT_1e5dd3ea8c8;
        if ((bool)-(char)(SVar4 >> 0xf) == bVar18) {
          if (*(char *)(DAT_1e5dd3ea8c8 + 0x38d9) != '\0') {
            if (bVar18) {
              uVar21 = 0x3f800000;
            }
            else {
              uVar21 = 0;
            }
            FUN_1e5dcdc5db0(DAT_1e5dd3ea8c8 + 8,0x20f,bVar18,uVar21);
          }
          *(undefined4 *)(lVar2 + 0x378) = 0x20f;
          *(undefined4 *)(lVar2 + 0x92c) = 0xa2;
        }
        SVar4 = GetKeyState(0xa3);
        lVar2 = DAT_1e5dd3ea8c8;
        if ((bool)-(char)(SVar4 >> 0xf) == bVar18) {
          if (*(char *)(DAT_1e5dd3ea8c8 + 0x38d9) != '\0') {
            if (!bVar18) {
              uVar22 = 0;
            }
            FUN_1e5dcdc5db0(DAT_1e5dd3ea8c8 + 8,0x213,bVar18,uVar22);
          }
          *(undefined4 *)(lVar2 + 0x37c) = 0x213;
          *(undefined4 *)(lVar2 + 0x93c) = 0xa3;
        }
      }
      else if (uVar17 == 0x12) {
        SVar4 = GetKeyState(0xa4);
        lVar2 = DAT_1e5dd3ea8c8;
        if ((bool)-(char)(SVar4 >> 0xf) == bVar18) {
          if (*(char *)(DAT_1e5dd3ea8c8 + 0x38d9) != '\0') {
            if (bVar18) {
              uVar21 = 0x3f800000;
            }
            else {
              uVar21 = 0;
            }
            FUN_1e5dcdc5db0(DAT_1e5dd3ea8c8 + 8,0x211,bVar18,uVar21);
          }
          *(undefined4 *)(lVar2 + 0x380) = 0x211;
          *(undefined4 *)(lVar2 + 0x934) = 0xa4;
        }
        SVar4 = GetKeyState(0xa5);
        lVar2 = DAT_1e5dd3ea8c8;
        if ((bool)-(char)(SVar4 >> 0xf) == bVar18) {
          if (*(char *)(DAT_1e5dd3ea8c8 + 0x38d9) != '\0') {
            if (!bVar18) {
              uVar22 = 0;
            }
            FUN_1e5dcdc5db0(DAT_1e5dd3ea8c8 + 8,0x215,bVar18,uVar22);
          }
          *(undefined4 *)(lVar2 + 900) = 0x215;
          *(undefined4 *)(lVar2 + 0x944) = 0xa5;
        }
      }
      break;
    case 0x102:
      BVar7 = IsWindowUnicode(param_1);
      uVar14 = local_res18;
      if (BVar7 == 0) {
        local_88 = (uint)local_88._2_2_ << 0x10;
        MultiByteToWideChar(*(UINT *)(lVar13 + 0x2c),1,(LPCSTR)&local_res18,1,(LPWSTR)&local_88,1);
        lVar12 = *(longlong *)(lVar2 + 0xe40);
        if (((WCHAR)local_88 != L'\0') && (*(char *)(lVar2 + 0x38d9) != '\0')) {
          iVar5 = *(int *)(lVar12 + 0x3fe4);
          piVar1 = (int *)(lVar12 + 0x3fc0);
          local_70 = 0;
          *(int *)(lVar12 + 0x3fe4) = iVar5 + 1;
          iVar6 = *(int *)(lVar12 + 0x3fc4);
          local_80._0_4_ = 5;
          local_80._4_4_ = 2;
          local_80._8_8_ = CONCAT44(local_88,iVar5) & 0xffffffffffff;
          if (*piVar1 == iVar6) {
            iVar5 = *piVar1 + 1;
            if (iVar6 == 0) {
              iVar6 = 8;
            }
            else {
              iVar6 = iVar6 / 2 + iVar6;
            }
            if (iVar5 < iVar6) {
              iVar5 = iVar6;
            }
            FUN_1e5dcddfc10(piVar1,iVar5);
          }
          lVar13 = (longlong)*piVar1 * 0x1c;
          lVar2 = *(longlong *)(lVar12 + 0x3fc8);
          *(undefined8 *)(lVar13 + lVar2) = local_80._0_8_;
          ((undefined8 *)(lVar13 + lVar2))[1] = local_80._8_8_;
          *(ulonglong *)(lVar13 + 0x10 + lVar2) = local_70;
          *(undefined4 *)(lVar13 + 0x18 + lVar2) = 0;
          *piVar1 = *piVar1 + 1;
        }
      }
      else if ((local_res18 - 1 < 0xffff) &&
              (((uVar15 = (ushort)local_res18, uVar15 != 0 || (*(short *)(lVar2 + 0x38dc) != 0)) &&
               (*(char *)(lVar2 + 0x38d9) != '\0')))) {
        if ((uVar15 & 0xfc00) == 0xd800) {
          if (*(short *)(lVar2 + 0x38dc) != 0) {
            FUN_1e5dcdc5cf0(lVar12,0xfffd);
          }
          *(ushort *)(lVar2 + 0x38dc) = uVar15;
        }
        else {
          if (*(short *)(lVar2 + 0x38dc) != 0) {
            if ((uVar15 & 0xfc00) == 0xdc00) {
              uVar14 = 0xfffd;
            }
            else {
              FUN_1e5dcdc5cf0(lVar12,0xfffd);
            }
            *(undefined2 *)(lVar2 + 0x38dc) = 0;
          }
          FUN_1e5dcdc5cf0(lVar12,uVar14 & 0xffff);
        }
      }
    }
  }
  return 0;
switchD_1e5dce0656a_caseD_219:
  if ((int)param_3 != 7) {
    return 0;
  }
  *(undefined1 *)(lVar13 + 0x31) = 1;
  return 0;
}

