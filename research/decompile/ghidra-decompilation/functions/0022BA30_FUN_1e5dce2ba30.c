/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2ba30
 * RVA: 0x22BA30
 * Ghidra symbol: FUN_1e5dce2ba30
 * Signature: undefined FUN_1e5dce2ba30(void)
 */

undefined8 FUN_1e5dce2ba30(ulonglong *param_1,undefined8 param_2)

{
  ulonglong uVar1;
  undefined2 *puVar2;
  ulonglong uVar3;
  char *pcVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  char cVar7;
  char *pcVar8;
  char *pcVar9;
  undefined8 ****ppppuVar10;
  undefined8 ****ppppuVar11;
  char *pcVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  undefined8 ****ppppuVar15;
  ulonglong uVar16;
  undefined8 ***local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  ulonglong local_30;
  
  pcVar4 = (char *)*param_1;
  uStack_40 = 0;
  local_38 = 0;
  local_30 = 0xf;
  local_48 = (undefined8 ****)0x0;
  pcVar9 = (char *)param_1[1];
  if ((pcVar4 == pcVar9) || (*pcVar4 != 'e')) {
LAB_1e5dce2bb35:
    *param_1 = (ulonglong)pcVar4;
    local_38 = 0;
    ppppuVar11 = &local_48;
    if (0xf < local_30) {
      ppppuVar11 = (undefined8 ****)local_48;
    }
    *(undefined1 *)ppppuVar11 = 0;
    uVar6 = local_30;
    uVar5 = local_38;
    pcVar9 = (char *)*param_1;
    pcVar8 = (char *)param_1[1];
    if ((pcVar9 != pcVar8) && (*pcVar9 == 'E')) {
      pcVar9 = pcVar9 + 1;
      pcVar12 = pcVar9;
      if (pcVar8 < pcVar9) {
        pcVar12 = pcVar8;
      }
      *param_1 = (ulonglong)pcVar12;
      if (pcVar9 <= pcVar8) {
        if (pcVar12 == pcVar8) goto LAB_1e5dce2bd8a;
        if (*pcVar12 == '+') {
          pcVar9 = pcVar12 + 1;
          pcVar12 = pcVar9;
          if (pcVar8 < pcVar9) {
            pcVar12 = pcVar8;
          }
          *param_1 = (ulonglong)pcVar12;
          if (pcVar8 < pcVar9) goto LAB_1e5dce2bc9c;
          if (local_38 < local_30) {
            ppppuVar11 = &local_48;
            if (0xf < local_30) {
              ppppuVar11 = (undefined8 ****)local_48;
            }
            puVar2 = (undefined2 *)((longlong)ppppuVar11 + local_38);
            local_38 = local_38 + 1;
            *puVar2 = 0x2b;
          }
          else {
            if (local_38 == 0x7fffffffffffffff) goto LAB_1e5dce2be14;
            uVar1 = local_38 + 1;
            uVar14 = uVar1 | 0xf;
            uVar16 = 0x7fffffffffffffff;
            if (((uVar14 < 0x8000000000000000) && (local_30 <= 0x7fffffffffffffff - (local_30 >> 1))
                ) && (uVar3 = (local_30 >> 1) + local_30, uVar16 = uVar14, uVar14 < uVar3)) {
              uVar16 = uVar3;
            }
            ppppuVar10 = (undefined8 ****)FUN_1e5dcc108e0(uVar16 + 1);
            ppppuVar11 = (undefined8 ****)local_48;
            local_38 = uVar1;
            local_30 = uVar16;
            if (uVar6 < 0x10) {
              FUN_1e5dd16b4d0(ppppuVar10,&local_48);
              *(undefined2 *)(uVar5 + (longlong)ppppuVar10) = 0x2b;
              local_48 = ppppuVar10;
              goto LAB_1e5dce2bd8a;
            }
            FUN_1e5dd16b4d0(ppppuVar10,local_48);
            *(undefined2 *)(uVar5 + (longlong)ppppuVar10) = 0x2b;
LAB_1e5dce2bc51:
            ppppuVar15 = ppppuVar11;
            if ((0xfff < uVar6 + 1) &&
               (ppppuVar15 = (undefined8 ****)ppppuVar11[-1],
               (undefined1 *)0x1f <
               (undefined1 *)((longlong)ppppuVar11 + (-8 - (longlong)ppppuVar15)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250(ppppuVar15);
            local_48 = ppppuVar10;
          }
        }
        else {
LAB_1e5dce2bc9c:
          if ((pcVar12 != pcVar8) && (*pcVar12 == '-')) {
            pcVar12 = pcVar12 + 1;
            pcVar9 = pcVar12;
            if (pcVar8 < pcVar12) {
              pcVar9 = pcVar8;
            }
            *param_1 = (ulonglong)pcVar9;
            if (pcVar12 <= pcVar8) {
              if (local_38 < local_30) {
                ppppuVar11 = &local_48;
                if (0xf < local_30) {
                  ppppuVar11 = (undefined8 ****)local_48;
                }
                puVar2 = (undefined2 *)((longlong)ppppuVar11 + local_38);
                local_38 = local_38 + 1;
                *puVar2 = 0x2d;
              }
              else {
                if (local_38 == 0x7fffffffffffffff) {
LAB_1e5dce2be14:
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dcc05ce0();
                }
                uVar1 = local_38 + 1;
                uVar14 = uVar1 | 0xf;
                uVar16 = 0x7fffffffffffffff;
                if (((uVar14 < 0x8000000000000000) &&
                    (local_30 <= 0x7fffffffffffffff - (local_30 >> 1))) &&
                   (uVar3 = (local_30 >> 1) + local_30, uVar16 = uVar14, uVar14 < uVar3)) {
                  uVar16 = uVar3;
                }
                ppppuVar10 = (undefined8 ****)FUN_1e5dcc108e0(uVar16 + 1);
                ppppuVar11 = (undefined8 ****)local_48;
                local_38 = uVar1;
                local_30 = uVar16;
                if (0xf < uVar6) {
                  FUN_1e5dd16b4d0(ppppuVar10,local_48);
                  *(undefined2 *)((longlong)ppppuVar10 + uVar5) = 0x2d;
                  goto LAB_1e5dce2bc51;
                }
                FUN_1e5dd16b4d0(ppppuVar10,&local_48);
                *(undefined2 *)((longlong)ppppuVar10 + uVar5) = 0x2d;
                local_48 = ppppuVar10;
              }
            }
          }
        }
LAB_1e5dce2bd8a:
        cVar7 = FUN_1e5dce2b5a0(param_1,&local_48);
        if (cVar7 != '\0') {
          uVar13 = 0x45;
          goto LAB_1e5dce2bb0a;
        }
      }
    }
    *param_1 = (ulonglong)pcVar4;
  }
  else {
    pcVar8 = pcVar4 + 1;
    pcVar12 = pcVar8;
    if (pcVar9 < pcVar8) {
      pcVar12 = pcVar9;
    }
    *param_1 = (ulonglong)pcVar12;
    if (pcVar9 < pcVar8) goto LAB_1e5dce2bb35;
    if (pcVar12 != pcVar9) {
      if (*pcVar12 == '+') {
        pcVar8 = pcVar12 + 1;
        pcVar12 = pcVar8;
        if (pcVar9 < pcVar8) {
          pcVar12 = pcVar9;
        }
        *param_1 = (ulonglong)pcVar12;
        if (pcVar9 < pcVar8) goto LAB_1e5dce2bace;
        local_48 = (undefined8 ****)0x2b;
LAB_1e5dce2baf0:
        local_38 = 1;
      }
      else {
LAB_1e5dce2bace:
        if ((pcVar12 != pcVar9) && (*pcVar12 == '-')) {
          pcVar12 = pcVar12 + 1;
          pcVar8 = pcVar12;
          if (pcVar9 < pcVar12) {
            pcVar8 = pcVar9;
          }
          *param_1 = (ulonglong)pcVar8;
          if (pcVar12 <= pcVar9) {
            local_48 = (undefined8 ****)0x2d;
            goto LAB_1e5dce2baf0;
          }
        }
      }
    }
    cVar7 = FUN_1e5dce2b5a0(param_1,&local_48);
    if (cVar7 == '\0') goto LAB_1e5dce2bb35;
    uVar13 = 0x65;
LAB_1e5dce2bb0a:
    FUN_1e5dcc29e30(param_2,uVar13);
    ppppuVar11 = &local_48;
    if (0xf < local_30) {
      ppppuVar11 = (undefined8 ****)local_48;
    }
    FUN_1e5dcc2a7f0(param_2,ppppuVar11);
  }
  if (0xf < local_30) {
    if ((0xfff < local_30 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_48 + (-8 - (longlong)local_48[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return 1;
}

