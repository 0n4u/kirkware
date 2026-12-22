/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2a610
 * RVA: 0x22A610
 * Ghidra symbol: FUN_1e5dce2a610
 * Signature: undefined FUN_1e5dce2a610(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dce2a87d) */

undefined8 FUN_1e5dce2a610(ulonglong *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  ulonglong uVar2;
  byte bVar3;
  byte *pbVar4;
  char cVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  char *pcVar10;
  char *pcVar11;
  byte *pbVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  char *pcVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  undefined8 *puVar20;
  ulonglong local_res8;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  ulonglong local_30;
  
  pcVar11 = (char *)*param_1;
  pcVar15 = (char *)param_1[1];
  if (pcVar11 != pcVar15) {
    if (*pcVar11 == '\"') {
      pcVar10 = pcVar11 + 1;
      pcVar11 = pcVar10;
      if (pcVar15 < pcVar10) {
        pcVar11 = pcVar15;
      }
      *param_1 = (ulonglong)pcVar11;
      if (pcVar10 <= pcVar15) {
        *param_2 = 0x22;
        return 1;
      }
    }
    if (pcVar11 != pcVar15) {
      if (*pcVar11 == '\\') {
        pcVar10 = pcVar11 + 1;
        pcVar11 = pcVar10;
        if (pcVar15 < pcVar10) {
          pcVar11 = pcVar15;
        }
        *param_1 = (ulonglong)pcVar11;
        if (pcVar10 <= pcVar15) {
          *param_2 = 0x5c;
          return 1;
        }
      }
      if (pcVar11 != pcVar15) {
        if (*pcVar11 == '/') {
          pcVar10 = pcVar11 + 1;
          pcVar11 = pcVar10;
          if (pcVar15 < pcVar10) {
            pcVar11 = pcVar15;
          }
          *param_1 = (ulonglong)pcVar11;
          if (pcVar10 <= pcVar15) {
            *param_2 = 0x2f;
            return 1;
          }
        }
        if ((pcVar11 != pcVar15) && (*pcVar11 == 'b')) {
          pcVar11 = pcVar11 + 1;
          pcVar10 = pcVar11;
          if (pcVar15 < pcVar11) {
            pcVar10 = pcVar15;
          }
          *param_1 = (ulonglong)pcVar10;
          if (pcVar11 <= pcVar15) {
            *param_2 = 8;
            return 1;
          }
        }
      }
    }
  }
  cVar5 = FUN_1e5dce2be80(param_1,0x66);
  if (cVar5 != '\0') {
    *param_2 = 0xc;
    return 1;
  }
  cVar5 = FUN_1e5dce2be80(param_1,0x6e);
  if (cVar5 != '\0') {
    *param_2 = 10;
    return 1;
  }
  cVar5 = FUN_1e5dce2be80(param_1,0x72);
  if (cVar5 != '\0') {
    *param_2 = 0xd;
    return 1;
  }
  cVar5 = FUN_1e5dce2be80(param_1,0x74);
  if (cVar5 != '\0') {
    *param_2 = 9;
    return 1;
  }
  local_res8 = *param_1;
  uStack_40 = 0;
  uVar17 = 0;
  local_38 = 0;
  uVar16 = 0xf;
  local_30 = 0xf;
  local_48 = (undefined8 *)0x0;
  cVar5 = FUN_1e5dce2be80(param_1,0x75);
  if (cVar5 == '\0') {
LAB_1e5dce2abb2:
    *param_1 = local_res8;
  }
  else {
    pbVar12 = (byte *)*param_1;
    pbVar4 = (byte *)param_1[1];
    uVar19 = 0x7fffffffffffffff;
    if ((pbVar12 == pbVar4) || (*pbVar12 != 0x30)) {
LAB_1e5dce2a7d9:
      if ((pbVar12 != pbVar4) && ((int)(char)*pbVar12 - 0x31U < 9)) {
        uVar17 = 1;
        local_38 = 1;
        local_48._0_2_ = (ushort)*pbVar12;
        pbVar7 = pbVar12 + 1;
        pbVar12 = pbVar7;
        if (pbVar4 < pbVar7) {
          pbVar12 = pbVar4;
        }
        *param_1 = (ulonglong)pbVar12;
        if (pbVar7 <= pbVar4) goto LAB_1e5dce2a8ca;
      }
      if (pbVar12 != pbVar4) {
        bVar3 = *pbVar12;
        if (((int)(char)bVar3 - 0x41U < 6) || ((int)(char)bVar3 - 0x61U < 6)) {
          pbVar7 = pbVar12 + 1;
          if (pbVar4 < pbVar12 + 1) {
            pbVar7 = pbVar4;
          }
          *param_1 = (ulonglong)pbVar7;
          if (uVar17 < 0xf) {
            local_38 = uVar17 + 1;
            *(byte *)((longlong)&local_48 + uVar17) = bVar3;
            *(undefined1 *)((longlong)&local_48 + uVar17 + 1) = 0;
            uVar16 = local_30;
          }
          else {
            if (uVar17 == 0x7fffffffffffffff) goto LAB_1e5dce2ac12;
            puVar8 = (undefined8 *)FUN_1e5dcc108e0(0x17);
            local_38 = uVar17 + 1;
            local_30 = 0x16;
            FUN_1e5dd16b4d0(puVar8,&local_48);
            *(byte *)((longlong)puVar8 + uVar17) = bVar3;
            *(undefined1 *)((longlong)puVar8 + uVar17 + 1) = 0;
            uVar16 = local_30;
            local_48 = puVar8;
          }
          goto LAB_1e5dce2a8ca;
        }
      }
      goto LAB_1e5dce2abb2;
    }
    pbVar7 = pbVar12 + 1;
    pbVar12 = pbVar7;
    if (pbVar4 < pbVar7) {
      pbVar12 = pbVar4;
    }
    *param_1 = (ulonglong)pbVar12;
    if (pbVar4 < pbVar7) goto LAB_1e5dce2a7d9;
    local_38 = 1;
    local_48 = (undefined8 *)CONCAT62(local_48._2_6_,0x30);
LAB_1e5dce2a8ca:
    uVar17 = local_38;
    pcVar11 = (char *)*param_1;
    pcVar15 = (char *)param_1[1];
    if (pcVar11 == pcVar15) {
LAB_1e5dce2ab05:
      pcVar11 = (char *)*param_1;
LAB_1e5dce2ab08:
      if (pcVar11 != pcVar15) {
        cVar5 = *pcVar11;
        if (((int)cVar5 - 0x41U < 6) || ((int)cVar5 - 0x61U < 6)) {
          pcVar10 = pcVar11 + 1;
          if (pcVar15 < pcVar11 + 1) {
            pcVar10 = pcVar15;
          }
          *param_1 = (ulonglong)pcVar10;
          FUN_1e5dcc29e30(&local_48,cVar5);
          goto LAB_1e5dce2ab46;
        }
      }
      goto LAB_1e5dce2abb2;
    }
    if (*pcVar11 != '0') {
LAB_1e5dce2a9e4:
      if ((pcVar11 == pcVar15) || (cVar5 = *pcVar11, 8 < (int)cVar5 - 0x31U)) goto LAB_1e5dce2ab05;
      if (local_38 < uVar16) {
        puVar8 = &local_48;
        if (0xf < uVar16) {
          puVar8 = local_48;
        }
        pcVar11 = (char *)((longlong)puVar8 + local_38);
        local_38 = local_38 + 1;
        *pcVar11 = cVar5;
        *(undefined1 *)((longlong)puVar8 + uVar17 + 1) = 0;
      }
      else {
        if (local_38 == 0x7fffffffffffffff) {
LAB_1e5dce2ac12:
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        uVar14 = local_38 + 1 | 0xf;
        if (((uVar14 < 0x8000000000000000) && (uVar16 <= 0x7fffffffffffffff - (uVar16 >> 1))) &&
           (uVar13 = uVar16 + (uVar16 >> 1), uVar19 = uVar14, uVar14 < uVar13)) {
          uVar19 = uVar13;
        }
        puVar9 = (undefined8 *)FUN_1e5dcc108e0(uVar19 + 1);
        puVar8 = local_48;
        local_38 = uVar17 + 1;
        local_30 = uVar19;
        if (uVar16 < 0x10) {
          FUN_1e5dd16b4d0(puVar9,&local_48);
          *(char *)((longlong)puVar9 + uVar17) = cVar5;
          *(undefined1 *)((longlong)puVar9 + uVar17 + 1) = 0;
          local_48 = puVar9;
        }
        else {
          FUN_1e5dd16b4d0(puVar9,local_48);
          *(char *)((longlong)puVar9 + uVar17) = cVar5;
          *(undefined1 *)((longlong)puVar9 + uVar17 + 1) = 0;
          puVar20 = puVar8;
          if ((0xfff < uVar16 + 1) &&
             (puVar20 = (undefined8 *)puVar8[-1],
             0x1f < (ulonglong)((longlong)puVar8 + (-8 - (longlong)puVar20)))) {
LAB_1e5dce2ac18:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250(puVar20);
          local_48 = puVar9;
        }
      }
      pcVar15 = (char *)param_1[1];
      pcVar10 = (char *)(*param_1 + 1);
      pcVar11 = pcVar10;
      if (pcVar15 < pcVar10) {
        pcVar11 = pcVar15;
      }
      *param_1 = (ulonglong)pcVar11;
      uVar16 = local_30;
      if (pcVar10 <= pcVar15) goto LAB_1e5dce2ab46;
      goto LAB_1e5dce2ab08;
    }
    pcVar10 = pcVar11 + 1;
    pcVar11 = pcVar10;
    if (pcVar15 < pcVar10) {
      pcVar11 = pcVar15;
    }
    *param_1 = (ulonglong)pcVar11;
    if (pcVar15 < pcVar10) goto LAB_1e5dce2a9e4;
    if (local_38 < uVar16) {
      puVar8 = &local_48;
      if (0xf < uVar16) {
        puVar8 = local_48;
      }
      puVar1 = (undefined2 *)((longlong)puVar8 + local_38);
      local_38 = local_38 + 1;
      *puVar1 = 0x30;
    }
    else {
      if (local_38 == 0x7fffffffffffffff) goto LAB_1e5dce2ac12;
      uVar14 = local_38 + 1;
      uVar13 = uVar14 | 0xf;
      if (((uVar13 < 0x8000000000000000) && (uVar16 <= 0x7fffffffffffffff - (uVar16 >> 1))) &&
         (uVar2 = (uVar16 >> 1) + uVar16, uVar19 = uVar13, uVar13 < uVar2)) {
        uVar19 = uVar2;
      }
      puVar9 = (undefined8 *)FUN_1e5dcc108e0(uVar19 + 1);
      puVar8 = local_48;
      local_38 = uVar14;
      local_30 = uVar19;
      if (uVar16 < 0x10) {
        FUN_1e5dd16b4d0(puVar9,&local_48);
        *(undefined2 *)((longlong)puVar9 + uVar17) = 0x30;
        local_48 = puVar9;
      }
      else {
        FUN_1e5dd16b4d0(puVar9,local_48);
        *(undefined2 *)((longlong)puVar9 + uVar17) = 0x30;
        puVar20 = puVar8;
        if ((0xfff < uVar16 + 1) &&
           (puVar20 = (undefined8 *)puVar8[-1],
           0x1f < (ulonglong)((longlong)puVar8 + (-8 - (longlong)puVar20)))) goto LAB_1e5dce2ac18;
        thunk_FUN_1e5dcd2e250(puVar20);
        local_48 = puVar9;
      }
    }
LAB_1e5dce2ab46:
    cVar5 = FUN_1e5dce2ac50(param_1,&local_48);
    uVar16 = local_30;
    if ((cVar5 == '\0') ||
       (cVar5 = FUN_1e5dce2ac50(param_1,&local_48), uVar16 = local_30, cVar5 == '\0'))
    goto LAB_1e5dce2abb2;
    local_res8 = 0;
    puVar8 = &local_48;
    if (0xf < local_30) {
      puVar8 = local_48;
    }
    uVar6 = FUN_1e5dd0c6a98(puVar8,&local_res8);
    puVar8 = &local_48;
    if (0xf < local_30) {
      puVar8 = local_48;
    }
    uVar16 = local_30;
    if (local_res8 == (longlong)puVar8 + local_38) {
      *param_2 = uVar6;
      uVar18 = 1;
      goto LAB_1e5dce2abbc;
    }
  }
  uVar18 = 0;
LAB_1e5dce2abbc:
  if (0xf < uVar16) {
    if ((0xfff < uVar16 + 1) && (0x1f < (ulonglong)((longlong)local_48 + (-8 - local_48[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return uVar18;
}

