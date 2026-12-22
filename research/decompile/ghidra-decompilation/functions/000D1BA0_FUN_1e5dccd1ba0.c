/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd1ba0
 * RVA: 0xD1BA0
 * Ghidra symbol: FUN_1e5dccd1ba0
 * Signature: undefined FUN_1e5dccd1ba0(void)
 */

longlong * FUN_1e5dccd1ba0(float *param_1,longlong *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  size_t _Size;
  longlong lVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *_Buf1;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  float fVar10;
  undefined8 *local_38;
  longlong local_30;
  
  puVar9 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar9 = (undefined8 *)*param_3;
  }
  uVar8 = 0xcbf29ce484222325;
  uVar5 = 0;
  if (param_3[2] != 0) {
    do {
      uVar8 = (uVar8 ^ *(byte *)((longlong)puVar9 + uVar5)) * 0x100000001b3;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulonglong)param_3[2]);
  }
  FUN_1e5dcc10f60(param_1,&local_38,param_3,uVar8);
  if (local_30 != 0) {
    *param_2 = local_30;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (*(longlong *)(param_1 + 4) == 0x249249249249249) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  puVar4 = (undefined8 *)FUN_1e5dd09bee4(0x70);
  puVar9 = puVar4 + 2;
  FUN_1e5dcc0f400(puVar9,param_3);
  FUN_1e5dcc0efc0(puVar4 + 6);
  fVar10 = (float)(*(longlong *)(param_1 + 4) + 1) / (float)*(ulonglong *)(param_1 + 0xe);
  puVar7 = local_38;
  if (*param_1 <= fVar10 && fVar10 != *param_1) {
    FUN_1e5dcc116b0(param_1);
    puVar6 = *(undefined8 **)
              (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar8) * 0x10);
    puVar7 = *(undefined8 **)(param_1 + 2);
    if (puVar6 != *(undefined8 **)(param_1 + 2)) {
      puVar1 = *(undefined8 **)
                (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar8) * 0x10);
      _Size = puVar4[4];
      puVar7 = puVar6;
      while( true ) {
        puVar6 = puVar7 + 2;
        if (0xf < (ulonglong)puVar7[5]) {
          puVar6 = (undefined8 *)*puVar6;
        }
        _Buf1 = puVar9;
        if (0xf < (ulonglong)puVar4[5]) {
          _Buf1 = (undefined8 *)*puVar9;
        }
        if ((_Size == puVar7[4]) &&
           ((_Size == 0 || (iVar3 = memcmp(_Buf1,puVar6,_Size), iVar3 == 0)))) break;
        if (puVar7 == puVar1) goto LAB_1e5dccd1d64;
        puVar7 = (undefined8 *)puVar7[1];
      }
      puVar7 = (undefined8 *)*puVar7;
    }
  }
LAB_1e5dccd1d64:
  puVar9 = (undefined8 *)puVar7[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar4 = puVar7;
  puVar4[1] = puVar9;
  *puVar9 = puVar4;
  puVar7[1] = puVar4;
  uVar8 = *(ulonglong *)(param_1 + 0xc) & uVar8;
  lVar2 = *(longlong *)(param_1 + 6);
  puVar6 = *(undefined8 **)(lVar2 + uVar8 * 0x10);
  if (puVar6 == *(undefined8 **)(param_1 + 2)) {
    *(undefined8 **)(lVar2 + uVar8 * 0x10) = puVar4;
  }
  else {
    if (puVar6 == puVar7) {
      *(undefined8 **)(lVar2 + uVar8 * 0x10) = puVar4;
      goto LAB_1e5dccd1dae;
    }
    if (*(undefined8 **)(lVar2 + 8 + uVar8 * 0x10) != puVar9) goto LAB_1e5dccd1dae;
  }
  *(undefined8 **)(lVar2 + 8 + uVar8 * 0x10) = puVar4;
LAB_1e5dccd1dae:
  *param_2 = (longlong)puVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

