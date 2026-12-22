/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd06330
 * RVA: 0x106330
 * Ghidra symbol: FUN_1e5dcd06330
 * Signature: undefined FUN_1e5dcd06330(void)
 */

longlong * FUN_1e5dcd06330(float *param_1,longlong *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  size_t _Size;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 *_Buf1;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  float fVar12;
  undefined4 local_res8 [2];
  undefined8 *local_48;
  longlong local_40;
  
  puVar10 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar10 = (undefined8 *)*param_3;
  }
  uVar11 = 0xcbf29ce484222325;
  uVar8 = 0;
  if (param_3[2] != 0) {
    do {
      uVar11 = (uVar11 ^ *(byte *)((longlong)puVar10 + uVar8)) * 0x100000001b3;
      uVar8 = uVar8 + 1;
    } while (uVar8 < (ulonglong)param_3[2]);
  }
  FUN_1e5dcc10f60(param_1,&local_48,param_3,uVar11);
  if (local_40 != 0) {
    *param_2 = local_40;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (*(longlong *)(param_1 + 4) == 0x249249249249249) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  puVar7 = (undefined8 *)FUN_1e5dd09bee4(0x70);
  puVar7[2] = 0;
  puVar7[3] = 0;
  puVar7[4] = 0;
  puVar7[5] = 0;
  uVar3 = *(undefined4 *)((longlong)param_3 + 4);
  uVar4 = *(undefined4 *)(param_3 + 1);
  uVar5 = *(undefined4 *)((longlong)param_3 + 0xc);
  *(undefined4 *)(puVar7 + 2) = *(undefined4 *)param_3;
  *(undefined4 *)((longlong)puVar7 + 0x14) = uVar3;
  *(undefined4 *)(puVar7 + 3) = uVar4;
  *(undefined4 *)((longlong)puVar7 + 0x1c) = uVar5;
  uVar3 = *(undefined4 *)((longlong)param_3 + 0x14);
  uVar4 = *(undefined4 *)(param_3 + 3);
  uVar5 = *(undefined4 *)((longlong)param_3 + 0x1c);
  *(undefined4 *)(puVar7 + 4) = *(undefined4 *)(param_3 + 2);
  *(undefined4 *)((longlong)puVar7 + 0x24) = uVar3;
  *(undefined4 *)(puVar7 + 5) = uVar4;
  *(undefined4 *)((longlong)puVar7 + 0x2c) = uVar5;
  *(undefined1 *)param_3 = 0;
  param_3[2] = 0;
  param_3[3] = 0xf;
  local_res8[0] = 0;
  FUN_1e5dcc10bf0(puVar7 + 6,local_res8);
  fVar12 = (float)(*(longlong *)(param_1 + 4) + 1) / (float)*(ulonglong *)(param_1 + 0xe);
  puVar10 = local_48;
  if (*param_1 <= fVar12 && fVar12 != *param_1) {
    FUN_1e5dcc116b0(param_1);
    puVar9 = *(undefined8 **)
              (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar11) * 0x10);
    puVar10 = *(undefined8 **)(param_1 + 2);
    if (puVar9 != *(undefined8 **)(param_1 + 2)) {
      puVar1 = *(undefined8 **)
                (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar11) * 0x10);
      _Size = puVar7[4];
      puVar10 = puVar9;
      while( true ) {
        puVar9 = puVar10 + 2;
        if (0xf < (ulonglong)puVar10[5]) {
          puVar9 = (undefined8 *)*puVar9;
        }
        _Buf1 = puVar7 + 2;
        if (0xf < (ulonglong)puVar7[5]) {
          _Buf1 = (undefined8 *)puVar7[2];
        }
        if ((_Size == puVar10[4]) &&
           ((_Size == 0 || (iVar6 = memcmp(_Buf1,puVar9,_Size), iVar6 == 0)))) break;
        if (puVar10 == puVar1) goto LAB_1e5dcd06527;
        puVar10 = (undefined8 *)puVar10[1];
      }
      puVar10 = (undefined8 *)*puVar10;
    }
  }
LAB_1e5dcd06527:
  puVar9 = (undefined8 *)puVar10[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar7 = puVar10;
  puVar7[1] = puVar9;
  *puVar9 = puVar7;
  puVar10[1] = puVar7;
  uVar11 = *(ulonglong *)(param_1 + 0xc) & uVar11;
  lVar2 = *(longlong *)(param_1 + 6);
  puVar1 = *(undefined8 **)(lVar2 + uVar11 * 0x10);
  if (puVar1 == *(undefined8 **)(param_1 + 2)) {
    *(undefined8 **)(lVar2 + uVar11 * 0x10) = puVar7;
  }
  else {
    if (puVar1 == puVar10) {
      *(undefined8 **)(lVar2 + uVar11 * 0x10) = puVar7;
      goto LAB_1e5dcd06571;
    }
    if (*(undefined8 **)(lVar2 + 8 + uVar11 * 0x10) != puVar9) goto LAB_1e5dcd06571;
  }
  *(undefined8 **)(lVar2 + 8 + uVar11 * 0x10) = puVar7;
LAB_1e5dcd06571:
  *param_2 = (longlong)puVar7;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

