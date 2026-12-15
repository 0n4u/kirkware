/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2a1c0
 * RVA: 0x22A1C0
 * Ghidra symbol: FUN_1e5dce2a1c0
 * Signature: undefined FUN_1e5dce2a1c0(void)
 */

undefined8 FUN_1e5dce2a1c0(ulonglong *param_1,undefined8 param_2)

{
  char *pcVar1;
  char *pcVar2;
  ulonglong uVar3;
  longlong lVar4;
  char cVar5;
  undefined8 *puVar6;
  char *pcVar7;
  char *pcVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined1 uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  uint local_res8 [2];
  undefined8 local_res10;
  char *local_res18;
  ulonglong local_res20;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int local_50;
  
  local_res18 = (char *)*param_1;
  uStack_88 = 0;
  local_80 = 0;
  uVar15 = 0xf;
  uStack_78 = 0xf;
  local_90 = (undefined8 *)0x0;
  pcVar8 = (char *)param_1[1];
  puVar12 = local_90;
  local_res10 = param_2;
  if ((local_res18 != pcVar8) && (*local_res18 == '\"')) {
    pcVar1 = local_res18 + 1;
    pcVar7 = pcVar1;
    if (pcVar8 < pcVar1) {
      pcVar7 = pcVar8;
    }
    *param_1 = (ulonglong)pcVar7;
    uVar9 = uStack_78;
    uVar16 = local_80;
    if (pcVar1 <= pcVar8) {
      do {
        puVar12 = local_90;
        pcVar8 = (char *)*param_1;
        pcVar1 = (char *)param_1[1];
        pcVar7 = pcVar8;
        if ((pcVar8 == pcVar1) || (*pcVar8 != '\\')) {
LAB_1e5dce2a28a:
          if (pcVar7 == pcVar1) {
            uVar15 = 0xffffffff;
          }
          else {
            if (*pcVar7 == '\"') goto LAB_1e5dce2a3e1;
            uVar15 = (ulonglong)(uint)(int)*pcVar7;
          }
          local_res8[0] = (uint)uVar15;
          if ((uVar15 >> 0x1f != 0) || (pcVar8 = pcVar1, pcVar1 < pcVar7 + 1)) {
            *param_1 = (ulonglong)pcVar8;
LAB_1e5dce2a3e1:
            pcVar8 = (char *)*param_1;
            pcVar1 = (char *)param_1[1];
            uVar15 = uVar9;
            if ((pcVar8 == pcVar1) || (*pcVar8 != '\"')) break;
            pcVar8 = pcVar8 + 1;
            pcVar7 = pcVar8;
            if (pcVar1 < pcVar8) {
              pcVar7 = pcVar1;
            }
            *param_1 = (ulonglong)pcVar7;
            if (pcVar1 < pcVar8) break;
            local_70 = (undefined4)local_90;
            uStack_6c = local_90._4_4_;
            uStack_68 = (undefined4)uStack_88;
            uStack_64 = uStack_88._4_4_;
            local_60 = (undefined4)local_80;
            uStack_5c = local_80._4_4_;
            uStack_58 = (undefined4)uStack_78;
            uStack_54 = uStack_78._4_4_;
            local_80 = 0;
            uVar15 = 0xf;
            uStack_78 = 0xf;
            local_90 = (undefined8 *)((ulonglong)local_90 & 0xffffffffffffff00);
            local_50 = 3;
            FUN_1e5dce28990(local_res10,&local_70);
            if (local_50 == 1) {
              FUN_1e5dce2c760(&local_70,&local_70);
              uVar9 = 0x68;
              lVar11 = CONCAT44(uStack_6c,local_70);
LAB_1e5dce2a552:
              thunk_FUN_1e5dcd2e250(lVar11,uVar9);
            }
            else if (local_50 == 2) {
              lVar11 = CONCAT44(uStack_6c,local_70);
              if (lVar11 != 0) {
                lVar4 = CONCAT44(uStack_64,uStack_68);
                if (lVar11 != lVar4) {
                  do {
                    FUN_1e5dce27fc0(lVar11);
                    lVar11 = lVar11 + 0x28;
                  } while (lVar11 != lVar4);
                  lVar11 = CONCAT44(uStack_6c,local_70);
                }
                if (((ulonglong)((CONCAT44(uStack_5c,local_60) - lVar11 >> 3) * 8) < 0x1000) ||
                   ((lVar11 - *(longlong *)(lVar11 + -8)) - 8U < 0x20)) {
                  thunk_FUN_1e5dcd2e250();
                  uVar14 = 1;
                  puVar12 = local_90;
                  goto LAB_1e5dce2a570;
                }
LAB_1e5dce2a5f3:
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
            }
            else if ((local_50 == 3) && (0xf < CONCAT44(uStack_54,uStack_58))) {
              uVar9 = CONCAT44(uStack_54,uStack_58) + 1;
              lVar11 = CONCAT44(uStack_6c,local_70);
              if (uVar9 < 0x1000) goto LAB_1e5dce2a552;
              if (0x1f < (lVar11 - *(longlong *)(lVar11 + -8)) - 8U) goto LAB_1e5dce2a5f3;
              thunk_FUN_1e5dcd2e250();
              uVar14 = 1;
              puVar12 = local_90;
              goto LAB_1e5dce2a570;
            }
            uVar14 = 1;
            puVar12 = local_90;
            goto LAB_1e5dce2a570;
          }
          *param_1 = (ulonglong)(pcVar7 + 1);
        }
        else {
          pcVar2 = pcVar8 + 1;
          pcVar7 = pcVar2;
          if (pcVar1 < pcVar2) {
            pcVar7 = pcVar1;
          }
          *param_1 = (ulonglong)pcVar7;
          if (pcVar1 < pcVar2) goto LAB_1e5dce2a28a;
          cVar5 = FUN_1e5dce2a610(param_1,local_res8);
          if (cVar5 == '\0') goto LAB_1e5dce2a3e1;
          uVar15 = (ulonglong)local_res8[0];
        }
        uVar13 = (undefined1)uVar15;
        if (uVar16 < uVar9) {
          local_80 = uVar16 + 1;
          puVar6 = &local_90;
          if (0xf < uVar9) {
            puVar6 = puVar12;
          }
          *(undefined1 *)((longlong)puVar6 + uVar16) = uVar13;
          *(undefined1 *)((longlong)puVar6 + uVar16 + 1) = 0;
          uVar9 = uStack_78;
          uVar16 = local_80;
        }
        else {
          local_res20 = uVar16;
          if (uVar16 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          uVar17 = uVar16 + 1;
          uVar15 = uVar17 | 0xf;
          if (uVar15 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uVar9 >> 1) < uVar9) {
              uVar15 = 0x7fffffffffffffff;
            }
            else {
              uVar3 = (uVar9 >> 1) + uVar9;
              if (uVar15 < uVar3) {
                uVar15 = uVar3;
              }
            }
          }
          else {
            uVar15 = 0x7fffffffffffffff;
          }
          puVar6 = (undefined8 *)FUN_1e5dcc108e0(uVar15 + 1);
          local_80 = uVar17;
          uStack_78 = uVar15;
          if (uVar9 < 0x10) {
            FUN_1e5dd16b4d0(puVar6,&local_90);
            *(undefined1 *)(uVar16 + (longlong)puVar6) = uVar13;
            *(undefined1 *)(uVar16 + 1 + (longlong)puVar6) = 0;
            uVar9 = uVar15;
            uVar16 = uVar17;
            local_90 = puVar6;
          }
          else {
            FUN_1e5dd16b4d0(puVar6,puVar12);
            *(undefined1 *)(uVar16 + (longlong)puVar6) = uVar13;
            *(undefined1 *)(uVar16 + 1 + (longlong)puVar6) = 0;
            puVar10 = puVar12;
            if ((0xfff < uVar9 + 1) &&
               (puVar10 = (undefined8 *)puVar12[-1],
               0x1f < (ulonglong)((longlong)puVar12 + (-8 - (longlong)puVar10)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250(puVar10);
            uVar9 = uVar15;
            uVar16 = uVar17;
            local_90 = puVar6;
          }
        }
      } while( true );
    }
  }
  *param_1 = (ulonglong)local_res18;
  uVar14 = 0;
LAB_1e5dce2a570:
  if (0xf < uVar15) {
    puVar6 = puVar12;
    if ((0xfff < uVar15 + 1) &&
       (puVar6 = (undefined8 *)puVar12[-1],
       0x1f < (ulonglong)((longlong)puVar12 + (-8 - (longlong)puVar6)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(puVar6);
  }
  return uVar14;
}

