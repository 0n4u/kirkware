/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd05b90
 * RVA: 0x105B90
 * Ghidra symbol: FUN_1e5dcd05b90
 * Signature: undefined FUN_1e5dcd05b90(void)
 */

undefined8 * FUN_1e5dcd05b90(float *param_1,undefined8 *param_2,byte *param_3,undefined4 param_4)

{
  float *pfVar1;
  short sVar2;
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
  
  uVar11 = (((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1]) *
           0x100000001b3;
  uVar7 = uVar11 & *(ulonglong *)(param_1 + 0xc);
  puVar8 = (undefined8 *)(uVar7 * 2);
  puVar4 = *(undefined8 **)(*(longlong *)(param_1 + 6) + 8 + uVar7 * 0x10);
  pfVar1 = param_1 + 2;
  puVar9 = *(undefined8 **)pfVar1;
  if (puVar4 != puVar9) {
    puVar8 = *(undefined8 **)(*(longlong *)(param_1 + 6) + uVar7 * 0x10);
    sVar2 = *(short *)(puVar4 + 2);
    puVar9 = puVar4;
    while( true ) {
      if (*(short *)param_3 == sVar2) {
        *param_2 = puVar9;
        *(undefined1 *)(param_2 + 1) = 0;
        return param_2;
      }
      if (puVar9 == puVar8) break;
      puVar9 = (undefined8 *)puVar9[1];
      sVar2 = *(short *)(puVar9 + 2);
    }
  }
  if (*(longlong *)(param_1 + 4) == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  puVar4 = (undefined8 *)FUN_1e5dd09bee4(0x20,puVar8,param_3,param_4,pfVar1,0);
  *(undefined2 *)(puVar4 + 2) = *(undefined2 *)param_3;
  puVar4[3] = 0;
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
    FUN_1e5dcd101f0(param_1,uVar10);
    puVar8 = *(undefined8 **)
              (*(longlong *)(param_1 + 6) + 8 + (uVar11 & *(ulonglong *)(param_1 + 0xc)) * 0x10);
    puVar9 = *(undefined8 **)pfVar1;
    if (puVar8 != puVar9) {
      sVar2 = *(short *)(puVar8 + 2);
      puVar9 = puVar8;
      while (*(short *)(puVar4 + 2) != sVar2) {
        if (puVar9 == *(undefined8 **)
                       (*(longlong *)(param_1 + 6) + (uVar11 & *(ulonglong *)(param_1 + 0xc)) * 0x10
                       )) goto LAB_1e5dcd05da2;
        puVar9 = (undefined8 *)puVar9[1];
        sVar2 = *(short *)(puVar9 + 2);
      }
      puVar9 = (undefined8 *)*puVar9;
    }
  }
LAB_1e5dcd05da2:
  puVar8 = (undefined8 *)puVar9[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar4 = puVar9;
  puVar4[1] = puVar8;
  *puVar8 = puVar4;
  puVar9[1] = puVar4;
  uVar11 = uVar11 & *(ulonglong *)(param_1 + 0xc);
  lVar5 = *(longlong *)(param_1 + 6);
  puVar3 = *(undefined8 **)(lVar5 + uVar11 * 0x10);
  if (puVar3 == *(undefined8 **)pfVar1) {
    *(undefined8 **)(lVar5 + uVar11 * 0x10) = puVar4;
  }
  else {
    if (puVar3 == puVar9) {
      *(undefined8 **)(lVar5 + uVar11 * 0x10) = puVar4;
      goto LAB_1e5dcd05def;
    }
    if (*(undefined8 **)(lVar5 + 8 + uVar11 * 0x10) != puVar8) goto LAB_1e5dcd05def;
  }
  *(undefined8 **)(lVar5 + 8 + uVar11 * 0x10) = puVar4;
LAB_1e5dcd05def:
  *param_2 = puVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

