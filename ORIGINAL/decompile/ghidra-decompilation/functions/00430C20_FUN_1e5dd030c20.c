/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd030c20
 * RVA: 0x430C20
 * Ghidra symbol: FUN_1e5dd030c20
 * Signature: undefined FUN_1e5dd030c20(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char * FUN_1e5dd030c20(char *param_1,longlong *param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  char *pcVar9;
  undefined *puVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  ulonglong uVar14;
  char *pcVar16;
  char *pcVar17;
  undefined1 auStack_108 [32];
  undefined1 *local_e8;
  undefined1 local_e0;
  uint local_d8;
  char *local_d0;
  ulonglong local_c8;
  longlong local_c0;
  undefined1 local_b8 [32];
  undefined1 local_98 [32];
  char local_78 [48];
  ulonglong local_48;
  ulonglong uVar15;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_108;
  local_d8 = param_3;
  FUN_1e5dcfe85a0(local_98,8000000);
  uVar14 = 0xffffffffffffffff;
  do {
    uVar15 = uVar14;
    uVar14 = uVar15 + 1;
  } while (param_1[uVar14] != '\0');
  if (((8000000 < uVar14) || (uVar5 = FUN_1e5dd0c72a0(param_1,&DAT_1e5dd1bbf18), uVar5 != uVar14))
     || (((param_3 >> 0xb & 1) == 0 && (lVar6 = FUN_1e5dd0bdd7c(param_1,0x20), lVar6 != 0)))) {
    pcVar12 = (char *)0x3;
    goto LAB_1e5dd0313c0;
  }
  pcVar17 = (char *)0x0;
  uVar4 = 0;
  pcVar12 = (char *)0x0;
  local_78[0] = '\0';
  local_c8 = uVar14;
  if (((param_3 & 0x204) == 0) ||
     (((0x19 < (byte)(*param_1 + 0x9fU) && (0x19 < (byte)(*param_1 + 0xbfU))) || (param_1[1] != ':')
      ))) {
    if ((0x19 < (byte)(*param_1 + 0x9fU)) && (0x19 < (byte)(*param_1 + 0xbfU))) {
LAB_1e5dd03108c:
      if ((local_d8 & 0x204) == 0) {
        pcVar12 = (char *)0x1b;
        goto LAB_1e5dd0313c0;
      }
      goto LAB_1e5dd030d0f;
    }
    pcVar16 = (char *)0x1;
    do {
      local_d0 = (char *)((ulonglong)local_d0 & 0xffffffff00000000);
      uVar2 = (byte)pcVar16[(longlong)param_1] - 0x2b;
      if (((0x2f < (byte)uVar2) || ((0xffffffc07fedU >> ((ulonglong)uVar2 & 0x3f) & 1) == 0)) &&
         (0x19 < (byte)(pcVar16[(longlong)param_1] + 0x9fU))) break;
      pcVar16 = pcVar16 + 1;
    } while (pcVar16 < (char *)0x28);
    if (((pcVar16 == (char *)0x0) || (pcVar16[(longlong)param_1] != ':')) ||
       (((pcVar16 + 1)[(longlong)param_1] != '/' && ((param_3 & 0x204) != 0))))
    goto LAB_1e5dd03108c;
    FUN_1e5dcfe82d0(local_78,param_1,pcVar16);
    local_78[(longlong)pcVar16] = '\0';
    pcVar9 = pcVar17;
    do {
      pcVar11 = pcVar9 + 1;
      if (local_78[(longlong)pcVar9] != pcVar9[0x1e5dd25fcb8]) {
        pcVar11 = param_1 + 1 + (longlong)pcVar16;
        cVar1 = *pcVar11;
        while ((cVar1 == '/' && (uVar4 = (uint)pcVar17, (int)uVar4 < 4))) {
          pcVar11 = pcVar11 + 1;
          uVar4 = uVar4 + 1;
          cVar1 = *pcVar11;
          pcVar17 = (char *)(ulonglong)uVar4;
        }
        pcVar9 = local_78;
        local_d0 = pcVar9;
        local_c8 = uVar14;
        lVar6 = FUN_1e5dcff3000(local_78);
        if ((lVar6 == 0) && ((local_d8 & 8) == 0)) {
          pcVar12 = (char *)0x5;
          goto LAB_1e5dd0313c0;
        }
        if (2 < uVar4 - 1) {
          pcVar12 = (char *)0x1c;
          goto LAB_1e5dd0313c0;
        }
        goto LAB_1e5dd030d29;
      }
      pcVar9 = pcVar11;
    } while (pcVar11 != (char *)0x5);
    if (uVar14 < 7) {
LAB_1e5dd030eae:
      pcVar12 = (char *)0x13;
      goto LAB_1e5dd0313c0;
    }
    pcVar9 = param_1 + 5;
    pcVar13 = (char *)(uVar15 - 4);
    lVar6 = (*(code *)PTR_FUN_1e5dd2f6db0)(&DAT_1e5dd25fcb8);
    *param_2 = lVar6;
    if (lVar6 == 0) goto LAB_1e5dd0312c4;
    if ((*pcVar9 == '/') && (param_1[6] == '/')) {
      cVar1 = param_1[7];
      pcVar9 = param_1 + 7;
      pcVar16 = pcVar17;
      if ((cVar1 != '/') &&
         ((((0x19 < (byte)(cVar1 + 0x9fU) && (0x19 < (byte)(cVar1 + 0xbfU))) ||
           ((param_1[8] != ':' && (param_1[8] != '|')))) ||
          (((cVar1 = param_1[9], pcVar16 = pcVar12, cVar1 != '/' && (cVar1 != '\\')) &&
           (cVar1 != '\0')))))) {
        iVar3 = FUN_1e5dcfe8420(pcVar9,"localhost/",10);
        if ((iVar3 != 0) || (iVar3 = FUN_1e5dcfe8420(pcVar9,"127.0.0.1/",10), iVar3 != 0)) {
          pcVar9 = param_1 + 0x10;
          pcVar13 = param_1 + (uVar14 - (longlong)pcVar9);
          goto LAB_1e5dd030fcb;
        }
        pcVar12 = (char *)FUN_1e5dd0d7400(pcVar9,"/\\:*?\"<>|");
        if ((pcVar12 == (char *)0x0) || (*pcVar12 != '/')) goto LAB_1e5dd030eae;
        if ((longlong)pcVar12 - (longlong)pcVar9 != 0) {
          iVar3 = thunk_FUN_1e5dcfe86d0(local_98,pcVar9,(longlong)pcVar12 - (longlong)pcVar9);
          if (iVar3 != 0) {
            pcVar12 = (char *)0x7;
            if (iVar3 == 100) {
              pcVar12 = (char *)0x1f;
            }
            goto LAB_1e5dd0313c0;
          }
          pcVar17 = (char *)0x1;
        }
        pcVar9 = param_1 + 5;
        pcVar16 = pcVar17;
      }
      pcVar13 = param_1 + (uVar14 - (longlong)pcVar9);
      if ((char)pcVar16 == '\0') goto LAB_1e5dd030fcb;
    }
    else {
LAB_1e5dd030fcb:
      FUN_1e5dcfe85c0(local_98);
    }
    if ((((*pcVar9 == '/') &&
         (((byte)(pcVar9[1] + 0x9fU) < 0x1a || ((byte)(pcVar9[1] + 0xbfU) < 0x1a)))) &&
        ((pcVar9[2] == ':' || (pcVar9[2] == '|')))) &&
       (((cVar1 = pcVar9[3], cVar1 == '/' || (cVar1 == '\\')) || (cVar1 == '\0')))) {
      pcVar9 = pcVar9 + 1;
      pcVar13 = pcVar13 + -1;
    }
    pcVar12 = (char *)((ulonglong)local_d0 & 0xffffffff);
LAB_1e5dd03119b:
    lVar6 = FUN_1e5dd0bdd7c(pcVar9,0x23);
    if (lVar6 != 0) {
      *(undefined1 *)((longlong)param_2 + 0x53) = 1;
      pcVar17 = pcVar9 + ((longlong)pcVar13 - lVar6);
      if ((char *)0x1 < pcVar17) {
        if ((char)local_d8 < '\0') {
          FUN_1e5dcfe85a0(local_b8,8000000);
          local_e8 = (undefined1 *)((ulonglong)local_e8 & 0xffffffffffffff00);
          uVar4 = FUN_1e5dd031620(local_b8,lVar6 + 1,pcVar17 + -1,1);
          pcVar12 = (char *)(ulonglong)uVar4;
          if (uVar4 != 0) goto LAB_1e5dd0313c0;
          lVar8 = FUN_1e5dcc0eab0(local_b8);
          param_2[9] = lVar8;
          pcVar12 = (char *)0x0;
        }
        else {
          lVar8 = FUN_1e5dcfe9670(lVar6 + 1,pcVar17 + -1);
          param_2[9] = lVar8;
          if (lVar8 == 0) goto LAB_1e5dd0312c4;
        }
      }
      pcVar13 = pcVar13 + -(longlong)pcVar17;
    }
    lVar8 = FUN_1e5dd16bb50(pcVar9,0x3f,pcVar13);
    uVar4 = local_d8;
    if (lVar8 != 0) {
      if (lVar6 == 0) {
        pcVar17 = pcVar9 + ((longlong)pcVar13 - lVar8);
      }
      else {
        pcVar17 = (char *)(lVar6 - lVar8);
      }
      pcVar13 = pcVar13 + -(longlong)pcVar17;
      *(undefined1 *)((longlong)param_2 + 0x52) = 1;
      if (pcVar17 < (char *)0x2) {
        lVar6 = (*(code *)PTR_FUN_1e5dd2f6db0)(&DAT_1e5dd243c45);
        param_2[8] = lVar6;
        uVar4 = local_d8;
      }
      else {
        if ((char)local_d8 < '\0') {
          FUN_1e5dcfe85a0(local_b8,8000000);
          local_e8 = (undefined1 *)CONCAT71(local_e8._1_7_,1);
          uVar2 = FUN_1e5dd031620(local_b8,lVar8 + 1,pcVar17 + -1,1);
          pcVar12 = (char *)(ulonglong)uVar2;
          if (uVar2 != 0) goto LAB_1e5dd0313c0;
          lVar6 = FUN_1e5dcc0eab0(local_b8);
          param_2[8] = lVar6;
          pcVar12 = (char *)0x0;
          goto LAB_1e5dd0312e8;
        }
        lVar6 = FUN_1e5dcfe9670(lVar8 + 1,pcVar17 + -1);
        param_2[8] = lVar6;
      }
      if (lVar6 == 0) goto LAB_1e5dd0312c4;
    }
LAB_1e5dd0312e8:
    if ((pcVar13 != (char *)0x0) && ((char)uVar4 < '\0')) {
      FUN_1e5dcfe85a0(local_b8,8000000);
      local_e8 = (undefined1 *)((ulonglong)local_e8 & 0xffffffffffffff00);
      uVar2 = FUN_1e5dd031620(local_b8,pcVar9,pcVar13,1);
      pcVar12 = (char *)(ulonglong)uVar2;
      if (uVar2 != 0) goto LAB_1e5dd0313c0;
      pcVar13 = (char *)FUN_1e5dcc0eaa0(local_b8);
      pcVar9 = (char *)FUN_1e5dcc0eab0(local_b8);
      param_2[7] = (longlong)pcVar9;
      pcVar12 = (char *)0x0;
    }
    if (pcVar13 < (char *)0x2) {
LAB_1e5dd0313a5:
      lVar6 = FUN_1e5dcc0eab0(local_98);
      param_2[4] = lVar6;
      return pcVar12;
    }
    if (param_2[7] == 0) {
      pcVar9 = (char *)FUN_1e5dcfe9670(pcVar9,pcVar13);
      param_2[7] = (longlong)pcVar9;
      if (pcVar9 == (char *)0x0) {
        pcVar12 = (char *)0x7;
        goto LAB_1e5dd0313c0;
      }
    }
    else if ((char)uVar4 < '\0') {
      pcVar13[param_2[7]] = '\0';
    }
    if ((uVar4 & 0x10) != 0) goto LAB_1e5dd0313a5;
    iVar3 = FUN_1e5dd030150(pcVar9,pcVar13,&local_c0);
    if (iVar3 == 0) {
      if (local_c0 != 0) {
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_2[7]);
        param_2[7] = local_c0;
      }
      goto LAB_1e5dd0313a5;
    }
  }
  else {
LAB_1e5dd030d0f:
    pcVar9 = "https";
    if ((local_d8 & 4) == 0) {
      pcVar9 = pcVar17;
    }
    pcVar11 = param_1;
    pcVar16 = pcVar17;
    local_d0 = pcVar9;
    if (pcVar9 == (char *)0x0) {
LAB_1e5dd030d3f:
      lVar6 = FUN_1e5dd0c72a0(pcVar11,&DAT_1e5dd1bbfb4);
      uVar4 = local_d8;
      pcVar9 = pcVar11 + lVar6;
      pcVar13 = param_1 + (local_c8 - (longlong)pcVar9);
      if (lVar6 == 0) {
        if ((local_d8 & 0x400) == 0) {
          pcVar12 = (char *)0xe;
          goto LAB_1e5dd0313c0;
        }
        iVar3 = FUN_1e5dcfe8500(local_98,&DAT_1e5dd243c45);
        if (iVar3 != 0) goto LAB_1e5dd0312c4;
      }
      else {
        local_e0 = pcVar16 != (char *)0x0;
        local_e8 = local_98;
        uVar2 = FUN_1e5dd030870(param_2,pcVar11,lVar6,local_d8);
        pcVar12 = (char *)(ulonglong)uVar2;
        if (uVar2 != 0) goto LAB_1e5dd0313c0;
        pcVar12 = (char *)0x0;
        if (((uVar4 >> 9 & 1) != 0) && (local_d0 == (char *)0x0)) {
          uVar7 = FUN_1e5dcc0eab0(local_98);
          iVar3 = FUN_1e5dcfe8420(uVar7,&DAT_1e5dd1bbfb8,4);
          if (iVar3 == 0) {
            iVar3 = FUN_1e5dcfe8420(uVar7,"dict.",5);
            if (iVar3 == 0) {
              iVar3 = FUN_1e5dcfe8420(uVar7,"ldap.",5);
              if (iVar3 == 0) {
                iVar3 = FUN_1e5dcfe8420(uVar7,"imap.",5);
                if (iVar3 == 0) {
                  iVar3 = FUN_1e5dcfe8420(uVar7,"smtp.",5);
                  if (iVar3 == 0) {
                    iVar3 = FUN_1e5dcfe8420(uVar7,"pop3.",5);
                    puVar10 = &DAT_1e5dd1ae478;
                    if (iVar3 == 0) {
                      puVar10 = &DAT_1e5dd25fcd0;
                    }
                  }
                  else {
                    puVar10 = &DAT_1e5dd1ae49c;
                  }
                }
                else {
                  puVar10 = &DAT_1e5dd1ae460;
                }
              }
              else {
                puVar10 = &DAT_1e5dd1bbfd0;
              }
            }
            else {
              puVar10 = &DAT_1e5dd1ae430;
            }
          }
          else {
            puVar10 = &DAT_1e5dd1ae438;
          }
          lVar6 = (*(code *)PTR_FUN_1e5dd2f6db0)(puVar10);
          *param_2 = lVar6;
          if (lVar6 == 0) goto LAB_1e5dd0312c4;
          *(undefined1 *)((longlong)param_2 + 0x54) = 1;
        }
      }
      goto LAB_1e5dd03119b;
    }
LAB_1e5dd030d29:
    lVar6 = (*(code *)PTR_FUN_1e5dd2f6db0)(pcVar9);
    *param_2 = lVar6;
    if (lVar6 != 0) goto LAB_1e5dd030d3f;
  }
LAB_1e5dd0312c4:
  pcVar12 = (char *)0x7;
LAB_1e5dd0313c0:
  FUN_1e5dcfe8570(local_98);
  FUN_1e5dd0303f0(param_2);
  return pcVar12;
}

