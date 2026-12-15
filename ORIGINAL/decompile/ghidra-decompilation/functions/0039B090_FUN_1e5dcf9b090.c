/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9b090
 * RVA: 0x39B090
 * Ghidra symbol: FUN_1e5dcf9b090
 * Signature: undefined FUN_1e5dcf9b090(void)
 */

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_1e5dcf9b090(longlong *param_1,longlong param_2)

{
  byte bVar1;
  char *pcVar2;
  byte *pbVar3;
  bool bVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint *puVar11;
  int iVar12;
  char *pcVar13;
  byte *pbVar14;
  longlong lVar15;
  short sVar16;
  longlong *plVar17;
  uint uVar18;
  uint local_res8 [2];
  longlong local_res10;
  uint local_res18 [2];
  
  lVar15 = param_1[0x12];
  lVar9 = param_1[4];
  local_res8[0] = 0;
  local_res10 = param_2;
  if (*(char *)((longlong)param_1 + 0xb4) == '\0') {
    pcVar2 = (char *)param_1[0x13];
    plVar17 = param_1 + 2;
    pcVar13 = pcVar2 + *(uint *)(param_1 + 0x14);
    *param_1 = (longlong)pcVar2;
    *plVar17 = (longlong)pcVar13;
    while (pcVar2 < pcVar13) {
      if ((((*pcVar2 == 'e') && (pcVar2 + 9 < pcVar13)) && (pcVar2[1] == 'e')) &&
         (((pcVar2[2] == 'x' && (pcVar2[3] == 'e')) && (pcVar2[4] == 'c')))) {
        *plVar17 = (ulonglong)*(uint *)(param_1 + 0x14) + param_1[0x13];
        (*(code *)param_1[8])(param_1);
        pbVar14 = (byte *)*param_1;
        pbVar3 = (byte *)*plVar17;
        uVar8 = FUN_1e5dd16bb50(pbVar14,10,(longlong)pbVar3 - (longlong)pbVar14);
        if ((uVar8 == 0) ||
           (uVar10 = FUN_1e5dd16bb50(pbVar14,0xd,(longlong)pbVar3 - (longlong)pbVar14),
           uVar10 < uVar8)) {
          bVar4 = true;
        }
        else {
          bVar4 = false;
        }
        while( true ) {
          if (pbVar3 <= pbVar14) {
            return 3;
          }
          bVar1 = *pbVar14;
          if ((((bVar1 != 0x20) && (bVar1 != 9)) && ((!bVar4 || (bVar1 != 0xd)))) && (bVar1 != 10))
          break;
          pbVar14 = pbVar14 + 1;
        }
        if (pbVar3 <= pbVar14) {
          return 3;
        }
        plVar17 = param_1 + 0x15;
        uVar18 = ((int)param_1[0x13] - (int)pbVar14) + (int)param_1[0x14];
        if (*(char *)((longlong)param_1 + 0xb5) == '\0') {
          lVar9 = param_1[0x13];
          *plVar17 = lVar9;
          param_1[0x13] = 0;
          *(undefined4 *)(param_1 + 0x14) = 0;
          *(undefined1 *)((longlong)param_1 + 0xb6) = 1;
        }
        else {
          lVar9 = FUN_1e5dcf7cd20(lVar9,uVar18 + 1,local_res8);
          *plVar17 = lVar9;
          if (local_res8[0] != 0) {
            return (ulonglong)local_res8[0];
          }
        }
        lVar15 = local_res10;
        *(uint *)(param_1 + 0x16) = uVar18;
        if (((pbVar14 + 3 < pbVar3) &&
            (((bVar1 = *pbVar14, bVar1 - 0x30 < 10 || (bVar1 - 0x61 < 6)) || (bVar1 - 0x41 < 6))))
           && ((((bVar1 = pbVar14[1], bVar1 - 0x30 < 10 || (bVar1 - 0x61 < 6)) || (bVar1 - 0x41 < 6)
                ) && ((((bVar1 = pbVar14[2], bVar1 - 0x30 < 10 || (bVar1 - 0x61 < 6)) ||
                       (bVar1 - 0x41 < 6)) &&
                      (((bVar1 = pbVar14[3], bVar1 - 0x30 < 10 || (bVar1 - 0x61 < 6)) ||
                       (bVar1 - 0x41 < 6)))))))) {
          *param_1 = (longlong)pbVar14;
          (**(code **)(*(longlong *)(local_res10 + 8) + 0x30))(param_1,lVar9,uVar18,local_res18,0);
          *(uint *)(param_1 + 0x16) = local_res18[0];
          *(undefined1 *)((ulonglong)local_res18[0] + *plVar17) = 0;
        }
        else {
          FUN_1e5dd16b4d0(lVar9,pbVar14,uVar18);
          lVar15 = local_res10;
        }
        goto LAB_1e5dcf9b4af;
      }
      (*(code *)param_1[8])(param_1);
      if ((int)param_1[3] != 0) {
        return 3;
      }
      (*(code *)param_1[7])(param_1);
      pcVar2 = (char *)*param_1;
    }
  }
  else {
    uVar6 = FUN_1e5dcc2bc40(lVar15);
    puVar11 = (uint *)(param_1 + 0x16);
    *puVar11 = 0;
    while( true ) {
      iVar12 = 0;
      sVar5 = FUN_1e5dcf7a940(lVar15,local_res18);
      sVar16 = 0;
      if (((local_res18[0] == 0) && (sVar16 = sVar5, (ushort)(sVar5 + 0x7fffU) < 2)) &&
         (iVar7 = FUN_1e5dcf7a800(lVar15,local_res18), local_res18[0] == 0)) {
        iVar12 = iVar7;
      }
      if (local_res18[0] != 0) {
        return (ulonglong)local_res18[0];
      }
      if (sVar16 != -0x7ffe) break;
      *puVar11 = *puVar11 + iVar12;
      uVar8 = FUN_1e5dcf7ab30(lVar15,iVar12);
      local_res8[0] = (uint)uVar8;
      if (local_res8[0] != 0) {
        return uVar8;
      }
    }
    if (*puVar11 != 0) {
      uVar8 = FUN_1e5dcf7aad0(lVar15,uVar6);
      local_res8[0] = (uint)uVar8;
      if (local_res8[0] != 0) {
        return uVar8;
      }
      lVar9 = FUN_1e5dcf7cd20(lVar9,*puVar11,local_res8);
      param_1[0x15] = lVar9;
      if (local_res8[0] != 0) {
        return (ulonglong)local_res8[0];
      }
      *puVar11 = 0;
      while( true ) {
        sVar5 = FUN_1e5dcf7a940(lVar15,local_res18);
        iVar12 = 0;
        sVar16 = 0;
        if (((local_res18[0] == 0) && (iVar12 = 0, sVar16 = sVar5, (ushort)(sVar5 + 0x7fffU) < 2))
           && (iVar7 = FUN_1e5dcf7a800(lVar15,local_res18), local_res18[0] == 0)) {
          iVar12 = iVar7;
        }
        if ((local_res18[0] != 0) || (sVar16 != -0x7ffe)) break;
        uVar8 = FUN_1e5dcf7a320(lVar15,(ulonglong)*puVar11 + param_1[0x15],iVar12);
        if ((int)uVar8 != 0) {
          return uVar8;
        }
        *puVar11 = *puVar11 + iVar12;
        local_res8[0] = 0;
      }
      local_res8[0] = 0;
      lVar15 = local_res10;
LAB_1e5dcf9b4af:
      plVar17 = param_1 + 0x15;
      puVar11 = (uint *)(param_1 + 0x16);
      (**(code **)(lVar15 + 0x20))(*plVar17,*puVar11,0xd971);
      if (3 < *puVar11) {
        *(undefined1 *)*plVar17 = 0x20;
        *(undefined1 *)(*plVar17 + 1) = 0x20;
        *(undefined1 *)(*plVar17 + 2) = 0x20;
        *(undefined1 *)(*plVar17 + 3) = 0x20;
        lVar15 = *plVar17;
        param_1[1] = lVar15;
        param_1[2] = (ulonglong)*puVar11 + lVar15;
        *param_1 = lVar15;
        return (ulonglong)local_res8[0];
      }
    }
  }
  return 3;
}

