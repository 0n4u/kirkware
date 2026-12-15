/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfaf030
 * RVA: 0x3AF030
 * Ghidra symbol: FUN_1e5dcfaf030
 * Signature: undefined FUN_1e5dcfaf030(void)
 */

int FUN_1e5dcfaf030(longlong param_1,char *param_2,char *param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined4 uVar7;
  int iVar8;
  longlong *plVar9;
  undefined8 uVar10;
  ulonglong *puVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined **ppuVar15;
  int local_res8 [2];
  int local_res20 [2];
  
  uVar10 = *(undefined8 *)(param_1 + 0x88);
  local_res20[0] = 0;
  plVar9 = (longlong *)FUN_1e5dcf7c740(param_2,*(undefined8 *)(param_1 + 0x78));
  if (plVar9 == (longlong *)0x0) {
    puVar11 = (ulonglong *)FUN_1e5dcf7c740(param_2,param_1 + 0xa0);
    if (puVar11 == (ulonglong *)0x0) {
      uVar14 = *(undefined8 *)(param_1 + 0x88);
      local_res8[0] = 0;
      lVar12 = FUN_1e5dcf7c740(param_2,param_1 + 0xa0);
      iVar8 = local_res8[0];
      if (lVar12 == 0) {
        lVar12 = FUN_1e5dcf7cd80(uVar14,0x18,*(int *)(param_1 + 0x98),*(int *)(param_1 + 0x98) + 1,
                                 *(undefined8 *)(param_1 + 0x90),local_res8);
        *(longlong *)(param_1 + 0x90) = lVar12;
        iVar8 = local_res8[0];
        if (local_res8[0] == 0) {
          puVar1 = (undefined8 *)(lVar12 + (ulonglong)*(uint *)(param_1 + 0x98) * 0x18);
          uVar13 = FUN_1e5dcf7cf20(uVar14,param_2,local_res8);
          *puVar1 = uVar13;
          iVar8 = local_res8[0];
          if (local_res8[0] == 0) {
            puVar1[1] = 1;
            puVar1[2] = 0;
            iVar8 = thunk_FUN_1e5dcf7ddb0
                              (uVar13,*(int *)(param_1 + 0x98) + 0x53,param_1 + 0xa0,uVar14);
            if (iVar8 == 0) {
              *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
            }
          }
        }
      }
      if (iVar8 != 0) {
        return iVar8;
      }
      local_res20[0] = iVar8;
      puVar11 = (ulonglong *)FUN_1e5dcf7c740(param_2,param_1 + 0xa0);
    }
    uVar4 = *(uint *)(param_1 + 0x58);
    uVar5 = *(uint *)(param_1 + 0x5c);
    if (uVar5 == uVar4) {
      uVar14 = FUN_1e5dcf7cd80(uVar10,0x18,uVar4,uVar4 + 1,*(undefined8 *)(param_1 + 0x60),
                               local_res20);
      *(undefined8 *)(param_1 + 0x60) = uVar14;
      if (local_res20[0] != 0) {
        return local_res20[0];
      }
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
      uVar5 = *(uint *)(param_1 + 0x5c);
    }
    uVar6 = *puVar11;
    if (uVar6 < 0x53) {
      ppuVar15 = &PTR_s_ADD_STYLE_NAME_1e5dd19bc50 + uVar6 * 3;
    }
    else {
      ppuVar15 = (undefined **)(*(longlong *)(param_1 + 0x90) + (uVar6 - 0x53) * 0x18);
    }
    puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x60) + (ulonglong)uVar5 * 0x18);
    *puVar1 = *ppuVar15;
    *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(ppuVar15 + 1);
    *(undefined4 *)((longlong)puVar1 + 0xc) = *(undefined4 *)((longlong)ppuVar15 + 0xc);
    iVar8 = *(int *)(ppuVar15 + 1);
    if (iVar8 == 1) {
      puVar1[2] = 0;
      if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
        uVar14 = FUN_1e5dcf7cf20(uVar10,param_3,local_res20);
        puVar1[2] = uVar14;
        if (local_res20[0] != 0) {
          return local_res20[0];
        }
      }
    }
    else if (iVar8 == 2) {
      uVar7 = FUN_1e5dcfaf4c0(param_3);
      *(undefined4 *)(puVar1 + 2) = uVar7;
    }
    else if (iVar8 == 3) {
      uVar7 = FUN_1e5dcfaf650(param_3);
      *(undefined4 *)(puVar1 + 2) = uVar7;
    }
    iVar8 = strncmp(param_2,"COMMENT",7);
    if ((((iVar8 == 0) && ((byte)param_2[7] < 0x21)) &&
        ((0x100002601U >> ((longlong)param_2[7] & 0x3fU) & 1) != 0)) ||
       (local_res20[0] =
             thunk_FUN_1e5dcf7ddb0
                       (*puVar1,*(undefined4 *)(param_1 + 0x5c),*(undefined8 *)(param_1 + 0x78),
                        uVar10), local_res20[0] == 0)) {
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
      iVar8 = strncmp(param_2,"DEFAULT_CHAR",0xc);
      if (iVar8 == 0) {
        bVar2 = param_2[0xc];
        if (((bVar2 < 0x21) && ((0x100002401U >> ((longlong)(char)bVar2 & 0x3fU) & 1) != 0)) ||
           (bVar2 == 9)) {
          *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(puVar1 + 2);
          return local_res20[0];
        }
      }
      iVar8 = strncmp(param_2,"FONT_ASCENT",0xb);
      if (((iVar8 == 0) && ((byte)param_2[0xb] < 0x21)) &&
         ((0x100002601U >> ((longlong)param_2[0xb] & 0x3fU) & 1) != 0)) {
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(puVar1 + 2);
      }
      else {
        iVar8 = strncmp(param_2,"FONT_DESCENT",0xc);
        if (((iVar8 == 0) && ((byte)param_2[0xc] < 0x21)) &&
           ((0x100002601U >> ((longlong)param_2[0xc] & 0x3fU) & 1) != 0)) {
          *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(puVar1 + 2);
        }
        else {
          iVar8 = strncmp(param_2,"SPACING",7);
          if (((iVar8 == 0) && ((byte)param_2[7] < 0x21)) &&
             ((0x100002601U >> ((longlong)param_2[7] & 0x3fU) & 1) != 0)) {
            if ((char *)puVar1[2] == (char *)0x0) {
              local_res20[0] = 3;
            }
            else {
              cVar3 = *(char *)puVar1[2];
              if ((cVar3 + 0xb0U & 0xdf) == 0) {
                *(undefined4 *)(param_1 + 0x20) = 8;
              }
              else if ((cVar3 + 0xb3U & 0xdf) == 0) {
                *(undefined4 *)(param_1 + 0x20) = 0x10;
              }
              else if ((cVar3 + 0xbdU & 0xdf) == 0) {
                *(undefined4 *)(param_1 + 0x20) = 0x20;
              }
            }
          }
        }
      }
    }
  }
  else {
    lVar12 = *(longlong *)(param_1 + 0x60) + *plVar9 * 0x18;
    iVar8 = *(int *)(*(longlong *)(param_1 + 0x60) + 8 + *plVar9 * 0x18);
    if (iVar8 == 1) {
      FUN_1e5dcf7cd10(uVar10,*(undefined8 *)(lVar12 + 0x10));
      *(undefined8 *)(lVar12 + 0x10) = 0;
      if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
        uVar10 = FUN_1e5dcf7cf20(uVar10,param_3,local_res20);
        *(undefined8 *)(lVar12 + 0x10) = uVar10;
        return local_res20[0];
      }
    }
    else {
      if (iVar8 == 2) {
        uVar7 = FUN_1e5dcfaf4c0(param_3);
        *(undefined4 *)(lVar12 + 0x10) = uVar7;
        return local_res20[0];
      }
      if (iVar8 == 3) {
        uVar7 = FUN_1e5dcfaf650(param_3);
        *(undefined4 *)(lVar12 + 0x10) = uVar7;
        return local_res20[0];
      }
    }
  }
  return local_res20[0];
}

