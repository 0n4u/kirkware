/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd1160
 * RVA: 0xD1160
 * Ghidra symbol: FUN_1e5dccd1160
 * Signature: undefined FUN_1e5dccd1160(void)
 */

undefined8 * FUN_1e5dccd1160(float *param_1,undefined8 *param_2,byte *param_3,undefined8 param_4)

{
  float *pfVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  float fVar11;
  
  uVar9 = (((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1]) *
            0x100000001b3 ^ (ulonglong)param_3[2]) * 0x100000001b3 ^ (ulonglong)param_3[3]) *
          0x100000001b3;
  uVar7 = uVar9 & *(ulonglong *)(param_1 + 0xc);
  puVar8 = (undefined8 *)(uVar7 * 2);
  puVar5 = *(undefined8 **)(*(longlong *)(param_1 + 6) + 8 + uVar7 * 0x10);
  pfVar1 = param_1 + 2;
  puVar10 = *(undefined8 **)pfVar1;
  if (puVar5 != puVar10) {
    puVar8 = *(undefined8 **)(*(longlong *)(param_1 + 6) + uVar7 * 0x10);
    iVar2 = *(int *)(puVar5 + 2);
    puVar10 = puVar5;
    while( true ) {
      if (*(int *)param_3 == iVar2) {
        *param_2 = puVar10;
        *(undefined1 *)(param_2 + 1) = 0;
        return param_2;
      }
      if (puVar10 == puVar8) break;
      puVar10 = (undefined8 *)puVar10[1];
      iVar2 = *(int *)(puVar10 + 2);
    }
  }
  if (*(longlong *)(param_1 + 4) == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  puVar5 = (undefined8 *)FUN_1e5dd09bee4(0x28,puVar8,param_3,param_4,pfVar1,0);
  *(undefined4 *)(puVar5 + 2) = *(undefined4 *)param_3;
  *(undefined8 *)((longlong)puVar5 + 0x14) = 0;
  *(undefined8 *)((longlong)puVar5 + 0x1c) = 0;
  fVar11 = (float)(*(longlong *)(param_1 + 4) + 1) / (float)*(ulonglong *)(param_1 + 0xe);
  if (*param_1 <= fVar11 && fVar11 != *param_1) {
    uVar6 = FUN_1e5dcc2b390(param_1);
    FUN_1e5dcc21f70(param_1,uVar6);
    puVar8 = *(undefined8 **)
              (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar9) * 0x10);
    puVar10 = *(undefined8 **)pfVar1;
    if (puVar8 != puVar10) {
      iVar2 = *(int *)(puVar8 + 2);
      puVar10 = puVar8;
      while (*(int *)(puVar5 + 2) != iVar2) {
        if (puVar10 ==
            *(undefined8 **)
             (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar9) * 0x10))
        goto LAB_1e5dccd1317;
        puVar10 = (undefined8 *)puVar10[1];
        iVar2 = *(int *)(puVar10 + 2);
      }
      puVar10 = (undefined8 *)*puVar10;
    }
  }
LAB_1e5dccd1317:
  puVar8 = (undefined8 *)puVar10[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar5 = puVar10;
  puVar5[1] = puVar8;
  *puVar8 = puVar5;
  puVar10[1] = puVar5;
  uVar9 = *(ulonglong *)(param_1 + 0xc) & uVar9;
  lVar3 = *(longlong *)(param_1 + 6);
  puVar4 = *(undefined8 **)(lVar3 + uVar9 * 0x10);
  if (puVar4 == *(undefined8 **)pfVar1) {
    *(undefined8 **)(lVar3 + uVar9 * 0x10) = puVar5;
  }
  else {
    if (puVar4 == puVar10) {
      *(undefined8 **)(lVar3 + uVar9 * 0x10) = puVar5;
      goto LAB_1e5dccd1367;
    }
    if (*(undefined8 **)(lVar3 + 8 + uVar9 * 0x10) != puVar8) goto LAB_1e5dccd1367;
  }
  *(undefined8 **)(lVar3 + 8 + uVar9 * 0x10) = puVar5;
LAB_1e5dccd1367:
  *param_2 = puVar5;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

