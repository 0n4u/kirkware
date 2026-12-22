/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2aff0
 * RVA: 0x22AFF0
 * Ghidra symbol: FUN_1e5dce2aff0
 * Signature: undefined FUN_1e5dce2aff0(void)
 */

undefined8 FUN_1e5dce2aff0(ulonglong *param_1,undefined8 param_2)

{
  byte *pbVar1;
  undefined2 *puVar2;
  ulonglong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  char *pcVar6;
  undefined8 ***pppuVar7;
  char cVar8;
  byte *pbVar9;
  undefined8 ****ppppuVar10;
  char *pcVar11;
  ulonglong uVar12;
  char *pcVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined8 ****ppppuVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  undefined8 ***local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong local_40;
  
  pbVar4 = (byte *)*param_1;
  uStack_50 = 0;
  local_40 = 0xf;
  local_58 = (undefined8 ****)0x0;
  pbVar5 = (byte *)param_1[1];
  if ((pbVar4 == pbVar5) || (8 < (int)(char)*pbVar4 - 0x31U)) {
LAB_1e5dce2b081:
    *param_1 = (ulonglong)pbVar4;
    local_48 = 0;
    ppppuVar10 = &local_58;
    if (0xf < local_40) {
      ppppuVar10 = (undefined8 ****)local_58;
    }
    *(undefined1 *)ppppuVar10 = 0;
    uVar15 = local_40;
    uVar12 = local_48;
    pcVar11 = (char *)*param_1;
    pcVar6 = (char *)param_1[1];
    if ((pcVar11 != pcVar6) && (*pcVar11 == '0')) {
      pcVar13 = pcVar11 + 1;
      pcVar11 = pcVar13;
      if (pcVar6 < pcVar13) {
        pcVar11 = pcVar6;
      }
      *param_1 = (ulonglong)pcVar11;
      if (pcVar13 <= pcVar6) {
        if (local_48 < local_40) {
          ppppuVar10 = &local_58;
          if (0xf < local_40) {
            ppppuVar10 = (undefined8 ****)local_58;
          }
          puVar2 = (undefined2 *)((longlong)ppppuVar10 + local_48);
          local_48 = local_48 + 1;
          *puVar2 = 0x30;
        }
        else {
          if (local_48 == 0x7fffffffffffffff) goto LAB_1e5dce2b578;
          uVar19 = local_48 + 1;
          uVar14 = uVar19 | 0xf;
          uVar16 = 0x7fffffffffffffff;
          if (((uVar14 < 0x8000000000000000) && (local_40 <= 0x7fffffffffffffff - (local_40 >> 1)))
             && (uVar3 = local_40 + (local_40 >> 1), uVar16 = uVar14, uVar14 < uVar3)) {
            uVar16 = uVar3;
          }
          ppppuVar10 = (undefined8 ****)FUN_1e5dcc108e0(uVar16 + 1);
          pppuVar7 = local_58;
          local_48 = uVar19;
          local_40 = uVar16;
          if (uVar15 < 0x10) {
            FUN_1e5dd16b4d0(ppppuVar10,&local_58);
            *(undefined2 *)((longlong)ppppuVar10 + uVar12) = 0x30;
            local_58 = ppppuVar10;
          }
          else {
            FUN_1e5dd16b4d0(ppppuVar10,local_58);
            *(undefined2 *)((longlong)ppppuVar10 + uVar12) = 0x30;
            ppppuVar17 = (undefined8 ****)pppuVar7;
            if ((0xfff < uVar15 + 1) &&
               (ppppuVar17 = (undefined8 ****)pppuVar7[-1],
               (undefined1 *)0x1f < (undefined1 *)((longlong)pppuVar7 + (-8 - (longlong)ppppuVar17))
               )) goto LAB_1e5dce2b57e;
            thunk_FUN_1e5dcd2e250(ppppuVar17);
            local_58 = ppppuVar10;
          }
        }
        goto LAB_1e5dce2b4ea;
      }
    }
    if ((pcVar11 != pcVar6) && (cVar8 = *pcVar11, (int)cVar8 - 0x31U < 9)) {
      if (local_48 < local_40) {
        ppppuVar10 = &local_58;
        if (0xf < local_40) {
          ppppuVar10 = (undefined8 ****)local_58;
        }
        pcVar11 = (char *)((longlong)ppppuVar10 + local_48);
        local_48 = local_48 + 1;
        *pcVar11 = cVar8;
        *(undefined1 *)((longlong)ppppuVar10 + uVar12 + 1) = 0;
      }
      else {
        if (local_48 == 0x7fffffffffffffff) goto LAB_1e5dce2b578;
        uVar19 = local_48 + 1 | 0xf;
        if (uVar19 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (local_40 >> 1) < local_40) {
            uVar19 = 0x7fffffffffffffff;
          }
          else {
            uVar16 = local_40 + (local_40 >> 1);
            if (uVar19 < uVar16) {
              uVar19 = uVar16;
            }
          }
        }
        else {
          uVar19 = 0x7fffffffffffffff;
        }
        ppppuVar10 = (undefined8 ****)FUN_1e5dcc108e0(uVar19 + 1);
        pppuVar7 = local_58;
        local_48 = uVar12 + 1;
        local_40 = uVar19;
        if (uVar15 < 0x10) {
          FUN_1e5dd16b4d0(ppppuVar10,&local_58);
          *(char *)((longlong)ppppuVar10 + uVar12) = cVar8;
          *(undefined1 *)((longlong)ppppuVar10 + uVar12 + 1) = 0;
          local_58 = ppppuVar10;
        }
        else {
          FUN_1e5dd16b4d0(ppppuVar10,local_58);
          *(char *)((longlong)ppppuVar10 + uVar12) = cVar8;
          *(undefined1 *)((longlong)ppppuVar10 + uVar12 + 1) = 0;
          ppppuVar17 = (undefined8 ****)pppuVar7;
          if ((0xfff < uVar15 + 1) &&
             (ppppuVar17 = (undefined8 ****)pppuVar7[-1],
             (undefined1 *)0x1f < (undefined1 *)((longlong)pppuVar7 + (-8 - (longlong)ppppuVar17))))
          goto LAB_1e5dce2b57e;
          thunk_FUN_1e5dcd2e250(ppppuVar17);
          local_58 = ppppuVar10;
        }
      }
      uVar15 = *param_1 + 1;
      uVar12 = uVar15;
      if (param_1[1] < uVar15) {
        uVar12 = param_1[1];
      }
      *param_1 = uVar12;
      if (uVar15 <= param_1[1]) goto LAB_1e5dce2b4ea;
    }
    local_48 = 0;
    ppppuVar10 = &local_58;
    if (0xf < local_40) {
      ppppuVar10 = (undefined8 ****)local_58;
    }
    *(undefined1 *)ppppuVar10 = 0;
    uVar15 = local_40;
    uVar12 = local_48;
    pcVar11 = (char *)*param_1;
    pcVar6 = (char *)param_1[1];
    if ((pcVar11 == pcVar6) || (*pcVar11 != '-')) {
LAB_1e5dce2b489:
      *param_1 = (ulonglong)pbVar4;
      local_48 = 0;
      ppppuVar10 = &local_58;
      if (0xf < local_40) {
        ppppuVar10 = (undefined8 ****)local_58;
      }
      *(undefined1 *)ppppuVar10 = 0;
      pcVar11 = (char *)*param_1;
      pcVar6 = (char *)param_1[1];
      if ((pcVar11 != pcVar6) && (*pcVar11 == '-')) {
        pcVar11 = pcVar11 + 1;
        pcVar13 = pcVar11;
        if (pcVar6 < pcVar11) {
          pcVar13 = pcVar6;
        }
        *param_1 = (ulonglong)pcVar13;
        if (pcVar11 <= pcVar6) {
          cVar8 = FUN_1e5dce2b9a0(param_1,&local_58);
          if (cVar8 != '\0') goto LAB_1e5dce2b4dc;
        }
      }
      *param_1 = (ulonglong)pbVar4;
      uVar18 = 0;
      goto LAB_1e5dce2b50d;
    }
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar11;
    if (pcVar6 < pcVar11) {
      pcVar13 = pcVar6;
    }
    *param_1 = (ulonglong)pcVar13;
    if (((pcVar6 < pcVar11) || (pcVar13 == pcVar6)) || (cVar8 = *pcVar13, 8 < (int)cVar8 - 0x31U))
    goto LAB_1e5dce2b489;
    if (local_48 < local_40) {
      ppppuVar10 = &local_58;
      if (0xf < local_40) {
        ppppuVar10 = (undefined8 ****)local_58;
      }
      pcVar11 = (char *)((longlong)ppppuVar10 + local_48);
      local_48 = local_48 + 1;
      *pcVar11 = cVar8;
      *(undefined1 *)((longlong)ppppuVar10 + uVar12 + 1) = 0;
    }
    else {
      if (local_48 == 0x7fffffffffffffff) {
LAB_1e5dce2b578:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      uVar19 = local_48 + 1;
      uVar14 = uVar19 | 0xf;
      uVar16 = 0x7fffffffffffffff;
      if (((uVar14 < 0x8000000000000000) && (local_40 <= 0x7fffffffffffffff - (local_40 >> 1))) &&
         (uVar3 = local_40 + (local_40 >> 1), uVar16 = uVar14, uVar14 < uVar3)) {
        uVar16 = uVar3;
      }
      ppppuVar10 = (undefined8 ****)FUN_1e5dcc108e0(uVar16 + 1);
      pppuVar7 = local_58;
      local_48 = uVar19;
      local_40 = uVar16;
      if (uVar15 < 0x10) {
        FUN_1e5dd16b4d0(ppppuVar10,&local_58);
        *(char *)((longlong)ppppuVar10 + uVar12) = cVar8;
        *(undefined1 *)((longlong)ppppuVar10 + uVar12 + 1) = 0;
        local_58 = ppppuVar10;
      }
      else {
        FUN_1e5dd16b4d0(ppppuVar10,local_58);
        *(char *)((longlong)ppppuVar10 + uVar12) = cVar8;
        *(undefined1 *)((longlong)ppppuVar10 + uVar12 + 1) = 0;
        ppppuVar17 = (undefined8 ****)pppuVar7;
        if ((0xfff < uVar15 + 1) &&
           (ppppuVar17 = (undefined8 ****)pppuVar7[-1],
           (undefined1 *)0x1f < (undefined1 *)((longlong)pppuVar7 + (-8 - (longlong)ppppuVar17)))) {
LAB_1e5dce2b57e:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(ppppuVar17);
        local_58 = ppppuVar10;
      }
    }
    uVar15 = *param_1 + 1;
    uVar12 = uVar15;
    if (param_1[1] < uVar15) {
      uVar12 = param_1[1];
    }
    *param_1 = uVar12;
    if (param_1[1] < uVar15) goto LAB_1e5dce2b489;
    cVar8 = FUN_1e5dce2b5a0(param_1,&local_58);
    if (cVar8 == '\0') goto LAB_1e5dce2b489;
LAB_1e5dce2b4dc:
    FUN_1e5dcc29e30(param_2,0x2d);
  }
  else {
    local_48 = 1;
    local_58 = (undefined8 ***)(ulonglong)*pbVar4;
    pbVar1 = pbVar4 + 1;
    pbVar9 = pbVar1;
    if (pbVar5 < pbVar1) {
      pbVar9 = pbVar5;
    }
    *param_1 = (ulonglong)pbVar9;
    if ((pbVar5 < pbVar1) || (cVar8 = FUN_1e5dce2b5a0(param_1,&local_58), cVar8 == '\0'))
    goto LAB_1e5dce2b081;
  }
LAB_1e5dce2b4ea:
  ppppuVar10 = &local_58;
  if (0xf < local_40) {
    ppppuVar10 = (undefined8 ****)local_58;
  }
  FUN_1e5dcc2a7f0(param_2,ppppuVar10);
  uVar18 = 1;
LAB_1e5dce2b50d:
  if (0xf < local_40) {
    if ((0xfff < local_40 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_58 + (-8 - (longlong)local_58[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return uVar18;
}

