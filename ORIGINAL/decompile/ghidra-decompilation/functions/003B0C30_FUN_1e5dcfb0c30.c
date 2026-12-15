/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb0c30
 * RVA: 0x3B0C30
 * Ghidra symbol: FUN_1e5dcfb0c30
 * Signature: undefined FUN_1e5dcfb0c30(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dcfb0c30(char *param_1,uint param_2,undefined4 param_3,undefined8 *param_4,
                         uint *param_5)

{
  uint *puVar1;
  byte bVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong *puVar9;
  char *pcVar10;
  uint uVar11;
  char cVar12;
  undefined **ppuVar13;
  ulonglong uVar14;
  char *pcVar15;
  char *pcVar16;
  undefined8 *puVar17;
  undefined1 auStack_e8 [32];
  undefined1 local_c8 [128];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_e8;
  uVar8 = 0;
  iVar4 = strncmp(param_1,"ENDPROPERTIES",0xd);
  if (((iVar4 == 0) && ((byte)param_1[0xd] < 0x21)) &&
     ((0x100002601U >> ((longlong)param_1[0xd] & 0x3fU) & 1) != 0)) {
    lVar3 = *(longlong *)(param_5 + 10);
    if (((lVar3 == 0) || (*(int *)(lVar3 + 0x58) == 0)) ||
       ((plVar6 = (longlong *)FUN_1e5dcf7c740("FONT_ASCENT",*(undefined8 *)(lVar3 + 0x78)),
        plVar6 == (longlong *)0x0 || (*(longlong *)(lVar3 + 0x60) + *plVar6 * 0x18 == 0)))) {
      *(int *)(*(longlong *)(param_5 + 10) + 0x2c) =
           (int)*(short *)(*(longlong *)(param_5 + 10) + 0x10);
      FUN_1e5dcc2b4f0(local_c8,0x80,&DAT_1e5dd19cba8,
                      (int)*(short *)(*(longlong *)(param_5 + 10) + 0x10));
      uVar7 = FUN_1e5dcfaf030(*(undefined8 *)(param_5 + 10),"FONT_ASCENT",local_c8,param_3);
      uVar8 = uVar7 & 0xffffffff;
      if ((int)uVar7 != 0) {
        return uVar7;
      }
    }
    lVar3 = *(longlong *)(param_5 + 10);
    if (((lVar3 == 0) || (*(int *)(lVar3 + 0x58) == 0)) ||
       ((plVar6 = (longlong *)FUN_1e5dcf7c740("FONT_DESCENT",*(undefined8 *)(lVar3 + 0x78)),
        plVar6 == (longlong *)0x0 || (*(longlong *)(lVar3 + 0x60) + *plVar6 * 0x18 == 0)))) {
      *(int *)(*(longlong *)(param_5 + 10) + 0x30) =
           (int)*(short *)(*(longlong *)(param_5 + 10) + 0x12);
      FUN_1e5dcc2b4f0(local_c8,0x80,&DAT_1e5dd19cba8,
                      (int)*(short *)(*(longlong *)(param_5 + 10) + 0x12));
      uVar7 = FUN_1e5dcfaf030(*(undefined8 *)(param_5 + 10),"FONT_DESCENT",local_c8,param_3);
      uVar8 = uVar7 & 0xffffffff;
      if ((int)uVar7 != 0) {
        return uVar7;
      }
    }
    *param_5 = *param_5 & 0xffffffef;
    *param_4 = FUN_1e5dcfb01f0;
    return uVar8;
  }
  iVar4 = strncmp(param_1,"_XFREE86_GLYPH_RANGES",0x15);
  if (((iVar4 == 0) && ((byte)param_1[0x15] < 0x21)) &&
     ((0x100002601U >> ((longlong)param_1[0x15] & 0x3fU) & 1) != 0)) {
    return 0;
  }
  iVar4 = strncmp(param_1,"COMMENT",7);
  if (iVar4 == 0) {
    bVar2 = param_1[7];
    pcVar15 = param_1 + 7;
    if ((bVar2 < 0x21) && ((0x100002401U >> ((longlong)(char)bVar2 & 0x3fU) & 1) != 0)) {
      if (bVar2 == 0) goto LAB_1e5dcfb0e43;
    }
    else if (bVar2 != 9) goto LAB_1e5dcfb0e57;
    *pcVar15 = '\0';
    pcVar15 = param_1 + 8;
LAB_1e5dcfb0e43:
    uVar8 = FUN_1e5dcfaf030(*(undefined8 *)(param_5 + 10),param_1,pcVar15,param_3);
    return uVar8;
  }
LAB_1e5dcfb0e57:
  lVar3 = *(longlong *)(param_5 + 10);
  cVar12 = *param_1;
  pcVar15 = param_1;
  while (((cVar12 != '\0' && (cVar12 != ' ')) && (cVar12 != '\t'))) {
    pcVar10 = pcVar15 + 1;
    pcVar15 = pcVar15 + 1;
    cVar12 = *pcVar10;
  }
  cVar12 = *pcVar15;
  *pcVar15 = '\0';
  if ((*param_1 != '\0') &&
     (puVar9 = (ulonglong *)FUN_1e5dcf7c740(param_1,lVar3 + 0xa0), puVar9 != (ulonglong *)0x0)) {
    uVar7 = *puVar9;
    if (uVar7 < 0x53) {
      ppuVar13 = &PTR_s_ADD_STYLE_NAME_1e5dd19bc50 + uVar7 * 3;
    }
    else {
      ppuVar13 = (undefined **)(*(longlong *)(lVar3 + 0x90) + (uVar7 - 0x53) * 0x18);
    }
    if ((ppuVar13 != (undefined **)0x0) && (*(int *)(ppuVar13 + 1) != 1)) {
      *pcVar15 = cVar12;
      puVar1 = param_5 + 0xe;
      uVar7 = FUN_1e5dcfafd90(puVar1,&DAT_1e5dd19cb4c,param_1,(ulonglong)param_2);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      param_1 = (char *)**(undefined8 **)puVar1;
      if ((puVar1 == (uint *)0x0) || (param_5[0x11] == 0)) {
        if (puVar1 != (uint *)0x0) goto LAB_1e5dcfb0f61;
      }
      else {
        if (param_5[0x11] < 2) {
          param_5[0x11] = 0;
        }
        else {
          uVar5 = 1;
          do {
            uVar11 = uVar5 - 1;
            uVar7 = (ulonglong)uVar5;
            uVar5 = uVar5 + 1;
            *(undefined8 *)(*(longlong *)puVar1 + (ulonglong)uVar11 * 8) =
                 *(undefined8 *)(*(longlong *)puVar1 + uVar7 * 8);
          } while (uVar5 < param_5[0x11]);
          param_5[0x11] = param_5[0x11] - 1;
        }
LAB_1e5dcfb0f61:
        if (param_5[0x11] != 0) {
          puVar17 = *(undefined8 **)puVar1;
          pcVar16 = (char *)*puVar17;
          uVar7 = uVar8;
          do {
            pcVar15 = (char *)puVar17[uVar7];
            cVar12 = *pcVar15;
            uVar14 = uVar8;
            if (cVar12 != '\0') {
              do {
                pcVar15 = pcVar15 + 1;
                uVar14 = (ulonglong)((int)uVar8 + 1);
                pcVar16[uVar8] = cVar12;
                cVar12 = *pcVar15;
                uVar8 = uVar14;
              } while (cVar12 != '\0');
              puVar17 = *(undefined8 **)puVar1;
            }
            uVar5 = (int)uVar7 + 1;
            uVar7 = (ulonglong)uVar5;
            uVar8 = uVar14;
            if (uVar5 < param_5[0x11]) {
              uVar8 = (ulonglong)((int)uVar14 + 1);
              pcVar16[uVar14] = ' ';
              puVar17 = *(undefined8 **)puVar1;
            }
          } while (uVar5 < param_5[0x11]);
          if (pcVar16 != "") {
            pcVar16[uVar8] = '\0';
          }
          goto LAB_1e5dcfb101a;
        }
      }
      pcVar16 = (char *)0x0;
      goto LAB_1e5dcfb101a;
    }
  }
  pcVar10 = param_1 + param_2;
  if (pcVar15 < pcVar10) {
    do {
      do {
        pcVar16 = pcVar15 + 1;
        pcVar15 = pcVar15 + 1;
      } while (*pcVar16 == ' ');
    } while (*pcVar16 == '\t');
  }
  pcVar16 = pcVar15 + 1;
  if (*pcVar15 != '\"') {
    pcVar16 = pcVar15;
  }
  if (pcVar16 < pcVar10) {
    do {
      do {
        *pcVar10 = '\0';
        pcVar10 = pcVar10 + -1;
      } while (*pcVar10 == ' ');
    } while (*pcVar10 == '\t');
  }
  if (*pcVar10 == '\"') {
    *pcVar10 = '\0';
  }
LAB_1e5dcfb101a:
  uVar8 = FUN_1e5dcfaf030(*(undefined8 *)(param_5 + 10),param_1,pcVar16,param_3);
  return uVar8;
}

