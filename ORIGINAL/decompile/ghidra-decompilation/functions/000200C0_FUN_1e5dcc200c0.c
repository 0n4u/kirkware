/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc200c0
 * RVA: 0x200C0
 * Ghidra symbol: FUN_1e5dcc200c0
 * Signature: undefined FUN_1e5dcc200c0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_1e5dcc200c0(undefined8 param_1,longlong *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  size_t _Size;
  undefined8 uVar2;
  longlong lVar3;
  int iVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  undefined8 *_Buf1;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined8 *local_38;
  longlong local_30;
  
  puVar7 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar7 = (undefined8 *)*param_3;
  }
  uVar9 = 0xcbf29ce484222325;
  uVar6 = 0;
  if (param_3[2] != 0) {
    do {
      uVar9 = (uVar9 ^ *(byte *)((longlong)puVar7 + uVar6)) * 0x100000001b3;
      uVar6 = uVar6 + 1;
    } while (uVar6 < (ulonglong)param_3[2]);
  }
  FUN_1e5dcc10f60(&DAT_1e5dd3ce860,&local_38,param_3,uVar9);
  if (local_30 != 0) {
    *param_2 = local_30;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (DAT_1e5dd3ce870 == 0x3ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  puVar5 = (undefined8 *)FUN_1e5dd09bee4(0x40);
  puVar5[2] = 0;
  puVar5[3] = 0;
  puVar5[4] = 0;
  puVar5[5] = 0;
  uVar2 = param_3[1];
  puVar5[2] = *param_3;
  puVar5[3] = uVar2;
  uVar2 = param_3[3];
  puVar5[4] = param_3[2];
  puVar5[5] = uVar2;
  *(undefined1 *)param_3 = 0;
  param_3[2] = 0;
  param_3[3] = 0xf;
  puVar5[6] = 0;
  puVar5[7] = 0;
  puVar7 = local_38;
  if (_DAT_1e5dd3ce860 < (float)(DAT_1e5dd3ce870 + 1) / (float)DAT_1e5dd3ce898) {
    FUN_1e5dcc11770(&DAT_1e5dd3ce860);
    puVar8 = *(undefined8 **)(DAT_1e5dd3ce878 + 8 + (DAT_1e5dd3ce890 & uVar9) * 0x10);
    puVar7 = DAT_1e5dd3ce868;
    if (puVar8 != DAT_1e5dd3ce868) {
      puVar1 = *(undefined8 **)(DAT_1e5dd3ce878 + (DAT_1e5dd3ce890 & uVar9) * 0x10);
      uVar6 = puVar5[5];
      _Size = puVar5[4];
      puVar7 = puVar8;
      while( true ) {
        puVar8 = puVar7 + 2;
        if (0xf < (ulonglong)puVar7[5]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        _Buf1 = puVar5 + 2;
        if (0xf < uVar6) {
          _Buf1 = (undefined8 *)puVar5[2];
        }
        if ((_Size == puVar7[4]) &&
           ((_Size == 0 || (iVar4 = memcmp(_Buf1,puVar8,_Size), iVar4 == 0)))) break;
        if (puVar7 == puVar1) goto LAB_1e5dcc202cb;
        puVar7 = (undefined8 *)puVar7[1];
      }
      puVar7 = (undefined8 *)*puVar7;
    }
  }
LAB_1e5dcc202cb:
  puVar8 = (undefined8 *)puVar7[1];
  DAT_1e5dd3ce870 = DAT_1e5dd3ce870 + 1;
  *puVar5 = puVar7;
  puVar5[1] = puVar8;
  *puVar8 = puVar5;
  puVar7[1] = puVar5;
  lVar3 = DAT_1e5dd3ce878;
  uVar9 = DAT_1e5dd3ce890 & uVar9;
  puVar1 = *(undefined8 **)(DAT_1e5dd3ce878 + uVar9 * 0x10);
  if (puVar1 == DAT_1e5dd3ce868) {
    *(undefined8 **)(DAT_1e5dd3ce878 + uVar9 * 0x10) = puVar5;
  }
  else {
    if (puVar1 == puVar7) {
      *(undefined8 **)(DAT_1e5dd3ce878 + uVar9 * 0x10) = puVar5;
      goto LAB_1e5dcc20325;
    }
    if (*(undefined8 **)(DAT_1e5dd3ce878 + 8 + uVar9 * 0x10) != puVar8) goto LAB_1e5dcc20325;
  }
  *(undefined8 **)(lVar3 + 8 + uVar9 * 0x10) = puVar5;
LAB_1e5dcc20325:
  *param_2 = (longlong)puVar5;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

