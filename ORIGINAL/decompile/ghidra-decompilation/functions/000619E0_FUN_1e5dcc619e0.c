/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc619e0
 * RVA: 0x619E0
 * Ghidra symbol: FUN_1e5dcc619e0
 * Signature: undefined FUN_1e5dcc619e0(void)
 */

undefined8 * FUN_1e5dcc619e0(float *param_1,undefined8 *param_2,byte *param_3,undefined8 param_4)

{
  float *pfVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  float fVar9;
  
  uVar7 = (((((((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1])
                * 0x100000001b3 ^ (ulonglong)param_3[2]) * 0x100000001b3 ^ (ulonglong)param_3[3]) *
              0x100000001b3 ^ (ulonglong)param_3[4]) * 0x100000001b3 ^ (ulonglong)param_3[5]) *
            0x100000001b3 ^ (ulonglong)param_3[6]) * 0x100000001b3 ^ (ulonglong)param_3[7]) *
          0x100000001b3;
  uVar5 = uVar7 & *(ulonglong *)(param_1 + 0xc);
  puVar6 = (undefined8 *)(uVar5 * 2);
  puVar4 = *(undefined8 **)(*(longlong *)(param_1 + 6) + 8 + uVar5 * 0x10);
  pfVar1 = param_1 + 2;
  puVar8 = *(undefined8 **)pfVar1;
  if (puVar4 != puVar8) {
    puVar6 = *(undefined8 **)(*(longlong *)(param_1 + 6) + uVar5 * 0x10);
    lVar2 = puVar4[2];
    puVar8 = puVar4;
    while( true ) {
      if (*(longlong *)param_3 == lVar2) {
        *param_2 = puVar8;
        *(undefined1 *)(param_2 + 1) = 0;
        return param_2;
      }
      if (puVar8 == puVar6) break;
      puVar8 = (undefined8 *)puVar8[1];
      lVar2 = puVar8[2];
    }
  }
  if (*(longlong *)(param_1 + 4) == 0xaaaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  puVar4 = (undefined8 *)FUN_1e5dd09bee4(0x18,puVar6,param_3,param_4,pfVar1,0);
  puVar4[2] = *(undefined8 *)param_3;
  fVar9 = (float)(*(longlong *)(param_1 + 4) + 1) / (float)*(ulonglong *)(param_1 + 0xe);
  if (*param_1 <= fVar9 && fVar9 != *param_1) {
    FUN_1e5dcc63700(param_1);
    puVar6 = *(undefined8 **)
              (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar7) * 0x10);
    puVar8 = *(undefined8 **)pfVar1;
    if (puVar6 != puVar8) {
      lVar2 = puVar6[2];
      puVar8 = puVar6;
      while (puVar4[2] != lVar2) {
        if (puVar8 == *(undefined8 **)
                       (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar7) * 0x10)
           ) goto LAB_1e5dcc61bc2;
        puVar8 = (undefined8 *)puVar8[1];
        lVar2 = puVar8[2];
      }
      puVar8 = (undefined8 *)*puVar8;
    }
  }
LAB_1e5dcc61bc2:
  puVar6 = (undefined8 *)puVar8[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar4 = puVar8;
  puVar4[1] = puVar6;
  *puVar6 = puVar4;
  puVar8[1] = puVar4;
  uVar7 = *(ulonglong *)(param_1 + 0xc) & uVar7;
  lVar2 = *(longlong *)(param_1 + 6);
  puVar3 = *(undefined8 **)(lVar2 + uVar7 * 0x10);
  if (puVar3 == *(undefined8 **)pfVar1) {
    *(undefined8 **)(lVar2 + uVar7 * 0x10) = puVar4;
  }
  else {
    if (puVar3 == puVar8) {
      *(undefined8 **)(lVar2 + uVar7 * 0x10) = puVar4;
      goto LAB_1e5dcc61c12;
    }
    if (*(undefined8 **)(lVar2 + 8 + uVar7 * 0x10) != puVar6) goto LAB_1e5dcc61c12;
  }
  *(undefined8 **)(lVar2 + 8 + uVar7 * 0x10) = puVar4;
LAB_1e5dcc61c12:
  *param_2 = puVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

