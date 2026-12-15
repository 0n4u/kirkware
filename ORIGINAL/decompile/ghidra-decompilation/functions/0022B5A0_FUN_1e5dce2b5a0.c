/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2b5a0
 * RVA: 0x22B5A0
 * Ghidra symbol: FUN_1e5dce2b5a0
 * Signature: undefined FUN_1e5dce2b5a0(void)
 */

undefined8 FUN_1e5dce2b5a0(ulonglong *param_1,undefined8 param_2)

{
  char *pcVar1;
  ulonglong uVar2;
  char cVar3;
  byte *pbVar4;
  char *pcVar5;
  undefined8 ***pppuVar6;
  byte *pbVar7;
  undefined8 ****ppppuVar8;
  byte *pbVar9;
  char *pcVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 ****ppppuVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined8 ***local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong local_50;
  
  uStack_60 = 0;
  local_58 = 0;
  local_50 = 0xf;
  local_68 = (undefined8 ****)0x0;
  pbVar9 = (byte *)*param_1;
  pbVar4 = (byte *)param_1[1];
  if ((pbVar9 == pbVar4) || (*pbVar9 != 0x30)) {
LAB_1e5dce2b619:
    if ((pbVar9 != pbVar4) && ((int)(char)*pbVar9 - 0x31U < 9)) {
      local_58 = 1;
      local_68 = (undefined8 ***)(ulonglong)*pbVar9;
      pbVar9 = pbVar9 + 1;
      pbVar7 = pbVar9;
      if (pbVar4 < pbVar9) {
        pbVar7 = pbVar4;
      }
      *param_1 = (ulonglong)pbVar7;
      if (pbVar9 <= pbVar4) goto LAB_1e5dce2b65b;
    }
    uVar16 = 0;
  }
  else {
    pbVar7 = pbVar9 + 1;
    pbVar9 = pbVar7;
    if (pbVar4 < pbVar7) {
      pbVar9 = pbVar4;
    }
    *param_1 = (ulonglong)pbVar9;
    if (pbVar4 < pbVar7) goto LAB_1e5dce2b619;
    local_68 = (undefined8 ***)&DAT_00000030;
LAB_1e5dce2b65b:
    local_58 = 1;
    uVar11 = local_50;
    uVar14 = local_58;
LAB_1e5dce2b670:
    pppuVar6 = local_68;
    pcVar10 = (char *)*param_1;
    pcVar5 = (char *)param_1[1];
    uVar12 = uVar11;
    if (pcVar10 != pcVar5) {
      if (*pcVar10 == '0') {
        pcVar1 = pcVar10 + 1;
        pcVar10 = pcVar1;
        if (pcVar5 < pcVar1) {
          pcVar10 = pcVar5;
        }
        *param_1 = (ulonglong)pcVar10;
        if (pcVar1 <= pcVar5) {
          if (uVar14 < uVar11) {
            local_58 = uVar14 + 1;
            ppppuVar8 = &local_68;
            if (0xf < uVar11) {
              ppppuVar8 = (undefined8 ****)local_68;
            }
            *(undefined2 *)((longlong)ppppuVar8 + uVar14) = 0x30;
            uVar11 = local_50;
            uVar14 = local_58;
          }
          else {
            if (uVar14 == 0x7fffffffffffffff) goto LAB_1e5dce2b991;
            uVar15 = uVar14 + 1;
            uVar12 = uVar15 | 0xf;
            if (uVar12 < 0x8000000000000000) {
              if (0x7fffffffffffffff - (uVar11 >> 1) < uVar11) {
                uVar12 = 0x7fffffffffffffff;
              }
              else {
                uVar2 = (uVar11 >> 1) + uVar11;
                if (uVar12 < uVar2) {
                  uVar12 = uVar2;
                }
              }
            }
            else {
              uVar12 = 0x7fffffffffffffff;
            }
            ppppuVar8 = (undefined8 ****)FUN_1e5dcc108e0(uVar12 + 1);
            local_58 = uVar15;
            local_50 = uVar12;
            if (uVar11 < 0x10) {
              FUN_1e5dd16b4d0(ppppuVar8,&local_68);
              *(undefined2 *)((longlong)ppppuVar8 + uVar14) = 0x30;
              uVar11 = uVar12;
              uVar14 = uVar15;
              local_68 = ppppuVar8;
            }
            else {
              FUN_1e5dd16b4d0(ppppuVar8,pppuVar6);
              *(undefined2 *)((longlong)ppppuVar8 + uVar14) = 0x30;
              ppppuVar13 = (undefined8 ****)pppuVar6;
              if ((0xfff < uVar11 + 1) &&
                 (ppppuVar13 = (undefined8 ****)pppuVar6[-1],
                 (undefined1 *)0x1f <
                 (undefined1 *)((longlong)pppuVar6 + (-8 - (longlong)ppppuVar13))))
              goto LAB_1e5dce2b978;
              thunk_FUN_1e5dcd2e250(ppppuVar13);
              uVar11 = uVar12;
              uVar14 = uVar15;
              local_68 = ppppuVar8;
            }
          }
          goto LAB_1e5dce2b670;
        }
      }
      if ((pcVar10 == pcVar5) || (cVar3 = *pcVar10, 8 < (int)cVar3 - 0x31U)) goto LAB_1e5dce2b8f2;
      if (uVar14 < uVar11) {
        local_58 = uVar14 + 1;
        ppppuVar8 = &local_68;
        if (0xf < uVar11) {
          ppppuVar8 = (undefined8 ****)local_68;
        }
        *(char *)((longlong)ppppuVar8 + uVar14) = cVar3;
        *(undefined1 *)((longlong)ppppuVar8 + uVar14 + 1) = 0;
        uVar12 = local_50;
        uVar15 = local_58;
      }
      else {
        if (uVar14 == 0x7fffffffffffffff) {
LAB_1e5dce2b991:
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        uVar15 = uVar14 + 1;
        uVar12 = uVar15 | 0xf;
        if (uVar12 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar11 >> 1) < uVar11) {
            uVar12 = 0x7fffffffffffffff;
          }
          else {
            uVar2 = (uVar11 >> 1) + uVar11;
            if (uVar12 < uVar2) {
              uVar12 = uVar2;
            }
          }
        }
        else {
          uVar12 = 0x7fffffffffffffff;
        }
        ppppuVar8 = (undefined8 ****)FUN_1e5dcc108e0(uVar12 + 1);
        local_58 = uVar15;
        local_50 = uVar12;
        if (uVar11 < 0x10) {
          FUN_1e5dd16b4d0(ppppuVar8,&local_68);
          *(char *)(uVar14 + (longlong)ppppuVar8) = cVar3;
          *(undefined1 *)(uVar14 + 1 + (longlong)ppppuVar8) = 0;
          local_68 = ppppuVar8;
        }
        else {
          FUN_1e5dd16b4d0(ppppuVar8,pppuVar6);
          *(char *)(uVar14 + (longlong)ppppuVar8) = cVar3;
          *(undefined1 *)(uVar14 + 1 + (longlong)ppppuVar8) = 0;
          ppppuVar13 = (undefined8 ****)pppuVar6;
          if ((0xfff < uVar11 + 1) &&
             (ppppuVar13 = (undefined8 ****)pppuVar6[-1],
             (undefined1 *)0x1f < (undefined1 *)((longlong)pppuVar6 + (-8 - (longlong)ppppuVar13))))
          {
LAB_1e5dce2b978:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250(ppppuVar13);
          local_68 = ppppuVar8;
        }
      }
      if (param_1[1] < *param_1 + 1) {
        *param_1 = param_1[1];
        goto LAB_1e5dce2b8f2;
      }
      *param_1 = *param_1 + 1;
      uVar11 = uVar12;
      uVar14 = uVar15;
      goto LAB_1e5dce2b670;
    }
LAB_1e5dce2b8f2:
    ppppuVar8 = &local_68;
    if (0xf < uVar12) {
      ppppuVar8 = (undefined8 ****)local_68;
    }
    FUN_1e5dcc2a7f0(param_2,ppppuVar8);
    uVar16 = 1;
  }
  if (0xf < local_50) {
    if ((0xfff < local_50 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_68 + (-8 - (longlong)local_68[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return uVar16;
}

