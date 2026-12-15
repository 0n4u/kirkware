/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4ce20
 * RVA: 0x14CE20
 * Ghidra symbol: FUN_1e5dcd4ce20
 * Signature: undefined FUN_1e5dcd4ce20(void)
 */

void FUN_1e5dcd4ce20(longlong param_1,undefined8 param_2,undefined8 *param_3,uint param_4)

{
  char cVar1;
  longlong *plVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  ulonglong uVar10;
  longlong *plVar11;
  undefined8 local_108;
  undefined8 uStack_100;
  ulonglong local_f8;
  ulonglong local_f0;
  longlong local_e8;
  longlong lStack_e0;
  ulonglong local_d8;
  ulonglong local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  undefined8 local_a8 [2];
  ulonglong local_98;
  ulonglong local_90;
  code *local_88;
  longlong local_80;
  undefined8 *local_78;
  longlong *local_70;
  undefined1 local_60 [32];
  
  FUN_1e5dcc58280(1);
  uVar4 = FUN_1e5dcc57130(param_2);
  plVar7 = (longlong *)
           ((((uVar4 >> 0x30 & 0xff ^
              ((((((uVar4 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar4 >> 8 & 0xff) *
                  0x100000001b3 ^ uVar4 >> 0x10 & 0xff) * 0x100000001b3 ^ uVar4 >> 0x18 & 0xff) *
                0x100000001b3 ^ uVar4 >> 0x20 & 0xff) * 0x100000001b3 ^ uVar4 >> 0x28 & 0xff) *
              0x100000001b3) * 0x100000001b3 ^ uVar4 >> 0x38) * 0x100000001b3 &
            *(ulonglong *)(param_1 + 0x30)) * 0x10 + *(longlong *)(param_1 + 0x18));
  lVar5 = plVar7[1];
  lVar6 = *(longlong *)(param_1 + 8);
  if (lVar5 == lVar6) {
LAB_1e5dcd4cf28:
    lVar5 = 0;
  }
  else {
    uVar10 = *(ulonglong *)(lVar5 + 0x10);
    while (uVar4 != uVar10) {
      if (lVar5 == *plVar7) goto LAB_1e5dcd4cf28;
      lVar5 = *(longlong *)(lVar5 + 8);
      uVar10 = *(ulonglong *)(lVar5 + 0x10);
    }
  }
  if (lVar5 == 0) {
    lVar5 = lVar6;
  }
  if (lVar5 != lVar6) {
    puVar8 = param_3;
    if (0xf < (ulonglong)param_3[3]) {
      puVar8 = (undefined8 *)*param_3;
    }
    uVar10 = 0xcbf29ce484222325;
    uVar4 = 0;
    if (param_3[2] != 0) {
      do {
        uVar10 = (uVar10 ^ *(byte *)((longlong)puVar8 + uVar4)) * 0x100000001b3;
        uVar4 = uVar4 + 1;
      } while (uVar4 < (ulonglong)param_3[2]);
    }
    lVar6 = FUN_1e5dcc10f60(lVar5 + 0x18,local_60,param_3,uVar10);
    lVar6 = *(longlong *)(lVar6 + 8);
    local_80 = lVar6;
    if (((lVar6 != 0) && (lVar6 != *(longlong *)(lVar5 + 0x20))) &&
       (plVar7 = (longlong *)**(longlong **)(lVar6 + 0x38), plVar7 != *(longlong **)(lVar6 + 0x38)))
    {
      do {
        lVar5 = plVar7[6];
        FUN_1e5dcc55970(param_2,(int)lVar5);
        if (0 < (int)param_4) {
          uVar4 = (ulonglong)param_4;
          do {
            (*DAT_1e5dd3ea168)(param_2,~param_4);
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
        iVar3 = FUN_1e5dcc55730(param_2,param_4,0);
        if (iVar3 == 0) {
          plVar9 = (longlong *)*plVar7;
        }
        else {
          FUN_1e5dcc557e0(local_a8,param_2,0xffffffff);
          FUN_1e5dcc55e80(param_2);
          plVar9 = (longlong *)*DAT_1e5dd769888;
          cVar1 = *(char *)((longlong)plVar9 + 0x19);
          uVar4 = local_98;
          while (local_98 = uVar4, cVar1 == '\0') {
            local_88 = (code *)plVar9[8];
            local_78 = &local_108;
            local_108 = 0;
            uStack_100 = 0;
            local_f8 = 0;
            local_f0 = 0;
            puVar8 = local_a8;
            if (0xf < local_90) {
              puVar8 = (undefined8 *)CONCAT71(local_a8[0]._1_7_,(undefined1)local_a8[0]);
            }
            if (0x7fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (uVar4 < 0x10) {
              local_f0 = 0xf;
              local_108 = *puVar8;
              uStack_100 = puVar8[1];
              local_f8 = uVar4;
            }
            else {
              uVar10 = uVar4 | 0xf;
              if (uVar10 < 0x8000000000000000) {
                if (uVar10 < 0x16) {
                  uVar10 = 0x16;
                }
              }
              else {
                uVar10 = 0x7fffffffffffffff;
              }
              local_108 = FUN_1e5dcc108e0(uVar10 + 1);
              local_f8 = uVar4;
              local_f0 = uVar10;
              FUN_1e5dd16b4d0(local_108,puVar8,uVar4 + 1);
            }
            local_70 = &local_e8;
            local_e8 = 0;
            lStack_e0 = 0;
            local_d8 = 0;
            local_d0 = 0;
            uVar4 = plVar7[4];
            plVar11 = plVar7 + 2;
            if (0xf < (ulonglong)plVar7[5]) {
              plVar11 = (longlong *)plVar7[2];
            }
            if (0x7fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (uVar4 < 0x10) {
              local_d0 = 0xf;
              local_e8 = *plVar11;
              lStack_e0 = plVar11[1];
              local_d8 = uVar4;
            }
            else {
              uVar10 = uVar4 | 0xf;
              if (uVar10 < 0x8000000000000000) {
                if (uVar10 < 0x16) {
                  uVar10 = 0x16;
                }
              }
              else {
                uVar10 = 0x7fffffffffffffff;
              }
              local_e8 = FUN_1e5dcc108e0(uVar10 + 1);
              local_d8 = uVar4;
              local_d0 = uVar10;
              FUN_1e5dd16b4d0(local_e8,plVar11,uVar4 + 1);
            }
            local_c8 = 0;
            uStack_c0 = 0;
            local_b8 = 0;
            local_b0 = 0;
            uVar4 = param_3[2];
            puVar8 = param_3;
            if (0xf < (ulonglong)param_3[3]) {
              puVar8 = (undefined8 *)*param_3;
            }
            if (0x7fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (uVar4 < 0x10) {
              local_b0 = 0xf;
              local_c8 = *puVar8;
              uStack_c0 = puVar8[1];
              local_b8 = uVar4;
            }
            else {
              uVar10 = uVar4 | 0xf;
              if (uVar10 < 0x8000000000000000) {
                if (uVar10 < 0x16) {
                  uVar10 = 0x16;
                }
              }
              else {
                uVar10 = 0x7fffffffffffffff;
              }
              local_c8 = FUN_1e5dcc108e0(uVar10 + 1);
              local_b8 = uVar4;
              local_b0 = uVar10;
              FUN_1e5dd16b4d0(local_c8,puVar8,uVar4 + 1);
            }
            (*local_88)(param_2,&local_c8,&local_e8,&local_108);
            plVar11 = (longlong *)plVar9[2];
            if (*(char *)((longlong)plVar11 + 0x19) == '\0') {
              cVar1 = *(char *)(*plVar11 + 0x19);
              plVar9 = plVar11;
              plVar11 = (longlong *)*plVar11;
              while (cVar1 == '\0') {
                cVar1 = *(char *)(*plVar11 + 0x19);
                plVar9 = plVar11;
                plVar11 = (longlong *)*plVar11;
              }
            }
            else {
              cVar1 = *(char *)(plVar9[1] + 0x19);
              plVar2 = (longlong *)plVar9[1];
              plVar11 = plVar9;
              while ((plVar9 = plVar2, cVar1 == '\0' && (plVar11 == (longlong *)plVar9[2]))) {
                cVar1 = *(char *)(plVar9[1] + 0x19);
                plVar2 = (longlong *)plVar9[1];
                plVar11 = plVar9;
              }
            }
            lVar6 = local_80;
            uVar4 = local_98;
            cVar1 = *(char *)((longlong)plVar9 + 0x19);
          }
          FUN_1e5dcc530d0(param_2,(int)lVar5);
          plVar9 = plVar7 + 2;
          if (0xf < (ulonglong)plVar7[5]) {
            plVar9 = (longlong *)plVar7[2];
          }
          uVar10 = 0xcbf29ce484222325;
          uVar4 = 0;
          if (plVar7[4] != 0) {
            do {
              uVar10 = (uVar10 ^ *(byte *)((longlong)plVar9 + uVar4)) * 0x100000001b3;
              uVar4 = uVar4 + 1;
            } while (uVar4 < (ulonglong)plVar7[4]);
          }
          plVar9 = (longlong *)
                   ((uVar10 & *(ulonglong *)(lVar6 + 0x60)) * 0x10 + *(longlong *)(lVar6 + 0x48));
          if ((longlong *)plVar9[1] == plVar7) {
            if ((longlong *)*plVar9 == plVar7) {
              lVar5 = *(longlong *)(lVar6 + 0x38);
              *plVar9 = lVar5;
              plVar9[1] = lVar5;
            }
            else {
              plVar9[1] = plVar7[1];
            }
          }
          else if ((longlong *)*plVar9 == plVar7) {
            *plVar9 = *plVar7;
          }
          plVar9 = (longlong *)*plVar7;
          *(longlong *)(lVar6 + 0x40) = *(longlong *)(lVar6 + 0x40) + -1;
          *(longlong **)plVar7[1] = plVar9;
          plVar9[1] = plVar7[1];
          FUN_1e5dcc10ce0(plVar7 + 2);
          thunk_FUN_1e5dcd2e250(plVar7,0x38);
          if (0xf < local_90) {
            if ((0xfff < local_90 + 1) &&
               (0x1f < (CONCAT71(local_a8[0]._1_7_,(undefined1)local_a8[0]) -
                       *(longlong *)(CONCAT71(local_a8[0]._1_7_,(undefined1)local_a8[0]) + -8)) - 8U
               )) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_98 = 0;
          local_90 = 0xf;
          local_a8[0]._0_1_ = 0;
        }
        plVar7 = plVar9;
      } while (plVar9 != *(longlong **)(lVar6 + 0x38));
    }
  }
  FUN_1e5dcc55e80(param_2,param_4);
  FUN_1e5dcc58280(0);
  FUN_1e5dcc10ce0(param_3);
  return;
}

