/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfff5c0
 * RVA: 0x3FF5C0
 * Ghidra symbol: FUN_1e5dcfff5c0
 * Signature: undefined FUN_1e5dcfff5c0(void)
 */

ulonglong FUN_1e5dcfff5c0(longlong param_1,undefined8 param_2,ulonglong *param_3,ulonglong *param_4,
                         undefined8 param_5)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  char *pcVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  byte bVar10;
  char *pcVar11;
  byte bVar12;
  ulonglong uVar13;
  byte bVar14;
  byte bVar15;
  bool bVar16;
  char local_96 [2];
  uint local_94;
  ulonglong local_90;
  undefined1 local_88 [32];
  undefined1 local_68 [40];
  
  uVar8 = *param_3;
  iVar5 = 0;
  uVar13 = 1;
  bVar16 = false;
  local_94 = 1;
  bVar2 = false;
  uVar9 = 0;
  bVar10 = 0;
  bVar14 = 0;
  bVar15 = 0;
  local_90 = uVar8;
  FUN_1e5dcfe85a0(local_88,0x1000);
  if (*(char *)(param_1 + 0x28) == '\0') {
    lVar6 = FUN_1e5dcfe7e80(param_5,&DAT_1e5dd1b0fd0);
    FUN_1e5dcfe85a0(local_68,0x4000);
    if (lVar6 != 0) {
      iVar4 = FUN_1e5dd014b80(local_68,lVar6);
      while (iVar4 != 0) {
        for (pcVar7 = (char *)FUN_1e5dcc0eab0(local_68);
            (cVar3 = *pcVar7, cVar3 == ' ' || (cVar3 == '\t')); pcVar7 = pcVar7 + 1) {
        }
        if ((cVar3 != '#') && (iVar5 = FUN_1e5dcfe8500(param_1,pcVar7), iVar5 != 0)) break;
        iVar4 = FUN_1e5dd014b80(local_68,lVar6);
      }
    }
    FUN_1e5dcfe8570(local_68);
    if (lVar6 != 0) {
      FUN_1e5dd0cbca8(lVar6);
    }
    if (iVar5 != 0) {
      return 0xffffffff;
    }
    uVar13 = (ulonglong)local_94;
    *(undefined1 *)(param_1 + 0x28) = 1;
  }
  pcVar7 = (char *)FUN_1e5dcc0eab0(param_1);
  while (pcVar7 != (char *)0x0) {
    do {
      if (bVar2) goto LAB_1e5dcfffacc;
      FUN_1e5dcfe85c0(local_88);
      for (; (cVar3 = *pcVar7, cVar3 == ' ' || (cVar3 == '\t')); pcVar7 = pcVar7 + 1) {
      }
      if ((bVar10 == 3) && ((cVar3 == '\n' || (cVar3 == '\r')))) {
        bVar10 = 0;
      }
      if ((cVar3 == '\0') || (cVar3 == '\n')) goto LAB_1e5dcfff990;
      if (cVar3 != '\"') {
        lVar6 = 0;
        pcVar11 = pcVar7;
        do {
          if ((byte)(cVar3 - 9U) < 5) break;
          cVar3 = pcVar11[1];
          pcVar11 = pcVar11 + 1;
          lVar6 = lVar6 + 1;
        } while (cVar3 != ' ');
        if ((lVar6 != 0) && (iVar5 = thunk_FUN_1e5dcfe86d0(local_88,pcVar7), iVar5 == 0))
        goto LAB_1e5dcfff808;
LAB_1e5dcfff76e:
        uVar13 = 0xffffffff;
        FUN_1e5dcfe8570(local_88);
        goto LAB_1e5dcfffb00;
      }
      cVar3 = pcVar7[1];
      bVar1 = false;
      if (cVar3 == '\0') goto LAB_1e5dcfff76e;
LAB_1e5dcfff791:
      local_96[0] = cVar3;
      if (bVar1) {
        bVar1 = false;
        if (cVar3 == 'n') {
          local_96[0] = '\n';
        }
        else if (cVar3 == 'r') {
          local_96[0] = '\r';
        }
        else if (cVar3 == 't') {
          local_96[0] = '\t';
        }
LAB_1e5dcfff7cb:
        iVar5 = thunk_FUN_1e5dcfe86d0(local_88,local_96,1);
        if (iVar5 != 0) goto LAB_1e5dcfff76e;
LAB_1e5dcfff7e4:
        cVar3 = pcVar7[2];
        pcVar7 = pcVar7 + 1;
        if (cVar3 == '\0') {
          uVar13 = 0xffffffff;
          FUN_1e5dcfe8570(local_88);
          goto LAB_1e5dcfffb00;
        }
        goto LAB_1e5dcfff791;
      }
      if (cVar3 == '\\') {
        bVar1 = true;
        goto LAB_1e5dcfff7e4;
      }
      if (cVar3 != '\"') goto LAB_1e5dcfff7cb;
      pcVar11 = pcVar7 + 2;
LAB_1e5dcfff808:
      uVar13 = 0;
      pcVar7 = (char *)FUN_1e5dcc0eab0(local_88);
      bVar12 = 0;
      if (bVar10 == 0) {
        iVar5 = FUN_1e5dcfe83b0("macdef",pcVar7);
        if (iVar5 == 0) {
          iVar5 = FUN_1e5dcfe83b0("machine",pcVar7);
          if (iVar5 == 0) {
            iVar5 = FUN_1e5dcfe83b0("default",pcVar7);
            if (iVar5 != 0) {
              bVar10 = 2;
              local_94 = 0;
              goto LAB_1e5dcfff976;
            }
          }
          else {
            bVar16 = false;
LAB_1e5dcfff945:
            bVar15 = 0;
            bVar10 = 1;
            (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(uVar9);
            uVar9 = uVar13;
            bVar14 = bVar12;
            if (local_90 == 0) {
              (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(uVar8);
              uVar8 = uVar13;
            }
          }
        }
        else {
          bVar10 = 3;
        }
LAB_1e5dcfff972:
        uVar13 = (ulonglong)local_94;
      }
      else if (bVar10 == 1) {
        iVar5 = FUN_1e5dcfe83b0(param_2,pcVar7);
        if (iVar5 != 0) {
          local_94 = 0;
        }
        uVar13 = (ulonglong)local_94;
        bVar10 = -(iVar5 != 0) & 2;
      }
      else {
        if (bVar10 != 2) {
          if ((bVar10 == 3) && (*pcVar7 == '\0')) {
            bVar10 = bVar12;
          }
          goto LAB_1e5dcfff972;
        }
        if (bVar14 == 1) {
          if (local_90 == 0) {
            bVar16 = true;
            (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(uVar8);
            uVar8 = (*(code *)PTR_FUN_1e5dd2f6db0)(pcVar7);
            if (uVar8 == 0) {
              uVar13 = 0xffffffff;
              FUN_1e5dcfe8570(local_88);
              FUN_1e5dcfe8570(param_1);
              goto LAB_1e5dcfffb15;
            }
            bVar15 = bVar15 | 1;
          }
          else {
            iVar5 = FUN_1e5dcfe8330(uVar8,pcVar7);
            bVar16 = iVar5 == 0;
            bVar15 = bVar15 | 1;
          }
        }
        else if (bVar14 == 2) {
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(uVar9);
          uVar9 = (*(code *)PTR_FUN_1e5dd2f6db0)(pcVar7);
          if (uVar9 == 0) goto LAB_1e5dcfff76e;
          if ((local_90 == 0) || (bVar16)) {
            bVar15 = bVar15 | 2;
          }
        }
        else {
          iVar5 = FUN_1e5dcfe83b0("login",pcVar7);
          if (iVar5 == 0) {
            iVar5 = FUN_1e5dcfe83b0("password",pcVar7);
            if (iVar5 == 0) {
              iVar5 = FUN_1e5dcfe83b0("machine",pcVar7);
              if (iVar5 != 0) {
                if ((bVar15 & 2) == 0) goto LAB_1e5dcfff945;
                bVar2 = true;
                goto LAB_1e5dcfff972;
              }
              iVar5 = FUN_1e5dcfe83b0("default",pcVar7);
              bVar12 = bVar14;
              if (iVar5 != 0) {
                local_94 = 0;
                bVar10 = 2;
                (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(uVar9);
                uVar9 = uVar13;
                if (local_90 == 0) {
                  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(uVar8);
                  uVar8 = uVar13;
                  uVar9 = 0;
                }
              }
            }
            else {
              bVar12 = 2;
            }
          }
          else {
            bVar12 = 1;
          }
        }
        uVar13 = (ulonglong)local_94;
        bVar14 = bVar12;
        if ((bVar15 == 3) && (bVar16)) {
          bVar2 = true;
        }
      }
LAB_1e5dcfff976:
      pcVar7 = pcVar11 + 1;
    } while (pcVar7 != (char *)0x0);
    if (bVar2) break;
LAB_1e5dcfff990:
    if ((pcVar7 == (char *)0x0) || (lVar6 = FUN_1e5dd0bdd7c(pcVar7,10), lVar6 == 0)) break;
    pcVar7 = (char *)(lVar6 + 1);
  }
LAB_1e5dcfffacc:
  FUN_1e5dcfe8570(local_88);
  if ((int)uVar13 == 0) {
    if ((uVar9 == 0) && (bVar16)) {
      uVar9 = (*(code *)PTR_FUN_1e5dd2f6db0)(&DAT_1e5dd243c45);
LAB_1e5dcfffaf9:
      if (uVar9 == 0) {
        uVar13 = 1;
        uVar9 = 0;
        goto LAB_1e5dcfffb00;
      }
    }
    else if (uVar8 == 0) goto LAB_1e5dcfffaf9;
    if (local_90 == 0) {
      *param_3 = uVar8;
    }
    *param_4 = uVar9;
  }
  else {
LAB_1e5dcfffb00:
    FUN_1e5dcfe8570(param_1);
    if (local_90 == 0) {
LAB_1e5dcfffb15:
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(uVar8);
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(uVar9);
  }
  return uVar13;
}

