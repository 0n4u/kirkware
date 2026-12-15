/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdae570
 * RVA: 0x1AE570
 * Ghidra symbol: FUN_1e5dcdae570
 * Signature: undefined FUN_1e5dcdae570(void)
 */

undefined8 * FUN_1e5dcdae570(float *param_1,undefined8 *param_2,byte *param_3,undefined4 param_4)

{
  float *pfVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  float fVar11;
  
  uVar10 = (((((((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1]
                 ) * 0x100000001b3 ^ (ulonglong)param_3[2]) * 0x100000001b3 ^ (ulonglong)param_3[3])
               * 0x100000001b3 ^ (ulonglong)param_3[4]) * 0x100000001b3 ^ (ulonglong)param_3[5]) *
             0x100000001b3 ^ (ulonglong)param_3[6]) * 0x100000001b3 ^ (ulonglong)param_3[7]) *
           0x100000001b3;
  uVar6 = uVar10 & *(ulonglong *)(param_1 + 0xc);
  puVar7 = (undefined8 *)(uVar6 * 2);
  puVar3 = *(undefined8 **)(*(longlong *)(param_1 + 6) + 8 + uVar6 * 0x10);
  pfVar1 = param_1 + 2;
  puVar8 = *(undefined8 **)pfVar1;
  if (puVar3 != puVar8) {
    puVar7 = *(undefined8 **)(*(longlong *)(param_1 + 6) + uVar6 * 0x10);
    lVar4 = puVar3[2];
    puVar8 = puVar3;
    while( true ) {
      if (*(longlong *)param_3 == lVar4) {
        *param_2 = puVar8;
        *(undefined1 *)(param_2 + 1) = 0;
        return param_2;
      }
      if (puVar8 == puVar7) break;
      puVar8 = (undefined8 *)puVar8[1];
      lVar4 = puVar8[2];
    }
  }
  if (*(longlong *)(param_1 + 4) == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  puVar3 = (undefined8 *)FUN_1e5dd09bee4(0x28,puVar7,param_3,param_4,pfVar1,0);
  puVar3[2] = *(undefined8 *)param_3;
  puVar3[3] = 0;
  *(undefined4 *)(puVar3 + 4) = 0;
  *(undefined4 *)(puVar3 + 3) = 0;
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
    uVar9 = uVar6;
    if ((uVar6 < uVar5) && ((0x1ff < uVar6 || (uVar9 = uVar6 * 8, uVar6 * 8 < uVar5)))) {
      uVar9 = uVar5;
    }
    FUN_1e5dcdb09a0(param_1,uVar9);
    puVar7 = *(undefined8 **)
              (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar10) * 0x10);
    puVar8 = *(undefined8 **)pfVar1;
    if (puVar7 != puVar8) {
      lVar4 = puVar7[2];
      puVar8 = puVar7;
      while (puVar3[2] != lVar4) {
        if (puVar8 == *(undefined8 **)
                       (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar10) * 0x10
                       )) goto LAB_1e5dcdae7d2;
        puVar8 = (undefined8 *)puVar8[1];
        lVar4 = puVar8[2];
      }
      puVar8 = (undefined8 *)*puVar8;
    }
  }
LAB_1e5dcdae7d2:
  puVar7 = (undefined8 *)puVar8[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar3 = puVar8;
  puVar3[1] = puVar7;
  *puVar7 = puVar3;
  puVar8[1] = puVar3;
  uVar10 = *(ulonglong *)(param_1 + 0xc) & uVar10;
  lVar4 = *(longlong *)(param_1 + 6);
  puVar2 = *(undefined8 **)(lVar4 + uVar10 * 0x10);
  if (puVar2 == *(undefined8 **)pfVar1) {
    *(undefined8 **)(lVar4 + uVar10 * 0x10) = puVar3;
  }
  else {
    if (puVar2 == puVar8) {
      *(undefined8 **)(lVar4 + uVar10 * 0x10) = puVar3;
      goto LAB_1e5dcdae822;
    }
    if (*(undefined8 **)(lVar4 + 8 + uVar10 * 0x10) != puVar7) goto LAB_1e5dcdae822;
  }
  *(undefined8 **)(lVar4 + 8 + uVar10 * 0x10) = puVar3;
LAB_1e5dcdae822:
  *param_2 = puVar3;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

