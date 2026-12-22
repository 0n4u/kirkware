/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb1060
 * RVA: 0x3B1060
 * Ghidra symbol: FUN_1e5dcfb1060
 * Signature: undefined FUN_1e5dcfb1060(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dcfb1060(char *param_1,int param_2,undefined4 param_3,undefined8 *param_4,uint *param_5)

{
  uint *puVar1;
  byte bVar2;
  char cVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  undefined2 uVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  size_t sVar15;
  uint uVar16;
  char *pcVar17;
  ulonglong uVar18;
  undefined **ppuVar19;
  ulonglong uVar20;
  undefined1 auStack_1a8 [32];
  undefined8 local_188;
  int *local_180;
  int local_178 [2];
  undefined8 local_170;
  longlong local_168;
  undefined8 local_160;
  int iStack_15c;
  longlong local_158;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1a8;
  uVar20 = 0;
  local_170 = 0;
  local_178[0] = 0;
  if (*(longlong *)(param_5 + 10) != 0) {
    local_170 = *(undefined8 *)(*(longlong *)(param_5 + 10) + 0x88);
  }
  iVar9 = strncmp(param_1,"COMMENT",7);
  if (iVar9 == 0) {
    bVar2 = param_1[7];
    pcVar17 = param_1 + 7;
    if ((bVar2 < 0x21) && ((0x100002601U >> ((longlong)(char)bVar2 & 0x3fU) & 1) != 0)) {
      if (*(int *)(*(longlong *)(param_5 + 0xc) + 8) == 0) {
        return local_178[0];
      }
      if (*(longlong *)(param_5 + 10) != 0) {
        iVar9 = param_2 + -7;
        if (bVar2 != 0) {
          pcVar17 = param_1 + 8;
          iVar9 = param_2 + -8;
        }
        iVar9 = FUN_1e5dcfaef90(*(longlong *)(param_5 + 10),pcVar17,iVar9);
        return iVar9;
      }
      return local_178[0];
    }
  }
  if ((*param_5 & 1) == 0) {
    uVar14 = *(undefined8 *)(param_5 + 0x14);
    iVar9 = strncmp(param_1,"STARTFONT",9);
    if (((iVar9 != 0) || (0x20 < (byte)param_1[9])) ||
       ((0x100002601U >> ((longlong)param_1[9] & 0x3fU) & 1) == 0)) {
      return 0xb0;
    }
    *param_5 = 1;
    param_5[10] = 0;
    param_5[0xb] = 0;
    lVar12 = FUN_1e5dcf7cc10(uVar14,200,local_178);
    if (local_178[0] != 0) {
      return local_178[0];
    }
    *(longlong *)(param_5 + 10) = lVar12;
    *(undefined8 *)(lVar12 + 0x88) = *(undefined8 *)(param_5 + 0x14);
    iVar9 = FUN_1e5dcf7c6a0(lVar12 + 0xa0,uVar14);
    if (iVar9 == 0) {
      ppuVar19 = &PTR_s_ADD_STYLE_NAME_1e5dd19bc50;
      do {
        local_178[0] = 0;
        local_178[0] = thunk_FUN_1e5dcf7ddb0(*ppuVar19,uVar20,lVar12 + 0xa0,uVar14);
        if (local_178[0] != 0) {
          return local_178[0];
        }
        uVar20 = uVar20 + 1;
        ppuVar19 = ppuVar19 + 3;
      } while (uVar20 < 0x53);
      lVar12 = *(longlong *)(param_5 + 10);
      uVar13 = FUN_1e5dcf7cd20(uVar14,0x28,local_178);
      *(undefined8 *)(lVar12 + 0x78) = uVar13;
      if (local_178[0] == 0) {
        iVar9 = FUN_1e5dcf7c6a0(*(undefined8 *)(*(longlong *)(param_5 + 10) + 0x78),uVar14);
        if (iVar9 == 0) {
          *(undefined4 *)(*(longlong *)(param_5 + 10) + 0x20) =
               *(undefined4 *)(*(longlong *)(param_5 + 0xc) + 0xc);
          *(undefined4 *)(*(longlong *)(param_5 + 10) + 0x28) = 0xffffffff;
          return 0;
        }
        return iVar9;
      }
      return local_178[0];
    }
    return iVar9;
  }
  iVar9 = strncmp(param_1,"STARTPROPERTIES",0xf);
  if (((iVar9 == 0) && ((byte)param_1[0xf] < 0x21)) &&
     ((0x100002601U >> ((longlong)param_1[0xf] & 0x3fU) & 1) != 0)) {
    if ((*param_5 & 8) == 0) {
      return 0xb3;
    }
    local_178[0] = FUN_1e5dcfafd90(param_5 + 0xe,&DAT_1e5dd19cb4c,param_1,param_2);
    if (local_178[0] != 0) {
      return local_178[0];
    }
    uVar10 = FUN_1e5dcfaf650(*(undefined8 *)(*(longlong *)(param_5 + 0xe) + 8));
    *(uint *)(*(longlong *)(param_5 + 10) + 0x58) = uVar10;
    param_5[1] = uVar10;
    if (uVar10 <= param_5[0x16] >> 2) {
      local_180 = local_178;
      lVar12 = *(longlong *)(param_5 + 10);
      local_188 = 0;
      uVar14 = FUN_1e5dcf7ce50(local_170,0x18,0);
      *(undefined8 *)(lVar12 + 0x60) = uVar14;
      if (local_178[0] == 0) {
        *param_5 = *param_5 | 0x10;
        *param_4 = FUN_1e5dcfb0c30;
        return 0;
      }
      *(undefined4 *)(*(longlong *)(param_5 + 10) + 0x58) = 0;
      return local_178[0];
    }
    *(undefined4 *)(*(longlong *)(param_5 + 10) + 0x58) = 0;
LAB_1e5dcfb1313:
    iVar9 = 6;
  }
  else {
    iVar9 = strncmp(param_1,"FONTBOUNDINGBOX",0xf);
    if (((iVar9 == 0) && ((byte)param_1[0xf] < 0x21)) &&
       ((0x100002601U >> ((longlong)param_1[0xf] & 0x3fU) & 1) != 0)) {
      if ((*param_5 & 4) == 0) {
        return 0xb2;
      }
      local_178[0] = FUN_1e5dcfafd90(param_5 + 0xe,&DAT_1e5dd19cb4c,param_1,param_2);
      if (local_178[0] == 0) {
        uVar7 = FUN_1e5dcfaf6e0(*(undefined8 *)(*(longlong *)(param_5 + 0xe) + 8));
        *(undefined2 *)(*(longlong *)(param_5 + 10) + 8) = uVar7;
        uVar7 = FUN_1e5dcfaf6e0(*(undefined8 *)(*(longlong *)(param_5 + 0xe) + 0x10));
        *(undefined2 *)(*(longlong *)(param_5 + 10) + 10) = uVar7;
        uVar7 = FUN_1e5dcfaf580(*(undefined8 *)(*(longlong *)(param_5 + 0xe) + 0x18));
        *(undefined2 *)(*(longlong *)(param_5 + 10) + 0xc) = uVar7;
        uVar7 = FUN_1e5dcfaf580(*(undefined8 *)(*(longlong *)(param_5 + 0xe) + 0x20));
        *(undefined2 *)(*(longlong *)(param_5 + 10) + 0xe) = uVar7;
        lVar12 = *(longlong *)(param_5 + 10);
        *(short *)(lVar12 + 0x10) = *(short *)(lVar12 + 0xe) + *(short *)(lVar12 + 10);
        *(short *)(*(longlong *)(param_5 + 10) + 0x12) =
             -*(short *)(*(longlong *)(param_5 + 10) + 0xe);
        *param_5 = *param_5 | 8;
        return local_178[0];
      }
      return local_178[0];
    }
    iVar9 = strncmp(param_1,"FONT",4);
    if (((iVar9 == 0) && ((byte)param_1[4] < 0x21)) &&
       ((0x100002601U >> ((longlong)param_1[4] & 0x3fU) & 1) != 0)) {
      puVar1 = param_5 + 0xe;
      local_178[0] = FUN_1e5dcfafd90(puVar1,&DAT_1e5dd19cb4c,param_1,param_2);
      if (local_178[0] != 0) {
        return local_178[0];
      }
      if ((puVar1 == (uint *)0x0) || (param_5[0x11] == 0)) {
        if (param_5 == (uint *)0xffffffffffffffc8) goto LAB_1e5dcfb18ef;
      }
      else if (param_5[0x11] < 2) {
        param_5[0x11] = 0;
      }
      else {
        uVar10 = 1;
        do {
          uVar16 = uVar10 - 1;
          uVar18 = (ulonglong)uVar10;
          uVar10 = uVar10 + 1;
          *(undefined8 *)(*(longlong *)puVar1 + (ulonglong)uVar16 * 8) =
               *(undefined8 *)(*(longlong *)puVar1 + uVar18 * 8);
        } while (uVar10 < param_5[0x11]);
        param_5[0x11] = param_5[0x11] - 1;
      }
      if (param_5[0x11] != 0) {
        puVar4 = (undefined *)**(undefined8 **)(param_5 + 0xe);
        uVar18 = uVar20;
        do {
          pcVar17 = *(char **)(*(longlong *)(param_5 + 0xe) + uVar18 * 8);
          cVar3 = *pcVar17;
          uVar6 = uVar20;
          while (cVar3 != '\0') {
            pcVar17 = pcVar17 + 1;
            puVar4[uVar6] = cVar3;
            uVar6 = (ulonglong)((int)uVar6 + 1);
            cVar3 = *pcVar17;
          }
          uVar10 = (int)uVar18 + 1;
          uVar18 = (ulonglong)uVar10;
          uVar20 = uVar6;
          if (uVar10 < param_5[0x11]) {
            uVar20 = (ulonglong)((int)uVar6 + 1);
            puVar4[uVar6] = 0x20;
          }
        } while (uVar10 < param_5[0x11]);
        if (puVar4 != &DAT_1e5dd19c41c) {
          puVar4[uVar20] = 0;
        }
        if (puVar4 != (undefined *)0x0) {
          FUN_1e5dcf7cd10(local_170,**(undefined8 **)(param_5 + 10));
          **(undefined8 **)(param_5 + 10) = 0;
          puVar5 = *(undefined8 **)(param_5 + 10);
          uVar14 = FUN_1e5dcf7cc80(local_170,puVar4,(int)uVar20 + 1,local_178);
          *puVar5 = uVar14;
          if (local_178[0] != 0) {
            return local_178[0];
          }
          puVar5 = *(undefined8 **)(param_5 + 10);
          if (((puVar5 != (undefined8 *)0x0) && (pcVar17 = (char *)*puVar5, pcVar17 != (char *)0x0))
             && (*pcVar17 != '\0')) {
            local_158 = puVar5[0x11];
            local_168 = 0;
            local_160 = 0;
            *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(*(longlong *)(param_5 + 0xc) + 0xc);
            sVar15 = strlen(pcVar17);
            uVar20 = sVar15 + 1;
            if (uVar20 < 0x100) {
              FUN_1e5dd16b4d0(local_148,pcVar17,uVar20);
              iVar9 = FUN_1e5dcfafd90(&local_168,&DAT_1e5dd27037c,local_148,uVar20 & 0xffffffff);
              if ((iVar9 == 0) && (iStack_15c == 0xf)) {
                switch(**(undefined1 **)(local_168 + 0x58)) {
                case 0x43:
                case 99:
                  *(undefined4 *)(puVar5 + 4) = 0x20;
                  break;
                case 0x4d:
                case 0x6d:
                  *(undefined4 *)(puVar5 + 4) = 0x10;
                  break;
                case 0x50:
                case 0x70:
                  *(undefined4 *)(puVar5 + 4) = 8;
                }
              }
              if (local_158 != 0) {
                FUN_1e5dcf7cd10();
              }
              if (iVar9 == 0) {
                *param_5 = *param_5 | 2;
                return 0;
              }
              return iVar9;
            }
          }
          goto LAB_1e5dcfb1313;
        }
      }
    }
    else {
      iVar9 = strncmp(param_1,"SIZE",4);
      if (((iVar9 == 0) && ((byte)param_1[4] < 0x21)) &&
         ((0x100002601U >> ((longlong)param_1[4] & 0x3fU) & 1) != 0)) {
        if ((*param_5 & 2) == 0) {
          return 0xb1;
        }
        local_178[0] = FUN_1e5dcfafd90(param_5 + 0xe,&DAT_1e5dd19cb4c,param_1,param_2);
        if (local_178[0] != 0) {
          return local_178[0];
        }
        uVar11 = FUN_1e5dcfaf650(*(undefined8 *)(*(longlong *)(param_5 + 0xe) + 8));
        *(undefined4 *)(*(longlong *)(param_5 + 10) + 0x14) = uVar11;
        uVar11 = FUN_1e5dcfaf650(*(undefined8 *)(*(longlong *)(param_5 + 0xe) + 0x10));
        *(undefined4 *)(*(longlong *)(param_5 + 10) + 0x18) = uVar11;
        uVar11 = FUN_1e5dcfaf650(*(undefined8 *)(*(longlong *)(param_5 + 0xe) + 0x18));
        *(undefined4 *)(*(longlong *)(param_5 + 10) + 0x1c) = uVar11;
        if (param_5[0x11] != 5) {
          *(undefined2 *)(*(longlong *)(param_5 + 10) + 0x80) = 1;
          *param_5 = *param_5 | 4;
          return local_178[0];
        }
        uVar8 = FUN_1e5dcfaf6e0(*(undefined8 *)(*(longlong *)(param_5 + 0xe) + 0x20));
        lVar12 = *(longlong *)(param_5 + 10);
        if (uVar8 < 5) {
          if (2 < uVar8) {
            *(undefined2 *)(lVar12 + 0x80) = 4;
            *param_5 = *param_5 | 4;
            return local_178[0];
          }
          if (uVar8 < 2) {
            *(undefined2 *)(lVar12 + 0x80) = 1;
            *param_5 = *param_5 | 4;
            return local_178[0];
          }
          *(undefined2 *)(lVar12 + 0x80) = 2;
          *param_5 = *param_5 | 4;
          return local_178[0];
        }
        *(undefined2 *)(lVar12 + 0x80) = 8;
        *param_5 = *param_5 | 4;
        return local_178[0];
      }
      iVar9 = strncmp(param_1,"CHARS",5);
      if (((iVar9 == 0) && ((byte)param_1[5] < 0x21)) &&
         ((0x100002601U >> ((longlong)param_1[5] & 0x3fU) & 1) != 0)) {
        if ((*param_5 & 8) == 0) {
          return 0xb3;
        }
        *(int *)(*(longlong *)(param_5 + 10) + 0x2c) =
             (int)*(short *)(*(longlong *)(param_5 + 10) + 0x10);
        FUN_1e5dcc2b4f0(local_148,0x80,&DAT_1e5dd19cba8,
                        (int)*(short *)(*(longlong *)(param_5 + 10) + 0x10));
        local_178[0] = FUN_1e5dcfaf030(*(undefined8 *)(param_5 + 10),"FONT_ASCENT",local_148,param_3
                                      );
        if (local_178[0] == 0) {
          *(int *)(*(longlong *)(param_5 + 10) + 0x30) =
               (int)*(short *)(*(longlong *)(param_5 + 10) + 0x12);
          FUN_1e5dcc2b4f0(local_148,0x80,&DAT_1e5dd19cba8,
                          (int)*(short *)(*(longlong *)(param_5 + 10) + 0x12));
          iVar9 = FUN_1e5dcfaf030(*(undefined8 *)(param_5 + 10),"FONT_DESCENT",local_148,param_3);
          if (iVar9 == 0) {
            *param_4 = FUN_1e5dcfb01f0;
            return -1;
          }
          return iVar9;
        }
        return local_178[0];
      }
    }
LAB_1e5dcfb18ef:
    iVar9 = 3;
  }
  return iVar9;
}

