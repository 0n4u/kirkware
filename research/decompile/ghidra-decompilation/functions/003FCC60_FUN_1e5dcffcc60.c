/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffcc60
 * RVA: 0x3FCC60
 * Ghidra symbol: FUN_1e5dcffcc60
 * Signature: undefined FUN_1e5dcffcc60(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dcffcc60(int *param_1,undefined8 *param_2,uint param_3,uint param_4,
                         undefined4 *param_5,char param_6,char param_7)

{
  SOCKET s;
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  byte bVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  byte bVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  ulonglong uVar15;
  int *piVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined1 auStackY_1b8 [32];
  uint local_188;
  uint local_184;
  uint local_180;
  ulonglong local_178;
  int *local_170;
  undefined8 *local_168;
  longlong local_160;
  uint local_158;
  int local_148 [2];
  undefined4 *local_140;
  int *local_138;
  undefined1 local_130 [16];
  uint local_120 [14];
  undefined1 local_e8 [160];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_1b8;
  uVar18 = 0;
  uVar4 = 0;
  uVar17 = 0;
  uVar15 = (ulonglong)param_3;
  uVar14 = 0;
  local_140 = param_5;
  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
    return 1;
  }
  if (*(char *)((longlong)param_1 + 0x26b) != '\0') {
    return 8;
  }
  if ((int)param_4 < 0) {
    return 10;
  }
  local_180 = param_4;
  local_170 = param_1;
  local_168 = param_2;
  FUN_1e5dd015d80(&local_160,local_e8,10);
  local_138 = param_1 + 0xc;
  for (lVar5 = FUN_1e5dcc0eab0(local_138); lVar5 != 0; lVar5 = FUN_1e5dcc50d80(lVar5)) {
    lVar6 = FUN_1e5dcc0eaa0(lVar5);
    FUN_1e5dcffba80(lVar6,lVar6 + 0xa0);
    iVar3 = FUN_1e5dd015be0(&local_160,lVar6 + 0xa0);
    if (iVar3 != 0) goto LAB_1e5dcffced1;
  }
  iVar3 = FUN_1e5dcfffd00(param_1 + 0x62,&local_160);
  if (iVar3 != 0) {
LAB_1e5dcffced1:
    uVar18 = 3;
    goto LAB_1e5dcffd1ce;
  }
  local_188 = local_158;
  uVar12 = uVar18;
  puVar13 = local_168;
  local_178 = uVar15;
  if (uVar15 != 0) {
    do {
      uVar9 = *(ushort *)(puVar13 + 1);
      uVar8 = -(ushort)((uVar9 & 1) != 0) & 0x300;
      uVar10 = uVar8 | 0x400;
      if ((uVar9 & 2) == 0) {
        uVar10 = uVar8;
      }
      uVar8 = uVar10 | 0x10;
      if ((uVar9 & 4) == 0) {
        uVar8 = uVar10;
      }
      iVar3 = FUN_1e5dd015d40(&local_160,*puVar13,uVar8);
      if (iVar3 != 0) goto LAB_1e5dcffced1;
      uVar12 = uVar12 + 1;
      puVar13 = puVar13 + 2;
    } while (uVar12 < uVar15);
  }
  uVar15 = uVar18;
  uVar12 = uVar18;
  if (local_158 != 0) {
    do {
      uVar9 = *(ushort *)(local_160 + 8 + uVar15);
      bVar7 = -((uVar9 & 0x300) != 0) & 0x29;
      bVar11 = bVar7 | 4;
      if ((uVar9 & 0x400) == 0) {
        bVar11 = bVar7;
      }
      if ((uVar9 & 0x10) != 0) {
        s = *(SOCKET *)(local_160 + uVar15);
        local_148[0] = 4;
        bVar11 = bVar11 | 0x32;
        iVar3 = getsockopt(s,0xffff,0x1008,(char *)&local_184,local_148);
        if ((iVar3 == 0) && (local_184 == 1)) {
          send(s,(char *)0x0,0,0);
        }
      }
      param_1 = local_170;
      if ((bVar11 != 0) &&
         (iVar3 = WSAEventSelect(*(undefined8 *)(uVar15 + local_160),
                                 *(undefined8 *)(local_170 + 0x96),bVar11), iVar3 != 0))
      goto LAB_1e5dcffced1;
      uVar12 = uVar12 + 1;
      uVar15 = uVar15 + 0x10;
    } while (uVar12 < local_158);
  }
  FUN_1e5dcffcb40(param_1,local_130,&local_184);
  if ((-1 < (int)local_184) && ((int)local_184 < (int)local_180)) {
    local_180 = local_184;
  }
  uVar2 = local_180;
  if (local_158 == 0) {
    if (param_7 != '\0') {
LAB_1e5dcffcf20:
      piVar16 = local_170 + 0x96;
      WSAWaitForMultipleEvents(1,piVar16,0,uVar2);
      uVar15 = uVar18;
      goto LAB_1e5dcffcf44;
    }
  }
  else {
    uVar4 = FUN_1e5dd015800(local_160,local_158,0);
    if ((int)uVar4 < 0) {
      uVar18 = 0xc;
      goto LAB_1e5dcffd1ce;
    }
    if ((int)uVar4 < 1) goto LAB_1e5dcffcf20;
    uVar15 = (ulonglong)uVar4;
    piVar16 = local_170 + 0x96;
LAB_1e5dcffcf44:
    if (local_178 != 0) {
      lVar5 = (ulonglong)local_188 * 0x10;
      local_168 = local_168 + (ulonglong)local_188 * -2;
      do {
        uVar1 = *(undefined8 *)((longlong)local_168 + lVar5);
        uVar9 = 0;
        local_184 = (uint)*(short *)(lVar5 + 10 + local_160);
        local_120[0] = 0;
        iVar3 = WSAEnumNetworkEvents(uVar1,0,local_120);
        if (iVar3 == 0) {
          uVar9 = (ushort)((local_120[0] & 0x29) != 0);
          uVar10 = uVar9 | 4;
          if ((local_120[0] & 0x32) == 0) {
            uVar10 = uVar9;
          }
          uVar9 = uVar10 | 2;
          if ((local_120[0] & 4) == 0) {
            uVar9 = uVar10;
          }
          if (((local_140 == (undefined4 *)0x0) || (uVar4 != 0)) || (local_120[0] == 0))
          goto LAB_1e5dcffd032;
          uVar15 = (ulonglong)((int)uVar15 + 1);
          WSAEventSelect(uVar1,*(undefined8 *)piVar16,0);
        }
        else {
LAB_1e5dcffd032:
          WSAEventSelect(uVar1,*(undefined8 *)piVar16,0);
          if (uVar4 != 0) {
            uVar10 = uVar9 | 1;
            if ((local_184 & 0x300) == 0) {
              uVar10 = uVar9;
            }
            uVar8 = uVar10 | 4;
            if ((local_184 & 0x10) == 0) {
              uVar8 = uVar10;
            }
            uVar9 = uVar8 | 2;
            if ((local_184 >> 10 & 1) == 0) {
              uVar9 = uVar8;
            }
          }
        }
        *(ushort *)((longlong)local_168 + lVar5 + 10) = uVar9;
        lVar5 = lVar5 + 0x10;
        local_178 = local_178 - 1;
      } while (local_178 != 0);
    }
    uVar14 = (undefined4)uVar15;
    if (local_188 != 0) {
      for (local_178 = FUN_1e5dcc0eab0(local_138); local_178 != 0;
          local_178 = FUN_1e5dcc50d80(local_178)) {
        lVar5 = FUN_1e5dcc0eaa0(local_178);
        if (*(int *)(lVar5 + 200) != 0) {
          puVar13 = (undefined8 *)(lVar5 + 0xa0);
          uVar12 = uVar18;
          do {
            local_120[0] = 0;
            iVar3 = WSAEnumNetworkEvents(*puVar13,0,local_120);
            if (((iVar3 == 0) && (local_140 != (undefined4 *)0x0)) &&
               ((uVar4 == 0 && (local_120[0] != 0)))) {
              uVar15 = (ulonglong)((int)uVar15 + 1);
            }
            WSAEventSelect(*puVar13,*(undefined8 *)piVar16,0);
            uVar12 = uVar12 + 1;
            puVar13 = puVar13 + 1;
          } while (uVar12 < *(uint *)(lVar5 + 200));
        }
        uVar14 = (undefined4)uVar15;
      }
    }
    WSAResetEvent(*(undefined8 *)piVar16);
    param_1 = local_170;
    param_5 = local_140;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = uVar14;
  }
  if (((param_6 != '\0') && (local_158 == 0)) &&
     ((param_7 == '\0' &&
      ((((local_188 = 0, uVar18 = uVar17, *param_1 == 0xbab1e &&
         (*(char *)((longlong)param_1 + 0x26b) == '\0')) &&
        (iVar3 = FUN_1e5dcffcb40(param_1,local_130,&local_188), iVar3 == 0)) && (local_188 != 0)))))
     ) {
    if (((int)local_180 < (int)local_188) || (uVar4 = local_188, (int)local_188 < 0)) {
      uVar4 = local_180;
    }
    FUN_1e5dd015f00((longlong)(int)uVar4);
  }
LAB_1e5dcffd1ce:
  FUN_1e5dd015d50(&local_160);
  return uVar18;
}

