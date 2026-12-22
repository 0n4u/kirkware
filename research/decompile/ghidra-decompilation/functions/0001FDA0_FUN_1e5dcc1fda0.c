/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1fda0
 * RVA: 0x1FDA0
 * Ghidra symbol: FUN_1e5dcc1fda0
 * Signature: undefined FUN_1e5dcc1fda0(void)
 */

undefined8 * FUN_1e5dcc1fda0(float *param_1,undefined8 *param_2,byte *param_3,undefined4 param_4)

{
  float *pfVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  float fVar12;
  
  uVar11 = (((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1]) *
             0x100000001b3 ^ (ulonglong)param_3[2]) * 0x100000001b3 ^ (ulonglong)param_3[3]) *
           0x100000001b3;
  uVar7 = uVar11 & *(ulonglong *)(param_1 + 0xc);
  puVar8 = (undefined8 *)(uVar7 * 2);
  puVar4 = *(undefined8 **)(*(longlong *)(param_1 + 6) + 8 + uVar7 * 0x10);
  pfVar1 = param_1 + 2;
  puVar9 = *(undefined8 **)pfVar1;
  if (puVar4 != puVar9) {
    puVar8 = *(undefined8 **)(*(longlong *)(param_1 + 6) + uVar7 * 0x10);
    iVar2 = *(int *)(puVar4 + 2);
    puVar9 = puVar4;
    while( true ) {
      if (*(int *)param_3 == iVar2) {
        *param_2 = puVar9;
        *(undefined1 *)(param_2 + 1) = 0;
        return param_2;
      }
      if (puVar9 == puVar8) break;
      puVar9 = (undefined8 *)puVar9[1];
      iVar2 = *(int *)(puVar9 + 2);
    }
  }
  if (*(longlong *)(param_1 + 4) == 0x276276276276276) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  puVar4 = (undefined8 *)FUN_1e5dd09bee4(0x68,puVar8,param_3,param_4,pfVar1,0);
  *(undefined4 *)(puVar4 + 2) = *(undefined4 *)param_3;
  *(undefined4 *)((longlong)puVar4 + 0x3c) = 0;
  *(undefined4 *)((longlong)puVar4 + 0x61) = 0;
  *(undefined2 *)((longlong)puVar4 + 0x65) = 0;
  *(undefined1 *)((longlong)puVar4 + 0x67) = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 7;
  puVar4[6] = 0xf;
  *(undefined4 *)(puVar4 + 3) = 0x6e6b6e75;
  *(undefined2 *)((longlong)puVar4 + 0x1c) = 0x776f;
  *(undefined1 *)((longlong)puVar4 + 0x1e) = 0x6e;
  *(undefined1 *)((longlong)puVar4 + 0x1f) = 0;
  *(undefined4 *)(puVar4 + 7) = 0xffffffff;
  puVar4[9] = 0;
  puVar4[10] = 7;
  puVar4[0xb] = 0xf;
  *(undefined4 *)(puVar4 + 8) = 0x6e6b6e75;
  *(undefined2 *)((longlong)puVar4 + 0x44) = 0x776f;
  *(undefined1 *)((longlong)puVar4 + 0x46) = 0x6e;
  *(undefined1 *)((longlong)puVar4 + 0x47) = 0;
  *(undefined1 *)(puVar4 + 0xc) = 0;
  uVar7 = *(ulonglong *)(param_1 + 0xe);
  if (*param_1 < (float)(*(longlong *)(param_1 + 4) + 1) / (float)uVar7) {
    fVar12 = (float)FUN_1e5dd0d37f0((float)(*(longlong *)(param_1 + 4) + 1) / *param_1);
    lVar5 = 0;
    if ((9.223372e+18 <= fVar12) && (fVar12 = fVar12 - 9.223372e+18, fVar12 < 9.223372e+18)) {
      lVar5 = -0x8000000000000000;
    }
    uVar6 = 8;
    if (8 < (ulonglong)((longlong)fVar12 + lVar5)) {
      uVar6 = (longlong)fVar12 + lVar5;
    }
    uVar10 = uVar7;
    if ((uVar7 < uVar6) && ((0x1ff < uVar7 || (uVar10 = uVar7 * 8, uVar7 * 8 < uVar6)))) {
      uVar10 = uVar6;
    }
    FUN_1e5dcc21f70(param_1,uVar10);
    puVar8 = *(undefined8 **)
              (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar11) * 0x10);
    puVar9 = *(undefined8 **)pfVar1;
    if (puVar8 != puVar9) {
      iVar2 = *(int *)(puVar8 + 2);
      puVar9 = puVar8;
      while (*(int *)(puVar4 + 2) != iVar2) {
        if (puVar9 == *(undefined8 **)
                       (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar11) * 0x10
                       )) goto LAB_1e5dcc20049;
        puVar9 = (undefined8 *)puVar9[1];
        iVar2 = *(int *)(puVar9 + 2);
      }
      puVar9 = (undefined8 *)*puVar9;
    }
  }
LAB_1e5dcc20049:
  puVar8 = (undefined8 *)puVar9[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar4 = puVar9;
  puVar4[1] = puVar8;
  *puVar8 = puVar4;
  puVar9[1] = puVar4;
  uVar11 = *(ulonglong *)(param_1 + 0xc) & uVar11;
  lVar5 = *(longlong *)(param_1 + 6);
  puVar3 = *(undefined8 **)(lVar5 + uVar11 * 0x10);
  if (puVar3 == *(undefined8 **)pfVar1) {
    *(undefined8 **)(lVar5 + uVar11 * 0x10) = puVar4;
  }
  else {
    if (puVar3 == puVar9) {
      *(undefined8 **)(lVar5 + uVar11 * 0x10) = puVar4;
      goto LAB_1e5dcc20099;
    }
    if (*(undefined8 **)(lVar5 + 8 + uVar11 * 0x10) != puVar8) goto LAB_1e5dcc20099;
  }
  *(undefined8 **)(lVar5 + 8 + uVar11 * 0x10) = puVar4;
LAB_1e5dcc20099:
  *param_2 = puVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

