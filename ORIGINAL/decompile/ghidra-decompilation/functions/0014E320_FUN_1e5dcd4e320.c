/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4e320
 * RVA: 0x14E320
 * Ghidra symbol: FUN_1e5dcd4e320
 * Signature: undefined FUN_1e5dcd4e320(void)
 */

undefined8 * FUN_1e5dcd4e320(float *param_1,undefined8 *param_2,byte *param_3,undefined4 *param_4)

{
  float *pfVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  float fVar10;
  
  uVar8 = (((((((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1])
                * 0x100000001b3 ^ (ulonglong)param_3[2]) * 0x100000001b3 ^ (ulonglong)param_3[3]) *
              0x100000001b3 ^ (ulonglong)param_3[4]) * 0x100000001b3 ^ (ulonglong)param_3[5]) *
            0x100000001b3 ^ (ulonglong)param_3[6]) * 0x100000001b3 ^ (ulonglong)param_3[7]) *
          0x100000001b3;
  uVar6 = uVar8 & *(ulonglong *)(param_1 + 0xc);
  puVar7 = (undefined8 *)(uVar6 * 2);
  puVar4 = *(undefined8 **)(*(longlong *)(param_1 + 6) + 8 + uVar6 * 0x10);
  pfVar1 = param_1 + 2;
  puVar9 = *(undefined8 **)pfVar1;
  if (puVar4 != puVar9) {
    puVar7 = *(undefined8 **)(*(longlong *)(param_1 + 6) + uVar6 * 0x10);
    lVar5 = puVar4[2];
    puVar9 = puVar4;
    while( true ) {
      if (*(longlong *)param_3 == lVar5) {
        *param_2 = puVar9;
        *(undefined1 *)(param_2 + 1) = 0;
        return param_2;
      }
      if (puVar9 == puVar7) break;
      puVar9 = (undefined8 *)puVar9[1];
      lVar5 = puVar9[2];
    }
  }
  if (*(longlong *)(param_1 + 4) == 0x2e8ba2e8ba2e8ba) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  puVar4 = (undefined8 *)FUN_1e5dd09bee4(0x58,puVar7,pfVar1,param_4,pfVar1,0);
  puVar4[2] = *(undefined8 *)param_3;
  *(undefined4 *)(puVar4 + 3) = *param_4;
  puVar4[4] = 0;
  puVar4[5] = 0;
  lVar5 = FUN_1e5dd09bee4(0x70);
  *(longlong *)lVar5 = lVar5;
  *(longlong *)(lVar5 + 8) = lVar5;
  puVar4[4] = lVar5;
  puVar4[6] = 0;
  puVar4[7] = 0;
  puVar4[8] = 0;
  FUN_1e5dcc11280(puVar4 + 6,0x10,puVar4[4]);
  uVar2 = puVar4[4];
  puVar4[4] = *(undefined8 *)(param_4 + 2);
  *(undefined8 *)(param_4 + 2) = uVar2;
  uVar2 = puVar4[5];
  puVar4[5] = *(undefined8 *)(param_4 + 4);
  *(undefined8 *)(param_4 + 4) = uVar2;
  uVar2 = puVar4[6];
  puVar4[6] = *(undefined8 *)(param_4 + 6);
  *(undefined8 *)(param_4 + 6) = uVar2;
  uVar2 = puVar4[7];
  puVar4[7] = *(undefined8 *)(param_4 + 8);
  *(undefined8 *)(param_4 + 8) = uVar2;
  uVar2 = puVar4[8];
  puVar4[8] = *(undefined8 *)(param_4 + 10);
  *(undefined8 *)(param_4 + 10) = uVar2;
  uVar2 = *(undefined8 *)(param_4 + 0xc);
  *(undefined8 *)(param_4 + 0xc) = 7;
  puVar4[9] = uVar2;
  uVar2 = *(undefined8 *)(param_4 + 0xe);
  *(undefined8 *)(param_4 + 0xe) = 8;
  puVar4[10] = uVar2;
  fVar10 = (float)(*(longlong *)(param_1 + 4) + 1) / (float)*(ulonglong *)(param_1 + 0xe);
  if (*param_1 <= fVar10 && fVar10 != *param_1) {
    FUN_1e5dcd0d4f0(param_1);
    puVar7 = *(undefined8 **)
              (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar8) * 0x10);
    puVar9 = *(undefined8 **)(param_1 + 2);
    if (puVar7 != puVar9) {
      lVar5 = puVar7[2];
      puVar9 = puVar7;
      while (puVar4[2] != lVar5) {
        if (puVar9 == *(undefined8 **)
                       (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar8) * 0x10)
           ) goto LAB_1e5dcd4e5b9;
        puVar9 = (undefined8 *)puVar9[1];
        lVar5 = puVar9[2];
      }
      puVar9 = (undefined8 *)*puVar9;
    }
  }
LAB_1e5dcd4e5b9:
  puVar7 = (undefined8 *)puVar9[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar4 = puVar9;
  puVar4[1] = puVar7;
  *puVar7 = puVar4;
  puVar9[1] = puVar4;
  uVar8 = *(ulonglong *)(param_1 + 0xc) & uVar8;
  lVar5 = *(longlong *)(param_1 + 6);
  puVar3 = *(undefined8 **)(lVar5 + uVar8 * 0x10);
  if (puVar3 == *(undefined8 **)(param_1 + 2)) {
    *(undefined8 **)(lVar5 + uVar8 * 0x10) = puVar4;
  }
  else {
    if (puVar3 == puVar9) {
      *(undefined8 **)(lVar5 + uVar8 * 0x10) = puVar4;
      goto LAB_1e5dcd4e609;
    }
    if (*(undefined8 **)(lVar5 + 8 + uVar8 * 0x10) != puVar7) goto LAB_1e5dcd4e609;
  }
  *(undefined8 **)(lVar5 + 8 + uVar8 * 0x10) = puVar4;
LAB_1e5dcd4e609:
  *param_2 = puVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

