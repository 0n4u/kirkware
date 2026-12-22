/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc0f9e0
 * RVA: 0xF9E0
 * Ghidra symbol: FUN_1e5dcc0f9e0
 * Signature: undefined FUN_1e5dcc0f9e0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_1e5dcc0f9e0(undefined8 param_1,longlong *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  size_t _Size;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  int iVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 *_Buf1;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  undefined8 *local_38;
  longlong local_30;
  
  puVar9 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar9 = (undefined8 *)*param_3;
  }
  uVar11 = 0xcbf29ce484222325;
  uVar8 = 0;
  if (param_3[2] != 0) {
    do {
      uVar11 = (uVar11 ^ *(byte *)((longlong)puVar9 + uVar8)) * 0x100000001b3;
      uVar8 = uVar8 + 1;
    } while (uVar8 < (ulonglong)param_3[2]);
  }
  FUN_1e5dcc10f60(&DAT_1e5dd3ce940,&local_38,param_3,uVar11);
  if (local_30 != 0) {
    *param_2 = local_30;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (DAT_1e5dd3ce950 == 0x249249249249249) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  puVar7 = (undefined8 *)FUN_1e5dd09bee4(0x70);
  puVar7[2] = 0;
  puVar7[3] = 0;
  puVar7[4] = 0;
  puVar7[5] = 0;
  uVar2 = *(undefined4 *)((longlong)param_3 + 4);
  uVar3 = *(undefined4 *)(param_3 + 1);
  uVar4 = *(undefined4 *)((longlong)param_3 + 0xc);
  *(undefined4 *)(puVar7 + 2) = *(undefined4 *)param_3;
  *(undefined4 *)((longlong)puVar7 + 0x14) = uVar2;
  *(undefined4 *)(puVar7 + 3) = uVar3;
  *(undefined4 *)((longlong)puVar7 + 0x1c) = uVar4;
  uVar2 = *(undefined4 *)((longlong)param_3 + 0x14);
  uVar3 = *(undefined4 *)(param_3 + 3);
  uVar4 = *(undefined4 *)((longlong)param_3 + 0x1c);
  *(undefined4 *)(puVar7 + 4) = *(undefined4 *)(param_3 + 2);
  *(undefined4 *)((longlong)puVar7 + 0x24) = uVar2;
  *(undefined4 *)(puVar7 + 5) = uVar3;
  *(undefined4 *)((longlong)puVar7 + 0x2c) = uVar4;
  *(undefined1 *)param_3 = 0;
  param_3[2] = 0;
  param_3[3] = 0xf;
  FUN_1e5dcc0efc0(puVar7 + 6);
  puVar9 = local_38;
  if (_DAT_1e5dd3ce940 < (float)(DAT_1e5dd3ce950 + 1) / (float)DAT_1e5dd3ce978) {
    FUN_1e5dcc116b0(&DAT_1e5dd3ce940);
    puVar10 = *(undefined8 **)(DAT_1e5dd3ce958 + 8 + (DAT_1e5dd3ce970 & uVar11) * 0x10);
    puVar9 = DAT_1e5dd3ce948;
    if (puVar10 != DAT_1e5dd3ce948) {
      puVar1 = *(undefined8 **)(DAT_1e5dd3ce958 + (DAT_1e5dd3ce970 & uVar11) * 0x10);
      uVar8 = puVar7[5];
      _Size = puVar7[4];
      puVar9 = puVar10;
      while( true ) {
        puVar10 = puVar9 + 2;
        if (0xf < (ulonglong)puVar9[5]) {
          puVar10 = (undefined8 *)*puVar10;
        }
        _Buf1 = puVar7 + 2;
        if (0xf < uVar8) {
          _Buf1 = (undefined8 *)puVar7[2];
        }
        if ((_Size == puVar9[4]) &&
           ((_Size == 0 || (iVar6 = memcmp(_Buf1,puVar10,_Size), iVar6 == 0)))) break;
        if (puVar9 == puVar1) goto LAB_1e5dcc0fbfd;
        puVar9 = (undefined8 *)puVar9[1];
      }
      puVar9 = (undefined8 *)*puVar9;
    }
  }
LAB_1e5dcc0fbfd:
  puVar10 = (undefined8 *)puVar9[1];
  DAT_1e5dd3ce950 = DAT_1e5dd3ce950 + 1;
  *puVar7 = puVar9;
  puVar7[1] = puVar10;
  *puVar10 = puVar7;
  puVar9[1] = puVar7;
  lVar5 = DAT_1e5dd3ce958;
  uVar11 = DAT_1e5dd3ce970 & uVar11;
  puVar1 = *(undefined8 **)(DAT_1e5dd3ce958 + uVar11 * 0x10);
  if (puVar1 == DAT_1e5dd3ce948) {
    *(undefined8 **)(DAT_1e5dd3ce958 + uVar11 * 0x10) = puVar7;
  }
  else {
    if (puVar1 == puVar9) {
      *(undefined8 **)(DAT_1e5dd3ce958 + uVar11 * 0x10) = puVar7;
      goto LAB_1e5dcc0fc57;
    }
    if (*(undefined8 **)(DAT_1e5dd3ce958 + 8 + uVar11 * 0x10) != puVar10) goto LAB_1e5dcc0fc57;
  }
  *(undefined8 **)(lVar5 + 8 + uVar11 * 0x10) = puVar7;
LAB_1e5dcc0fc57:
  *param_2 = (longlong)puVar7;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

