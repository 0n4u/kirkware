/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4e630
 * RVA: 0x14E630
 * Ghidra symbol: FUN_1e5dcd4e630
 * Signature: undefined FUN_1e5dcd4e630(void)
 */

longlong * FUN_1e5dcd4e630(float *param_1,longlong *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  size_t _Size;
  int iVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *_Buf1;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  float fVar11;
  undefined8 *local_48;
  longlong local_40;
  
  puVar6 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar6 = (undefined8 *)*param_3;
  }
  uVar10 = 0xcbf29ce484222325;
  uVar8 = 0;
  if (param_3[2] != 0) {
    do {
      uVar10 = (uVar10 ^ *(byte *)((longlong)puVar6 + uVar8)) * 0x100000001b3;
      uVar8 = uVar8 + 1;
    } while (uVar8 < (ulonglong)param_3[2]);
  }
  FUN_1e5dcc10f60(param_1,&local_48,param_3,uVar10);
  if (local_40 != 0) {
    *param_2 = local_40;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (*(longlong *)(param_1 + 4) == 0x249249249249249) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  puVar4 = (undefined8 *)FUN_1e5dd09bee4(0x70);
  puVar6 = puVar4 + 2;
  FUN_1e5dcc0f400(puVar6,param_3);
  *(undefined4 *)(puVar4 + 6) = *param_4;
  puVar4[7] = 0;
  puVar4[8] = 0;
  lVar5 = FUN_1e5dd09bee4(0x38);
  *(longlong *)lVar5 = lVar5;
  *(longlong *)(lVar5 + 8) = lVar5;
  puVar4[7] = lVar5;
  puVar4[9] = 0;
  puVar4[10] = 0;
  puVar4[0xb] = 0;
  FUN_1e5dcc11280(puVar4 + 9,0x10,puVar4[7]);
  uVar1 = puVar4[7];
  puVar4[7] = *(undefined8 *)(param_4 + 2);
  *(undefined8 *)(param_4 + 2) = uVar1;
  uVar1 = puVar4[8];
  puVar4[8] = *(undefined8 *)(param_4 + 4);
  *(undefined8 *)(param_4 + 4) = uVar1;
  uVar1 = puVar4[9];
  puVar4[9] = *(undefined8 *)(param_4 + 6);
  *(undefined8 *)(param_4 + 6) = uVar1;
  uVar1 = puVar4[10];
  puVar4[10] = *(undefined8 *)(param_4 + 8);
  *(undefined8 *)(param_4 + 8) = uVar1;
  uVar1 = puVar4[0xb];
  puVar4[0xb] = *(undefined8 *)(param_4 + 10);
  *(undefined8 *)(param_4 + 10) = uVar1;
  uVar1 = *(undefined8 *)(param_4 + 0xc);
  *(undefined8 *)(param_4 + 0xc) = 7;
  puVar4[0xc] = uVar1;
  uVar1 = *(undefined8 *)(param_4 + 0xe);
  *(undefined8 *)(param_4 + 0xe) = 8;
  puVar4[0xd] = uVar1;
  fVar11 = (float)(*(longlong *)(param_1 + 4) + 1) / (float)*(ulonglong *)(param_1 + 0xe);
  puVar7 = local_48;
  if (*param_1 <= fVar11 && fVar11 != *param_1) {
    FUN_1e5dcc116b0(param_1);
    puVar9 = *(undefined8 **)
              (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar10) * 0x10);
    puVar7 = *(undefined8 **)(param_1 + 2);
    if (puVar9 != *(undefined8 **)(param_1 + 2)) {
      puVar2 = *(undefined8 **)
                (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar10) * 0x10);
      _Size = puVar4[4];
      puVar7 = puVar9;
      while( true ) {
        puVar9 = puVar7 + 2;
        if (0xf < (ulonglong)puVar7[5]) {
          puVar9 = (undefined8 *)*puVar9;
        }
        _Buf1 = puVar6;
        if (0xf < (ulonglong)puVar4[5]) {
          _Buf1 = (undefined8 *)*puVar6;
        }
        if ((_Size == puVar7[4]) &&
           ((_Size == 0 || (iVar3 = memcmp(_Buf1,puVar9,_Size), iVar3 == 0)))) break;
        if (puVar7 == puVar2) goto LAB_1e5dcd4e8ac;
        puVar7 = (undefined8 *)puVar7[1];
      }
      puVar7 = (undefined8 *)*puVar7;
    }
  }
LAB_1e5dcd4e8ac:
  puVar6 = (undefined8 *)puVar7[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar4 = puVar7;
  puVar4[1] = puVar6;
  *puVar6 = puVar4;
  puVar7[1] = puVar4;
  uVar10 = *(ulonglong *)(param_1 + 0xc) & uVar10;
  lVar5 = *(longlong *)(param_1 + 6);
  puVar9 = *(undefined8 **)(lVar5 + uVar10 * 0x10);
  if (puVar9 == *(undefined8 **)(param_1 + 2)) {
    *(undefined8 **)(lVar5 + uVar10 * 0x10) = puVar4;
  }
  else {
    if (puVar9 == puVar7) {
      *(undefined8 **)(lVar5 + uVar10 * 0x10) = puVar4;
      goto LAB_1e5dcd4e8f7;
    }
    if (*(undefined8 **)(lVar5 + 8 + uVar10 * 0x10) != puVar6) goto LAB_1e5dcd4e8f7;
  }
  *(undefined8 **)(lVar5 + 8 + uVar10 * 0x10) = puVar4;
LAB_1e5dcd4e8f7:
  *param_2 = (longlong)puVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

