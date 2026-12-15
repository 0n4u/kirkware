/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccdff00
 * RVA: 0xDFF00
 * Ghidra symbol: FUN_1e5dccdff00
 * Signature: undefined FUN_1e5dccdff00(void)
 */

longlong * FUN_1e5dccdff00(longlong *param_1,longlong param_2,char param_3,ulonglong param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  int iVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  char cVar15;
  longlong local_res10;
  char local_res18;
  ulonglong local_res20;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 local_a0;
  uint local_98;
  undefined4 local_94;
  undefined1 local_88 [72];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  local_94 = 1;
  lVar9 = *(longlong *)(param_2 + 0x50) + 0x51;
  for (lVar7 = *(longlong *)(param_2 + 8); lVar7 != *(longlong *)(param_2 + 0x10);
      lVar7 = lVar7 + 0x48) {
    lVar9 = lVar9 + 4 + *(longlong *)(lVar7 + 0x30) + *(longlong *)(lVar7 + 0x10);
  }
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_1e5dcc1e9f0(param_1,lVar9);
  local_res20 = CONCAT26(local_res20._6_2_,0x2f50545448);
  FUN_1e5dcc2a7f0(param_1,&local_res20,5);
  cVar15 = *(char *)(param_2 + 0x20) + '0';
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  if (uVar2 < uVar3) {
    param_1[2] = uVar2 + 1;
    plVar6 = param_1;
    if (0xf < uVar3) {
      plVar6 = (longlong *)*param_1;
    }
    *(char *)((longlong)plVar6 + uVar2) = cVar15;
    *(undefined1 *)((longlong)plVar6 + uVar2 + 1) = 0;
  }
  else {
    if (uVar2 == 0x7fffffffffffffff) goto LAB_1e5dcce0968;
    uVar11 = uVar2 + 1 | 0xf;
    if (uVar11 < 0x8000000000000000) {
      if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
        uVar11 = 0x7fffffffffffffff;
      }
      else {
        uVar8 = (uVar3 >> 1) + uVar3;
        if (uVar11 < uVar8) {
          uVar11 = uVar8;
        }
      }
    }
    else {
      uVar11 = 0x7fffffffffffffff;
    }
    lVar7 = FUN_1e5dcc108e0(uVar11 + 1);
    param_1[2] = uVar2 + 1;
    param_1[3] = uVar11;
    if (uVar3 < 0x10) {
      FUN_1e5dd16b4d0(lVar7,param_1);
      *(char *)(uVar2 + lVar7) = cVar15;
      *(undefined1 *)(uVar2 + 1 + lVar7) = 0;
    }
    else {
      lVar9 = *param_1;
      FUN_1e5dd16b4d0(lVar7,lVar9);
      *(char *)(uVar2 + lVar7) = cVar15;
      *(undefined1 *)(uVar2 + 1 + lVar7) = 0;
      lVar12 = lVar9;
      if ((0xfff < uVar3 + 1) && (lVar12 = *(longlong *)(lVar9 + -8), 0x1f < (lVar9 - lVar12) - 8U))
      goto LAB_1e5dcce094f;
      thunk_FUN_1e5dcd2e250(lVar12);
    }
    *param_1 = lVar7;
  }
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  if (uVar2 < uVar3) {
    param_1[2] = uVar2 + 1;
    plVar6 = param_1;
    if (0xf < uVar3) {
      plVar6 = (longlong *)*param_1;
    }
    *(undefined2 *)((longlong)plVar6 + uVar2) = 0x2e;
  }
  else {
    if (uVar2 == 0x7fffffffffffffff) goto LAB_1e5dcce0968;
    uVar11 = uVar2 + 1 | 0xf;
    if (uVar11 < 0x8000000000000000) {
      if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
        uVar11 = 0x7fffffffffffffff;
      }
      else {
        uVar8 = (uVar3 >> 1) + uVar3;
        if (uVar11 < uVar8) {
          uVar11 = uVar8;
        }
      }
    }
    else {
      uVar11 = 0x7fffffffffffffff;
    }
    lVar7 = FUN_1e5dcc108e0(uVar11 + 1);
    param_1[2] = uVar2 + 1;
    param_1[3] = uVar11;
    if (uVar3 < 0x10) {
      FUN_1e5dd16b4d0(lVar7,param_1);
      *(undefined2 *)(uVar2 + lVar7) = 0x2e;
    }
    else {
      lVar9 = *param_1;
      FUN_1e5dd16b4d0(lVar7,lVar9);
      *(undefined2 *)(uVar2 + lVar7) = 0x2e;
      lVar12 = lVar9;
      if ((0xfff < uVar3 + 1) && (lVar12 = *(longlong *)(lVar9 + -8), 0x1f < (lVar9 - lVar12) - 8U))
      goto LAB_1e5dcce094f;
      thunk_FUN_1e5dcd2e250(lVar12);
    }
    *param_1 = lVar7;
  }
  cVar15 = *(char *)(local_res10 + 0x22) + '0';
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  if (uVar2 < uVar3) {
    param_1[2] = uVar2 + 1;
    plVar6 = param_1;
    if (0xf < uVar3) {
      plVar6 = (longlong *)*param_1;
    }
    *(char *)((longlong)plVar6 + uVar2) = cVar15;
    *(undefined1 *)((longlong)plVar6 + uVar2 + 1) = 0;
  }
  else {
    if (uVar2 == 0x7fffffffffffffff) goto LAB_1e5dcce0968;
    uVar11 = uVar2 + 1 | 0xf;
    if (uVar11 < 0x8000000000000000) {
      if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
        uVar11 = 0x7fffffffffffffff;
      }
      else {
        uVar8 = uVar3 + (uVar3 >> 1);
        if (uVar11 < uVar8) {
          uVar11 = uVar8;
        }
      }
    }
    else {
      uVar11 = 0x7fffffffffffffff;
    }
    lVar7 = FUN_1e5dcc108e0(uVar11 + 1);
    param_1[2] = uVar2 + 1;
    param_1[3] = uVar11;
    if (uVar3 < 0x10) {
      FUN_1e5dd16b4d0(lVar7,param_1);
      *(char *)(lVar7 + uVar2) = cVar15;
      *(undefined1 *)(lVar7 + 1 + uVar2) = 0;
    }
    else {
      lVar9 = *param_1;
      FUN_1e5dd16b4d0(lVar7,lVar9);
      *(char *)(lVar7 + uVar2) = cVar15;
      *(undefined1 *)(lVar7 + 1 + uVar2) = 0;
      lVar12 = lVar9;
      if ((0xfff < uVar3 + 1) && (lVar12 = *(longlong *)(lVar9 + -8), 0x1f < (lVar9 - lVar12) - 8U))
      goto LAB_1e5dcce094f;
      thunk_FUN_1e5dcd2e250(lVar12);
    }
    *param_1 = lVar7;
  }
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  if (uVar2 < uVar3) {
    param_1[2] = uVar2 + 1;
    plVar6 = param_1;
    if (0xf < uVar3) {
      plVar6 = (longlong *)*param_1;
    }
    *(undefined2 *)((longlong)plVar6 + uVar2) = 0x20;
  }
  else {
    if (uVar2 == 0x7fffffffffffffff) goto LAB_1e5dcce0968;
    uVar11 = uVar2 + 1 | 0xf;
    if (uVar11 < 0x8000000000000000) {
      if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
        uVar11 = 0x7fffffffffffffff;
      }
      else {
        uVar8 = (uVar3 >> 1) + uVar3;
        if (uVar11 < uVar8) {
          uVar11 = uVar8;
        }
      }
    }
    else {
      uVar11 = 0x7fffffffffffffff;
    }
    lVar7 = FUN_1e5dcc108e0(uVar11 + 1);
    param_1[2] = uVar2 + 1;
    param_1[3] = uVar11;
    if (uVar3 < 0x10) {
      FUN_1e5dd16b4d0(lVar7,param_1);
      *(undefined2 *)(lVar7 + uVar2) = 0x20;
    }
    else {
      lVar9 = *param_1;
      FUN_1e5dd16b4d0(lVar7,lVar9);
      *(undefined2 *)(lVar7 + uVar2) = 0x20;
      lVar12 = lVar9;
      if ((0xfff < uVar3 + 1) && (lVar12 = *(longlong *)(lVar9 + -8), 0x1f < (lVar9 - lVar12) - 8U))
      goto LAB_1e5dcce094f;
      thunk_FUN_1e5dcd2e250(lVar12);
    }
    *param_1 = lVar7;
  }
  local_98 = (uint)*(ushort *)(local_res10 + 0x38);
  cVar15 = (char)(local_98 / 100) + (char)((local_98 / 100) / 10) * -10 + '0';
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  if (uVar2 < uVar3) {
    param_1[2] = uVar2 + 1;
    plVar6 = param_1;
    if (0xf < uVar3) {
      plVar6 = (longlong *)*param_1;
    }
    *(char *)((longlong)plVar6 + uVar2) = cVar15;
    *(undefined1 *)((longlong)plVar6 + uVar2 + 1) = 0;
  }
  else {
    if (uVar2 == 0x7fffffffffffffff) goto LAB_1e5dcce0968;
    uVar11 = uVar2 + 1 | 0xf;
    if (uVar11 < 0x8000000000000000) {
      if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
        uVar11 = 0x7fffffffffffffff;
      }
      else {
        uVar8 = (uVar3 >> 1) + uVar3;
        if (uVar11 < uVar8) {
          uVar11 = uVar8;
        }
      }
    }
    else {
      uVar11 = 0x7fffffffffffffff;
    }
    lVar7 = FUN_1e5dcc108e0(uVar11 + 1);
    param_1[2] = uVar2 + 1;
    param_1[3] = uVar11;
    if (uVar3 < 0x10) {
      FUN_1e5dd16b4d0(lVar7,param_1);
      *(char *)(lVar7 + uVar2) = cVar15;
      *(undefined1 *)(lVar7 + 1 + uVar2) = 0;
    }
    else {
      lVar9 = *param_1;
      FUN_1e5dd16b4d0(lVar7,lVar9);
      *(char *)(lVar7 + uVar2) = cVar15;
      *(undefined1 *)(lVar7 + 1 + uVar2) = 0;
      lVar12 = lVar9;
      if ((0xfff < uVar3 + 1) && (lVar12 = *(longlong *)(lVar9 + -8), 0x1f < (lVar9 - lVar12) - 8U))
      goto LAB_1e5dcce094f;
      thunk_FUN_1e5dcd2e250(lVar12);
    }
    *param_1 = lVar7;
  }
  uVar11 = (ulonglong)local_98 / 10;
  local_res20 = CONCAT44(local_res20._4_4_,(uint)uVar11);
  cVar15 = (char)uVar11 + (char)((uint)uVar11 / 10) * -10 + '0';
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  if (uVar2 < uVar3) {
    param_1[2] = uVar2 + 1;
    plVar6 = param_1;
    if (0xf < uVar3) {
      plVar6 = (longlong *)*param_1;
    }
    *(char *)((longlong)plVar6 + uVar2) = cVar15;
    *(undefined1 *)((longlong)plVar6 + uVar2 + 1) = 0;
  }
  else {
    if (uVar2 == 0x7fffffffffffffff) goto LAB_1e5dcce0968;
    uVar11 = uVar2 + 1 | 0xf;
    if (uVar11 < 0x8000000000000000) {
      if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
        uVar11 = 0x7fffffffffffffff;
      }
      else {
        uVar8 = (uVar3 >> 1) + uVar3;
        if (uVar11 < uVar8) {
          uVar11 = uVar8;
        }
      }
    }
    else {
      uVar11 = 0x7fffffffffffffff;
    }
    lVar7 = FUN_1e5dcc108e0(uVar11 + 1);
    param_1[2] = uVar2 + 1;
    param_1[3] = uVar11;
    if (uVar3 < 0x10) {
      FUN_1e5dd16b4d0(lVar7,param_1);
      *(char *)(lVar7 + uVar2) = cVar15;
      *(undefined1 *)(lVar7 + 1 + uVar2) = 0;
    }
    else {
      lVar9 = *param_1;
      FUN_1e5dd16b4d0(lVar7,lVar9);
      *(char *)(lVar7 + uVar2) = cVar15;
      *(undefined1 *)(lVar7 + 1 + uVar2) = 0;
      lVar12 = lVar9;
      if ((0xfff < uVar3 + 1) && (lVar12 = *(longlong *)(lVar9 + -8), 0x1f < (lVar9 - lVar12) - 8U))
      goto LAB_1e5dcce094f;
      thunk_FUN_1e5dcd2e250(lVar12);
    }
    uVar11 = local_res20 & 0xffffffff;
    *param_1 = lVar7;
  }
  cVar15 = (char)local_98 + (char)uVar11 * -10 + '0';
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  if (uVar2 < uVar3) {
    param_1[2] = uVar2 + 1;
    plVar6 = param_1;
    if (0xf < uVar3) {
      plVar6 = (longlong *)*param_1;
    }
    *(char *)((longlong)plVar6 + uVar2) = cVar15;
    *(undefined1 *)((longlong)plVar6 + uVar2 + 1) = 0;
  }
  else {
    if (uVar2 == 0x7fffffffffffffff) goto LAB_1e5dcce0968;
    uVar11 = uVar2 + 1 | 0xf;
    if (uVar11 < 0x8000000000000000) {
      if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
        uVar11 = 0x7fffffffffffffff;
      }
      else {
        uVar8 = uVar3 + (uVar3 >> 1);
        if (uVar11 < uVar8) {
          uVar11 = uVar8;
        }
      }
    }
    else {
      uVar11 = 0x7fffffffffffffff;
    }
    lVar7 = FUN_1e5dcc108e0(uVar11 + 1);
    param_1[2] = uVar2 + 1;
    param_1[3] = uVar11;
    if (uVar3 < 0x10) {
      FUN_1e5dd16b4d0(lVar7,param_1);
      *(char *)(uVar2 + lVar7) = cVar15;
      *(undefined1 *)(uVar2 + 1 + lVar7) = 0;
    }
    else {
      lVar9 = *param_1;
      FUN_1e5dd16b4d0(lVar7,lVar9);
      *(char *)(uVar2 + lVar7) = cVar15;
      *(undefined1 *)(uVar2 + 1 + lVar7) = 0;
      lVar12 = lVar9;
      if ((0xfff < uVar3 + 1) && (lVar12 = *(longlong *)(lVar9 + -8), 0x1f < (lVar9 - lVar12) - 8U))
      goto LAB_1e5dcce094f;
      thunk_FUN_1e5dcd2e250(lVar12);
    }
    *param_1 = lVar7;
  }
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  if (uVar2 < uVar3) {
    param_1[2] = uVar2 + 1;
    plVar6 = param_1;
    if (0xf < uVar3) {
      plVar6 = (longlong *)*param_1;
    }
    *(undefined2 *)(uVar2 + (longlong)plVar6) = 0x20;
  }
  else {
    if (uVar2 == 0x7fffffffffffffff) {
LAB_1e5dcce0968:
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    uVar8 = uVar2 + 1 | 0xf;
    uVar11 = 0x7fffffffffffffff;
    if (((uVar8 < 0x8000000000000000) && (uVar3 <= 0x7fffffffffffffff - (uVar3 >> 1))) &&
       (uVar1 = (uVar3 >> 1) + uVar3, uVar11 = uVar8, uVar8 < uVar1)) {
      uVar11 = uVar1;
    }
    lVar7 = FUN_1e5dcc108e0(uVar11 + 1);
    param_1[2] = uVar2 + 1;
    param_1[3] = uVar11;
    if (uVar3 < 0x10) {
      FUN_1e5dd16b4d0(lVar7,param_1);
      *(undefined2 *)(uVar2 + lVar7) = 0x20;
    }
    else {
      lVar9 = *param_1;
      FUN_1e5dd16b4d0(lVar7,lVar9);
      *(undefined2 *)(uVar2 + lVar7) = 0x20;
      lVar12 = lVar9;
      if ((0xfff < uVar3 + 1) && (lVar12 = *(longlong *)(lVar9 + -8), 0x1f < (lVar9 - lVar12) - 8U))
      {
LAB_1e5dcce094f:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(lVar12);
    }
    *param_1 = lVar7;
  }
  lVar7 = local_res10;
  plVar6 = (longlong *)(local_res10 + 0x40);
  if (0xf < *(ulonglong *)(local_res10 + 0x58)) {
    plVar6 = (longlong *)*plVar6;
  }
  FUN_1e5dcc2a7f0(param_1,plVar6,*(undefined8 *)(local_res10 + 0x50));
  local_res10 = CONCAT53(local_res10._3_5_,0xa0d);
  FUN_1e5dcc2a7f0(param_1,&local_res10,2);
  cVar15 = *(char *)(lVar7 + 0x30);
  if (cVar15 == '\0') {
    uStack_b0 = 0x7065656b203a6e6f;
    local_a8 = 0x696c612d;
    local_a4 = 0xa0d6576;
    local_a0 = 0;
    uVar14 = 0x18;
  }
  else if (cVar15 == '\x01') {
    uStack_b0 = 0x736f6c63203a6e6f;
    local_a8 = 0xa0d65;
    uVar14 = 0x13;
  }
  else {
    if (cVar15 != '\x02') goto LAB_1e5dcce0884;
    uStack_b0 = 0x72677055203a6e6f;
    local_a8 = 0xd656461;
    local_a4 = CONCAT22(local_a4._2_2_,10);
    uVar14 = 0x15;
  }
  local_b8 = 0x697463656e6e6f43;
  FUN_1e5dcc2a7f0(param_1,&local_b8,uVar14);
LAB_1e5dcce0884:
  if (local_res18 == '\0') {
    iVar5 = FUN_1e5dcc2b4f0(local_88,0x40,"Content-Length: %llu\r\n",*(undefined8 *)(lVar7 + 0x28));
    FUN_1e5dcc2a7f0(param_1,local_88,(longlong)iVar5);
  }
  puVar4 = *(undefined8 **)(lVar7 + 0x10);
  for (puVar13 = *(undefined8 **)(lVar7 + 8); puVar13 != puVar4; puVar13 = puVar13 + 9) {
    puVar10 = puVar13;
    if (0xf < (ulonglong)puVar13[3]) {
      puVar10 = (undefined8 *)*puVar13;
    }
    FUN_1e5dcc2a7f0(param_1,puVar10,puVar13[2]);
    FUN_1e5dcc2a7f0(param_1,&DAT_1e5dd2477b0,2);
    plVar6 = puVar13 + 4;
    if (0xf < (ulonglong)puVar13[7]) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_1e5dcc2a7f0(param_1,plVar6,puVar13[6]);
    FUN_1e5dcc2a7f0(param_1,&DAT_1e5dd26904c,2);
  }
  FUN_1e5dcc2a7f0(param_1,&local_res10,2);
  return param_1;
}

