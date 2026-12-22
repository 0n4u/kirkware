/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4a2e0
 * RVA: 0x14A2E0
 * Ghidra symbol: FUN_1e5dcd4a2e0
 * Signature: undefined FUN_1e5dcd4a2e0(void)
 */

longlong * FUN_1e5dcd4a2e0(float *param_1,longlong *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  size_t _Size;
  int iVar2;
  undefined8 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 *_Buf1;
  ulonglong uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  float fVar11;
  undefined8 *local_48;
  longlong local_40;
  
  puVar10 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar10 = (undefined8 *)*param_3;
  }
  uVar9 = 0xcbf29ce484222325;
  uVar6 = 0;
  if (param_3[2] != 0) {
    do {
      uVar9 = (uVar9 ^ *(byte *)((longlong)puVar10 + uVar6)) * 0x100000001b3;
      uVar6 = uVar6 + 1;
    } while (uVar6 < (ulonglong)param_3[2]);
  }
  FUN_1e5dcc10f60(param_1,&local_48,param_3,uVar9);
  if (local_40 != 0) {
    *param_2 = local_40;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (*(longlong *)(param_1 + 4) == 0x13b13b13b13b13b) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  puVar3 = (undefined8 *)FUN_1e5dd09bee4(0xd0);
  puVar10 = puVar3 + 2;
  FUN_1e5dcc0f400(puVar10,param_3);
  puVar3[6] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0;
  puVar3[10] = 0;
  puVar3[0xb] = 0;
  puVar3[0xc] = 0;
  puVar3[0xd] = 0;
  puVar3[0xe] = 0;
  puVar3[0xf] = 0;
  puVar3[0x10] = 0;
  puVar3[0x11] = 0;
  puVar3[0x12] = 0;
  puVar3[0x13] = 0;
  puVar3[0x14] = 0;
  puVar3[0x15] = 0;
  puVar3[0x16] = 0;
  puVar3[0x17] = 0;
  puVar3[0x18] = 0;
  FUN_1e5dcd3d3a0(puVar3 + 6);
  puVar3[0x19] = 0;
  uVar6 = *(ulonglong *)(param_1 + 0xe);
  if (*param_1 < (float)(*(longlong *)(param_1 + 4) + 1) / (float)uVar6) {
    fVar11 = (float)FUN_1e5dd0d37f0((float)(*(longlong *)(param_1 + 4) + 1) / *param_1);
    lVar4 = 0;
    if ((9.223372e+18 <= fVar11) && (fVar11 = fVar11 - 9.223372e+18, fVar11 < 9.223372e+18)) {
      lVar4 = -0x8000000000000000;
    }
    uVar5 = 8;
    if (8 < (ulonglong)((longlong)fVar11 + lVar4)) {
      uVar5 = (longlong)fVar11 + lVar4;
    }
    uVar8 = uVar6;
    if ((uVar6 < uVar5) && ((0x1ff < uVar6 || (uVar8 = uVar6 * 8, uVar6 * 8 < uVar5)))) {
      uVar8 = uVar5;
    }
    FUN_1e5dcc11b60(param_1,uVar8);
    puVar7 = *(undefined8 **)
              (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar9) * 0x10);
    local_48 = *(undefined8 **)(param_1 + 2);
    if (puVar7 != *(undefined8 **)(param_1 + 2)) {
      puVar1 = *(undefined8 **)
                (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar9) * 0x10);
      _Size = puVar3[4];
      local_48 = puVar7;
      while( true ) {
        puVar7 = local_48 + 2;
        if (0xf < (ulonglong)local_48[5]) {
          puVar7 = (undefined8 *)*puVar7;
        }
        _Buf1 = puVar10;
        if (0xf < (ulonglong)puVar3[5]) {
          _Buf1 = (undefined8 *)*puVar10;
        }
        if ((_Size == local_48[4]) &&
           ((_Size == 0 || (iVar2 = memcmp(_Buf1,puVar7,_Size), iVar2 == 0)))) break;
        if (local_48 == puVar1) goto LAB_1e5dcd4a564;
        local_48 = (undefined8 *)local_48[1];
      }
      local_48 = (undefined8 *)*local_48;
    }
  }
LAB_1e5dcd4a564:
  puVar10 = (undefined8 *)local_48[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar3 = local_48;
  puVar3[1] = puVar10;
  *puVar10 = puVar3;
  local_48[1] = puVar3;
  uVar9 = *(ulonglong *)(param_1 + 0xc) & uVar9;
  lVar4 = *(longlong *)(param_1 + 6);
  puVar7 = *(undefined8 **)(lVar4 + uVar9 * 0x10);
  if (puVar7 == *(undefined8 **)(param_1 + 2)) {
    *(undefined8 **)(lVar4 + uVar9 * 0x10) = puVar3;
  }
  else {
    if (puVar7 == local_48) {
      *(undefined8 **)(lVar4 + uVar9 * 0x10) = puVar3;
      goto LAB_1e5dcd4a5ae;
    }
    if (*(undefined8 **)(lVar4 + 8 + uVar9 * 0x10) != puVar10) goto LAB_1e5dcd4a5ae;
  }
  *(undefined8 **)(lVar4 + 8 + uVar9 * 0x10) = puVar3;
LAB_1e5dcd4a5ae:
  *param_2 = (longlong)puVar3;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

