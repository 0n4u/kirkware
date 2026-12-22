/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd7cb90
 * RVA: 0x17CB90
 * Ghidra symbol: FUN_1e5dcd7cb90
 * Signature: undefined FUN_1e5dcd7cb90(void)
 */

int FUN_1e5dcd7cb90(longlong param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  int *piVar9;
  ulonglong uVar10;
  ulonglong *****pppppuVar11;
  longlong lVar12;
  bool bVar13;
  undefined1 local_res18 [8];
  undefined1 local_res20 [8];
  longlong local_c8;
  longlong local_c0;
  ulonglong ***local_b0;
  ulonglong ***pppuStack_a8;
  ulonglong local_a0;
  ulonglong uStack_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined1 local_84;
  undefined1 local_83;
  undefined2 local_82;
  undefined8 local_80;
  undefined8 local_78;
  ulonglong ****local_70 [2];
  ulonglong local_60;
  ulonglong local_58;
  
  iVar4 = (*DAT_1e5dd3ea668)();
  if ((((DAT_1e5dd3ea0bd != '\0') && (0 < iVar4)) &&
      (iVar5 = (*DAT_1e5dd3ea480)(param_1,0xffffffff), iVar5 != 0)) &&
     (cVar3 = FUN_1e5dcd79030(param_1,local_res20,local_res18), cVar3 != '\0')) {
    FUN_1e5dcc52a80(local_70,param_1,1);
    plVar1 = *(longlong **)(param_1 + 0x78);
    uVar6 = FUN_1e5dcc0f400(&local_90,local_70);
    FUN_1e5dcd6ac00(uVar6);
    cVar3 = (**(code **)(*plVar1 + 0x138))(plVar1,0xffffffff);
    if (cVar3 == '\0') {
      FUN_1e5dcd8a5a0("\tnet.ReadAngle()");
      if (DAT_1e5dd76b568 != 0) {
        *(undefined1 *)(DAT_1e5dd76b568 + 0x38) = 1;
      }
    }
    else {
      puVar7 = (undefined4 *)(**(code **)(*plVar1 + 0x170))(plVar1,0xffffffff);
      FUN_1e5dcd8a2f0("\tnet.ReadAngle()\n\t--> Angle({}, {}, {})",*puVar7,puVar7[1],puVar7[2]);
    }
    FUN_1e5dcc57020(&local_c8);
    for (lVar12 = local_c8; lVar12 != local_c0; lVar12 = lVar12 + 0x28) {
      uVar6 = *(undefined8 *)(lVar12 + 0x20);
      local_a0 = 0xd;
      uStack_98 = 0xf;
      local_b0 = (ulonglong ***)0x646165522e74656e;
      pppuStack_a8 = (ulonglong ***)0x656c676e41;
      cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar6);
      uVar2 = local_60;
      if (cVar3 != '\0') {
        local_b0 = (ulonglong ***)0x0;
        pppuStack_a8 = (ulonglong ***)0x0;
        local_a0 = 0;
        uStack_98 = 0;
        pppppuVar11 = local_70;
        if (0xf < local_58) {
          pppppuVar11 = (ulonglong *****)local_70[0];
        }
        if (0x7fffffffffffffff < local_60) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (local_60 < 0x10) {
          local_a0 = local_60;
          uStack_98 = 0xf;
          local_b0 = (ulonglong ***)*pppppuVar11;
          pppuStack_a8 = (ulonglong ***)pppppuVar11[1];
        }
        else {
          uVar10 = local_60 | 0xf;
          if (uVar10 < 0x8000000000000000) {
            if (uVar10 < 0x16) {
              uVar10 = 0x16;
            }
          }
          else {
            uVar10 = 0x7fffffffffffffff;
          }
          local_b0 = (ulonglong ***)FUN_1e5dcc108e0(uVar10 + 1);
          local_a0 = uVar2;
          uStack_98 = uVar10;
          FUN_1e5dd16b4d0(local_b0,pppppuVar11);
        }
        FUN_1e5dcc55850(uVar6,&local_b0);
        uVar8 = FUN_1e5dcc0f400(&local_b0,&DAT_1e5dd2fa730);
        FUN_1e5dcc55850(uVar6,uVar8);
        piVar9 = (int *)FUN_1e5dcc572c0(&local_b0,uVar6);
        plVar1 = (longlong *)(piVar9 + 4);
        if (0xf < *(ulonglong *)(piVar9 + 6)) {
          piVar9 = *(int **)piVar9;
        }
        if (*plVar1 == 6) {
          iVar5 = *piVar9 + -0x65696c63;
          if (iVar5 == 0) {
            iVar5 = *(ushort *)(piVar9 + 1) - 0x746e;
          }
          bVar13 = iVar5 == 0;
        }
        else {
          bVar13 = false;
        }
        if (0xf < uStack_98) {
          if ((0xfff < uStack_98 + 1) &&
             (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_a0 = 0;
        uStack_98 = 0xf;
        local_b0 = (ulonglong ***)((ulonglong)local_b0 & 0xffffffffffffff00);
        if (bVar13) {
          (*DAT_1e5dd3ea168)(uVar6,0xfffffffd);
        }
        else {
          iVar5 = FUN_1e5dcc58410(param_1,uVar6);
          if (iVar5 != 0) {
            FUN_1e5dcc55e80(uVar6,2);
            goto LAB_1e5dcd7cec9;
          }
        }
        local_82 = 0;
        local_80 = 0xd;
        local_78 = 0xf;
        local_90 = 0x646165522e74656e;
        local_88 = 0x6c676e41;
        local_84 = 0x65;
        local_83 = 0;
        FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar6);
      }
LAB_1e5dcd7cec9:
    }
    FUN_1e5dcc0eac0(&local_c8);
    if (0xf < local_58) {
      if ((0xfff < local_58 + 1) &&
         (0x1f < (ulonglong)((longlong)local_70[0] + (-8 - (longlong)local_70[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return iVar4;
}

