/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc67850
 * RVA: 0x67850
 * Ghidra symbol: FUN_1e5dcc67850
 * Signature: undefined FUN_1e5dcc67850(void)
 */

void FUN_1e5dcc67850(void)

{
  undefined4 uVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 *****pppppuVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  undefined8 *****pppppuVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  undefined8 ***local_b0;
  undefined8 ***pppuStack_a8;
  ulonglong local_a0;
  ulonglong local_98;
  undefined8 ****local_90;
  undefined8 uStack_88;
  ulonglong local_80;
  ulonglong local_78;
  undefined8 ****local_70 [2];
  ulonglong local_60;
  ulonglong local_58;
  
  iVar8 = FUN_1e5dd0a02c8(&DAT_1e5dd2f9e60);
  puVar5 = DAT_1e5dd76b370;
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd2f9eac == 0x7fffffff) {
    DAT_1e5dd2f9eac = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  if (((longlong)DAT_1e5dd76b370 - (longlong)DAT_1e5dd76b368 >> 4) * -0x5555555555555555 != 0) {
    puVar15 = DAT_1e5dd76b368;
    if (DAT_1e5dd76b368 == DAT_1e5dd76b370) goto LAB_1e5dcc67c7f;
    do {
      uVar9 = FUN_1e5dcc571e0(puVar15[5]);
      cVar7 = FUN_1e5dcc56eb0(uVar9);
      if (cVar7 != '\0') {
        uVar1 = *(undefined4 *)(puVar15 + 4);
        local_90 = (undefined8 ****)0x0;
        uStack_88 = 0;
        local_80 = 0;
        local_78 = 0;
        uVar2 = puVar15[2];
        puVar12 = puVar15;
        if (0xf < (ulonglong)puVar15[3]) {
          puVar12 = (undefined8 *)*puVar15;
        }
        if (0x7fffffffffffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (uVar2 < 0x10) {
          uVar16 = 0xf;
          local_78 = 0xf;
          pppppuVar10 = (undefined8 *****)*puVar12;
          uStack_88 = puVar12[1];
          local_90 = pppppuVar10;
          local_80 = uVar2;
        }
        else {
          uVar16 = uVar2 | 0xf;
          if (uVar16 < 0x8000000000000000) {
            if (uVar16 < 0x16) {
              uVar16 = 0x16;
            }
          }
          else {
            uVar16 = 0x7fffffffffffffff;
          }
          pppppuVar10 = (undefined8 *****)FUN_1e5dcc108e0(uVar16 + 1);
          local_90 = pppppuVar10;
          local_80 = uVar2;
          local_78 = uVar16;
          FUN_1e5dd16b4d0(pppppuVar10,puVar12);
        }
        uVar14 = uVar2 | 0xf;
        FUN_1e5dcc55970(uVar9,uVar1);
        local_b0 = (undefined8 ***)0x0;
        pppuStack_a8 = (undefined8 ****)0x0;
        local_a0 = 0;
        local_98 = 0;
        pppppuVar13 = &local_90;
        if (0xf < uVar16) {
          pppppuVar13 = pppppuVar10;
        }
        if (uVar2 < 0x10) {
          local_98 = 0xf;
          local_b0 = *pppppuVar13;
          pppuStack_a8 = pppppuVar13[1];
          local_a0 = uVar2;
        }
        else {
          if (uVar14 < 0x8000000000000000) {
            if (uVar14 < 0x16) {
              uVar14 = 0x16;
            }
          }
          else {
            uVar14 = 0x7fffffffffffffff;
          }
          local_b0 = (undefined8 ***)FUN_1e5dcc108e0(uVar14 + 1);
          local_a0 = uVar2;
          local_98 = uVar14;
          FUN_1e5dd16b4d0(local_b0,pppppuVar13);
        }
        FUN_1e5dcc55850(uVar9,&local_b0);
        iVar8 = FUN_1e5dcc55730(uVar9,1);
        if (iVar8 != 0) {
          FUN_1e5dcc557e0(local_70,uVar9);
          FUN_1e5dcc55e80(uVar9,1);
          plVar11 = (longlong *)*DAT_1e5dd769510;
          cVar7 = *(char *)((longlong)plVar11 + 0x19);
          uVar2 = local_60;
          while (local_60 = uVar2, cVar7 == '\0') {
            pcVar3 = (code *)plVar11[8];
            local_b0 = (undefined8 ***)0x0;
            pppuStack_a8 = (undefined8 ****)0x0;
            local_a0 = 0;
            local_98 = 0;
            pppppuVar13 = local_70;
            if (0xf < local_58) {
              pppppuVar13 = (undefined8 *****)local_70[0];
            }
            if (0x7fffffffffffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (uVar2 < 0x10) {
              local_98 = 0xf;
              local_b0 = *pppppuVar13;
              pppuStack_a8 = pppppuVar13[1];
              local_a0 = uVar2;
            }
            else {
              uVar14 = uVar2 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (uVar14 < 0x16) {
                  uVar14 = 0x16;
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              local_b0 = (undefined8 ***)FUN_1e5dcc108e0(uVar14 + 1);
              local_a0 = uVar2;
              local_98 = uVar14;
              FUN_1e5dd16b4d0(local_b0,pppppuVar13);
            }
            (*pcVar3)(uVar9,&local_b0);
            plVar4 = (longlong *)plVar11[2];
            if (*(char *)((longlong)plVar4 + 0x19) == '\0') {
              cVar7 = *(char *)(*plVar4 + 0x19);
              plVar11 = plVar4;
              plVar4 = (longlong *)*plVar4;
              while (cVar7 == '\0') {
                cVar7 = *(char *)(*plVar4 + 0x19);
                plVar11 = plVar4;
                plVar4 = (longlong *)*plVar4;
              }
            }
            else {
              cVar7 = *(char *)(plVar11[1] + 0x19);
              plVar6 = (longlong *)plVar11[1];
              plVar4 = plVar11;
              while ((plVar11 = plVar6, cVar7 == '\0' && (plVar4 == (longlong *)plVar11[2]))) {
                cVar7 = *(char *)(plVar11[1] + 0x19);
                plVar6 = (longlong *)plVar11[1];
                plVar4 = plVar11;
              }
            }
            uVar2 = local_60;
            cVar7 = *(char *)((longlong)plVar11 + 0x19);
          }
          if (0xf < local_58) {
            if ((0xfff < local_58 + 1) &&
               (0x1f < (ulonglong)((longlong)local_70[0] + (-8 - (longlong)local_70[0][-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
        }
        FUN_1e5dcc530d0(uVar9,uVar1);
        if (0xf < uVar16) {
          pppppuVar13 = pppppuVar10;
          if ((0xfff < uVar16 + 1) &&
             (pppppuVar13 = (undefined8 *****)pppppuVar10[-1],
             0x1f < (ulonglong)((longlong)pppppuVar10 + (-8 - (longlong)pppppuVar13)))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250(pppppuVar13);
        }
      }
      puVar15 = puVar15 + 6;
    } while (puVar15 != puVar5);
  }
  puVar5 = DAT_1e5dd76b370;
  puVar15 = DAT_1e5dd76b368;
  if (DAT_1e5dd76b368 != DAT_1e5dd76b370) {
    do {
      FUN_1e5dcc10ce0(puVar15);
      puVar15 = puVar15 + 6;
    } while (puVar15 != puVar5);
    DAT_1e5dd76b370 = DAT_1e5dd76b368;
  }
LAB_1e5dcc67c7f:
  FUN_1e5dd0a02d0(&DAT_1e5dd2f9e60);
  return;
}

