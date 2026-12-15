/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce5a350
 * RVA: 0x25A350
 * Ghidra symbol: FUN_1e5dce5a350
 * Signature: undefined FUN_1e5dce5a350(void)
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce5a350(longlong *param_1,char param_2)

{
  undefined8 *puVar1;
  char cVar2;
  int *piVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *_Buf1;
  undefined8 *******pppppppuVar8;
  longlong lVar9;
  int *piVar10;
  ulonglong uVar11;
  ulonglong _Size;
  ulonglong uVar12;
  longlong *local_res8;
  ulonglong local_res18;
  undefined8 local_res20;
  longlong local_168;
  longlong lStack_160;
  longlong local_158;
  int *local_150;
  int *piStack_148;
  longlong local_140;
  longlong local_138;
  longlong lStack_130;
  longlong local_128;
  undefined8 *******local_120;
  undefined8 uStack_118;
  ulonglong local_110;
  ulonglong local_108;
  undefined8 local_100;
  longlong local_f8;
  longlong local_f0;
  longlong *local_e8;
  longlong local_e0 [3];
  ulonglong local_c8;
  undefined1 local_b8 [8];
  undefined1 local_b0 [16];
  undefined1 local_a0 [40];
  undefined1 local_78 [8];
  undefined8 *local_70 [2];
  undefined1 local_60 [40];
  
  local_res8 = param_1;
  if ((((DAT_1e5dd769efc == '\0') || (DAT_1e5dd769ed4._5_1_ != '\0')) ||
      (lVar4 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18), lVar4 == 0)) ||
     (lVar4 != *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048))) {
    FUN_1e5dce5a290();
    return;
  }
  uStack_118 = 0;
  local_110 = 0;
  local_108 = 0xf;
  local_120 = (undefined8 *******)0x0;
  local_150 = (int *)0x0;
  piStack_148 = (int *)0x0;
  local_140 = 0;
  local_res20 = 0;
  local_100 = 0;
  cVar2 = FUN_1e5dce59770(lVar4,&local_120,&local_150,&local_res20,&local_100);
  uVar11 = local_110;
  if (cVar2 == '\0') {
    FUN_1e5dce5a290();
    goto LAB_1e5dce5ab0d;
  }
  if (((param_2 == '\0') && (local_110 == 0)) && (local_150 == piStack_148)) {
    FUN_1e5dce5a290();
    goto LAB_1e5dce5ab0d;
  }
  local_168 = 0;
  lStack_160 = 0;
  local_158 = 0;
  local_res8 = (longlong *)
               (ulonglong)(uint)((int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x55555555);
  local_res18 = 0;
  FUN_1e5dce57250(0xaaaaaaaaaaaaaaab,local_e0);
  lVar4 = lStack_160;
  lVar9 = local_168;
  if (local_168 != lStack_160) {
    do {
      FUN_1e5dcc10ce0(lVar9);
      lVar9 = lVar9 + 0x20;
    } while (lVar9 != lVar4);
    lStack_160 = local_168;
  }
  piVar10 = piStack_148;
  if (local_150 == piStack_148) {
    local_res18 = local_res18 & 0xffffffff00000000;
    FUN_1e5dcc10a00(local_b8,&local_res18,&local_res8);
    lVar4 = FUN_1e5dce4a120();
    puVar6 = *(undefined8 **)(lVar4 + 8);
    for (puVar1 = (undefined8 *)*puVar6; puVar1 != puVar6; puVar1 = (undefined8 *)*puVar1) {
      if ((puVar1[4] != 0) &&
         ((uVar11 == 0 || (iVar7 = FUN_1e5dcc85680(puVar1 + 2), uVar11 = local_110, iVar7 == 0)))) {
        FUN_1e5dcc2a200(local_b8,&local_138,puVar1 + 2);
        if ((char)lStack_130 != '\0') {
          FUN_1e5dcc2a090(&local_168,puVar1 + 2);
        }
      }
    }
    lVar4 = FUN_1e5dce4a560();
    puVar6 = *(undefined8 **)(lVar4 + 8);
    for (puVar1 = (undefined8 *)*puVar6; puVar1 != puVar6; puVar1 = (undefined8 *)*puVar1) {
      if ((puVar1[4] != 0) &&
         ((uVar11 == 0 || (iVar7 = FUN_1e5dcc85680(puVar1 + 2), uVar11 = local_110, iVar7 == 0)))) {
        FUN_1e5dcc2a200(local_b8,&local_138,puVar1 + 2);
        if ((char)lStack_130 != '\0') {
          FUN_1e5dcc2a090(&local_168,puVar1 + 2);
        }
      }
    }
    local_res18 = local_res18 & 0xffffffff00000000;
    FUN_1e5dcc10a00(local_78,&local_res18,&local_res8);
    FUN_1e5dce56420(local_e0,local_78);
    for (puVar6 = (undefined8 *)*local_70[0]; puVar6 != local_70[0]; puVar6 = (undefined8 *)*puVar6)
    {
      if ((puVar6[4] != 0) &&
         ((uVar11 == 0 || (iVar7 = FUN_1e5dcc85680(puVar6 + 2), uVar11 = local_110, iVar7 == 0)))) {
        FUN_1e5dcc2a200(local_b8,&local_138,puVar6 + 2);
        if ((char)lStack_130 != '\0') {
          FUN_1e5dcc2a090(&local_168,puVar6 + 2);
        }
      }
    }
    FUN_1e5dcc0e9c0(local_60);
    FUN_1e5dcc0ed70(local_70);
    FUN_1e5dcc0e9c0(local_a0);
    FUN_1e5dcc0ed70(local_b0);
  }
  else {
    piVar3 = local_150;
    if (0xf < *(ulonglong *)(local_150 + 6)) {
      piVar3 = *(int **)local_150;
    }
    if (*(longlong *)(local_150 + 4) == 6) {
      iVar7 = *piVar3 + -0x72636573;
      if (iVar7 == 0) {
        iVar7 = *(ushort *)(piVar3 + 1) - 0x7465;
      }
      if (iVar7 != 0) goto LAB_1e5dce5a632;
      piVar3 = local_150 + 8;
      local_138 = 0;
      lStack_130 = 0;
      local_128 = 0;
      uVar12 = (longlong)piStack_148 - (longlong)piVar3 >> 5;
      lVar4 = lStack_130;
      if (uVar12 != 0) {
        if (0x7ffffffffffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc21f50();
        }
        lVar4 = FUN_1e5dcc108e0(uVar12 * 0x20);
        local_128 = uVar12 * 0x20 + lVar4;
        local_res8 = &local_138;
        local_e8 = &local_138;
        local_138 = lVar4;
        lStack_130 = lVar4;
        local_f8 = lVar4;
        for (; local_f0 = lVar4, piVar3 != piVar10; piVar3 = piVar3 + 8) {
          FUN_1e5dcc0f400(lVar4,piVar3);
          lVar4 = lVar4 + 0x20;
        }
      }
      lStack_130 = lVar4;
      uVar5 = FUN_1e5dce516b0();
      puVar6 = (undefined8 *)FUN_1e5dce4a050(uVar5,&local_138);
      lVar9 = lStack_130;
      lVar4 = local_138;
      if (local_138 != 0) {
        for (; lVar4 != lVar9; lVar4 = lVar4 + 0x20) {
          FUN_1e5dcc10ce0();
        }
        lVar4 = local_138;
        if ((0xfff < (local_128 - local_138 & 0xffffffffffffffe0U)) &&
           (lVar4 = *(longlong *)(local_138 + -8), 0x1f < (local_138 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(lVar4);
        local_138 = 0;
        lStack_130 = 0;
        local_128 = 0;
      }
    }
    else {
LAB_1e5dce5a632:
      puVar6 = (undefined8 *)FUN_1e5dce4b460();
      piVar3 = piStack_148;
      for (piVar10 = local_150; piVar10 != piVar3; piVar10 = piVar10 + 8) {
        uVar12 = 0;
        if (*(ulonglong *)(piVar10 + 4) != 0) {
          do {
            uVar12 = uVar12 + 1;
          } while (uVar12 < *(ulonglong *)(piVar10 + 4));
        }
        lVar4 = FUN_1e5dcc10f60(puVar6 + 3,&local_138,piVar10);
        lVar4 = *(longlong *)(lVar4 + 8);
        if (lVar4 == 0) {
          lVar4 = puVar6[4];
        }
        if (lVar4 == puVar6[4]) goto LAB_1e5dce5a8fd;
        puVar6 = (undefined8 *)(lVar4 + 0x30);
      }
    }
    if (puVar6 != (undefined8 *)0x0) {
      puVar1 = (undefined8 *)puVar6[1];
      for (puVar6 = (undefined8 *)*puVar6; puVar6 != puVar1; puVar6 = puVar6 + 4) {
        if (uVar11 == 0) {
LAB_1e5dce5a73d:
          FUN_1e5dcc2a090(&local_168,puVar6);
        }
        else {
          pppppppuVar8 = &local_120;
          if (0xf < local_108) {
            pppppppuVar8 = local_120;
          }
          uVar12 = uVar11;
          if ((ulonglong)puVar6[2] < uVar11) {
            uVar12 = puVar6[2];
          }
          _Buf1 = puVar6;
          if (0xf < (ulonglong)puVar6[3]) {
            _Buf1 = (undefined8 *)*puVar6;
          }
          _Size = uVar12;
          if (uVar11 < uVar12) {
            _Size = uVar11;
          }
          iVar7 = memcmp(_Buf1,pppppppuVar8,_Size);
          if (((iVar7 == 0) && (uVar11 <= uVar12)) && (uVar12 <= uVar11)) goto LAB_1e5dce5a73d;
        }
      }
    }
  }
LAB_1e5dce5a8fd:
  FUN_1e5dccd2e40();
  if (200 < (ulonglong)(lStack_160 - local_168 >> 5)) {
    FUN_1e5dce66a80();
  }
  if (0xf < local_c8) {
    if ((0xfff < local_c8 + 1) && (0x1f < (local_e0[0] - *(longlong *)(local_e0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  lVar4 = DAT_1e5dd769f18;
  if (local_168 == lStack_160) {
    if ((param_2 == '\0') || ((uVar11 == 0 && (local_150 == piStack_148)))) goto LAB_1e5dce5a9ed;
    DAT_1e5dd769efe = 1;
    lVar9 = DAT_1e5dd769f10;
    if (DAT_1e5dd769f10 != DAT_1e5dd769f18) {
      do {
        FUN_1e5dcc10ce0(lVar9);
        lVar9 = lVar9 + 0x20;
      } while (lVar9 != lVar4);
      DAT_1e5dd769f18 = DAT_1e5dd769f10;
    }
LAB_1e5dce5aa3c:
    DAT_1e5dd769f00 = 0;
    pppppppuVar8 = &local_120;
    if (0xf < local_108) {
      pppppppuVar8 = local_120;
    }
    FUN_1e5dcc2a700(&DAT_1e5dd769f28,pppppppuVar8,uVar11);
    FUN_1e5dcc38380();
    _DAT_1e5dd769f60 = local_res20;
    DAT_1e5dd769f68 = local_100;
  }
  else {
    if (((param_2 != '\0') || (uVar11 != 0)) || (local_150 != piStack_148)) {
      DAT_1e5dd769efe = 1;
      FUN_1e5dcc2a450(&DAT_1e5dd769f10);
      DAT_1e5dd769f10 = local_168;
      DAT_1e5dd769f18 = lStack_160;
      _DAT_1e5dd769f20 = local_158;
      local_168 = 0;
      lStack_160 = 0;
      local_158 = 0;
      goto LAB_1e5dce5aa3c;
    }
LAB_1e5dce5a9ed:
    FUN_1e5dce5a290();
  }
  lVar9 = lStack_160;
  lVar4 = local_168;
  if (local_168 != 0) {
    for (; lVar4 != lVar9; lVar4 = lVar4 + 0x20) {
      FUN_1e5dcc10ce0();
    }
    if ((0xfff < (local_158 - local_168 & 0xffffffffffffffe0U)) &&
       (0x1f < (local_168 - *(longlong *)(local_168 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
    local_168 = 0;
    lStack_160 = 0;
    local_158 = 0;
  }
LAB_1e5dce5ab0d:
  piVar3 = piStack_148;
  piVar10 = local_150;
  if (local_150 != (int *)0x0) {
    for (; piVar10 != piVar3; piVar10 = piVar10 + 8) {
      FUN_1e5dcc10ce0();
    }
    piVar10 = local_150;
    if ((0xfff < (local_140 - (longlong)local_150 & 0xffffffffffffffe0U)) &&
       (piVar10 = *(int **)(local_150 + -2),
       0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)piVar10)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(piVar10);
    local_150 = (int *)0x0;
    piStack_148 = (int *)0x0;
    local_140 = 0;
  }
  if (0xf < local_108) {
    if ((0xfff < local_108 + 1) &&
       (0x1f < (ulonglong)((longlong)local_120 + (-8 - (longlong)local_120[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

