/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc10150
 * RVA: 0x10150
 * Ghidra symbol: FUN_1e5dcc10150
 * Signature: undefined FUN_1e5dcc10150(void)
 */

longlong * FUN_1e5dcc10150(float *param_1,longlong *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  size_t _Size;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  undefined8 *_Buf1;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  float fVar10;
  undefined8 *local_38;
  longlong local_30;
  
  puVar8 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar8 = (undefined8 *)*param_3;
  }
  uVar9 = 0xcbf29ce484222325;
  uVar6 = 0;
  if (param_3[2] != 0) {
    do {
      uVar9 = (uVar9 ^ *(byte *)((longlong)puVar8 + uVar6)) * 0x100000001b3;
      uVar6 = uVar6 + 1;
    } while (uVar6 < (ulonglong)param_3[2]);
  }
  FUN_1e5dcc10f60(param_1,&local_38,param_3,uVar9);
  if (local_30 != 0) {
    *param_2 = local_30;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (*(longlong *)(param_1 + 4) == 0x492492492492492) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  puVar5 = (undefined8 *)FUN_1e5dd09bee4(0x38);
  puVar5[2] = 0;
  puVar5[3] = 0;
  puVar5[4] = 0;
  puVar5[5] = 0;
  uVar3 = param_3[1];
  puVar5[2] = *param_3;
  puVar5[3] = uVar3;
  uVar3 = param_3[3];
  puVar5[4] = param_3[2];
  puVar5[5] = uVar3;
  *(undefined1 *)param_3 = 0;
  param_3[2] = 0;
  param_3[3] = 0xf;
  *(undefined4 *)(puVar5 + 6) = 0;
  fVar10 = (float)(*(longlong *)(param_1 + 4) + 1) / (float)*(ulonglong *)(param_1 + 0xe);
  puVar8 = local_38;
  if (*param_1 <= fVar10 && fVar10 != *param_1) {
    FUN_1e5dcc116b0(param_1);
    puVar7 = *(undefined8 **)
              (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar9) * 0x10);
    puVar8 = *(undefined8 **)(param_1 + 2);
    if (puVar7 != *(undefined8 **)(param_1 + 2)) {
      puVar1 = *(undefined8 **)
                (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar9) * 0x10);
      _Size = puVar5[4];
      puVar8 = puVar7;
      while( true ) {
        puVar7 = puVar8 + 2;
        if (0xf < (ulonglong)puVar8[5]) {
          puVar7 = (undefined8 *)*puVar7;
        }
        _Buf1 = puVar5 + 2;
        if (0xf < (ulonglong)puVar5[5]) {
          _Buf1 = (undefined8 *)puVar5[2];
        }
        if ((_Size == puVar8[4]) &&
           ((_Size == 0 || (iVar4 = memcmp(_Buf1,puVar7,_Size), iVar4 == 0)))) break;
        if (puVar8 == puVar1) goto LAB_1e5dcc10336;
        puVar8 = (undefined8 *)puVar8[1];
      }
      puVar8 = (undefined8 *)*puVar8;
    }
  }
LAB_1e5dcc10336:
  puVar7 = (undefined8 *)puVar8[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar5 = puVar8;
  puVar5[1] = puVar7;
  *puVar7 = puVar5;
  puVar8[1] = puVar5;
  uVar9 = *(ulonglong *)(param_1 + 0xc) & uVar9;
  lVar2 = *(longlong *)(param_1 + 6);
  puVar1 = *(undefined8 **)(lVar2 + uVar9 * 0x10);
  if (puVar1 == *(undefined8 **)(param_1 + 2)) {
    *(undefined8 **)(lVar2 + uVar9 * 0x10) = puVar5;
  }
  else {
    if (puVar1 == puVar8) {
      *(undefined8 **)(lVar2 + uVar9 * 0x10) = puVar5;
      goto LAB_1e5dcc10380;
    }
    if (*(undefined8 **)(lVar2 + 8 + uVar9 * 0x10) != puVar7) goto LAB_1e5dcc10380;
  }
  *(undefined8 **)(lVar2 + 8 + uVar9 * 0x10) = puVar5;
LAB_1e5dcc10380:
  *param_2 = (longlong)puVar5;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

