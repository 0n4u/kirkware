/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee5d30
 * RVA: 0x2E5D30
 * Ghidra symbol: FUN_1e5dcee5d30
 * Signature: undefined FUN_1e5dcee5d30(void)
 */

longlong * FUN_1e5dcee5d30(float *param_1,longlong *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  size_t _Size;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 *_Buf1;
  undefined8 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  float fVar11;
  undefined8 *local_38;
  longlong local_30;
  
  puVar4 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar4 = (undefined8 *)*param_3;
  }
  uVar10 = 0xcbf29ce484222325;
  uVar5 = 0;
  if (param_3[2] != 0) {
    do {
      uVar10 = (uVar10 ^ *(byte *)((longlong)puVar4 + uVar5)) * 0x100000001b3;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulonglong)param_3[2]);
  }
  FUN_1e5dcc10f60(param_1,&local_38,param_3,uVar10);
  if (local_30 != 0) {
    *param_2 = local_30;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (*(longlong *)(param_1 + 4) == 0x3ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  puVar4 = (undefined8 *)FUN_1e5dd09bee4(0x40);
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  uVar2 = param_3[1];
  puVar4[2] = *param_3;
  puVar4[3] = uVar2;
  uVar2 = param_3[3];
  puVar4[4] = param_3[2];
  puVar4[5] = uVar2;
  *(undefined1 *)param_3 = 0;
  param_3[2] = 0;
  param_3[3] = 0xf;
  puVar4[6] = 0;
  puVar4[7] = 0;
  uVar5 = *(ulonglong *)(param_1 + 0xe);
  if (*param_1 < (float)(*(longlong *)(param_1 + 4) + 1) / (float)uVar5) {
    fVar11 = (float)FUN_1e5dd0d37f0((float)(*(longlong *)(param_1 + 4) + 1) / *param_1);
    lVar6 = 0;
    if ((9.223372e+18 <= fVar11) && (fVar11 = fVar11 - 9.223372e+18, fVar11 < 9.223372e+18)) {
      lVar6 = -0x8000000000000000;
    }
    uVar7 = 8;
    if (8 < (ulonglong)((longlong)fVar11 + lVar6)) {
      uVar7 = (longlong)fVar11 + lVar6;
    }
    uVar9 = uVar5;
    if ((uVar5 < uVar7) && ((0x1ff < uVar5 || (uVar9 = uVar5 * 8, uVar5 * 8 < uVar7)))) {
      uVar9 = uVar7;
    }
    FUN_1e5dcc11e20(param_1,uVar9);
    puVar8 = *(undefined8 **)
              (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar10) * 0x10);
    local_38 = *(undefined8 **)(param_1 + 2);
    if (puVar8 != *(undefined8 **)(param_1 + 2)) {
      puVar1 = *(undefined8 **)
                (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar10) * 0x10);
      _Size = puVar4[4];
      local_38 = puVar8;
      while( true ) {
        puVar8 = local_38 + 2;
        if (0xf < (ulonglong)local_38[5]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        _Buf1 = puVar4 + 2;
        if (0xf < (ulonglong)puVar4[5]) {
          _Buf1 = (undefined8 *)puVar4[2];
        }
        if ((_Size == local_38[4]) &&
           ((_Size == 0 || (iVar3 = memcmp(_Buf1,puVar8,_Size), iVar3 == 0)))) break;
        if (local_38 == puVar1) goto LAB_1e5dcee5f88;
        local_38 = (undefined8 *)local_38[1];
      }
      local_38 = (undefined8 *)*local_38;
    }
  }
LAB_1e5dcee5f88:
  puVar8 = (undefined8 *)local_38[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar4 = local_38;
  puVar4[1] = puVar8;
  *puVar8 = puVar4;
  local_38[1] = puVar4;
  uVar10 = *(ulonglong *)(param_1 + 0xc) & uVar10;
  lVar6 = *(longlong *)(param_1 + 6);
  puVar1 = *(undefined8 **)(lVar6 + uVar10 * 0x10);
  if (puVar1 == *(undefined8 **)(param_1 + 2)) {
    *(undefined8 **)(lVar6 + uVar10 * 0x10) = puVar4;
  }
  else {
    if (puVar1 == local_38) {
      *(undefined8 **)(lVar6 + uVar10 * 0x10) = puVar4;
      goto LAB_1e5dcee5fd2;
    }
    if (*(undefined8 **)(lVar6 + 8 + uVar10 * 0x10) != puVar8) goto LAB_1e5dcee5fd2;
  }
  *(undefined8 **)(lVar6 + 8 + uVar10 * 0x10) = puVar4;
LAB_1e5dcee5fd2:
  *param_2 = (longlong)puVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

