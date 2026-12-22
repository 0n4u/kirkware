/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd058f0
 * RVA: 0x1058F0
 * Ghidra symbol: FUN_1e5dcd058f0
 * Signature: undefined FUN_1e5dcd058f0(void)
 */

undefined8 * FUN_1e5dcd058f0(float *param_1,undefined8 *param_2,byte *param_3)

{
  float *pfVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong *plVar8;
  float fVar9;
  
  plVar7 = (longlong *)0x100000001b3;
  uVar6 = (((((((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1])
                * 0x100000001b3 ^ (ulonglong)param_3[2]) * 0x100000001b3 ^ (ulonglong)param_3[3]) *
              0x100000001b3 ^ (ulonglong)param_3[4]) * 0x100000001b3 ^ (ulonglong)param_3[5]) *
            0x100000001b3 ^ (ulonglong)param_3[6]) * 0x100000001b3 ^ (ulonglong)param_3[7]) *
          0x100000001b3;
  plVar2 = *(longlong **)
            (*(longlong *)(param_1 + 6) + 8 + (uVar6 & *(ulonglong *)(param_1 + 0xc)) * 0x10);
  pfVar1 = param_1 + 2;
  plVar8 = *(longlong **)pfVar1;
  if (plVar2 != plVar8) {
    plVar7 = *(longlong **)
              (*(longlong *)(param_1 + 6) + (uVar6 & *(ulonglong *)(param_1 + 0xc)) * 0x10);
    lVar3 = plVar2[2];
    while (*(longlong *)param_3 != lVar3) {
      plVar8 = plVar2;
      if (plVar2 == plVar7) goto LAB_1e5dcd059e9;
      plVar2 = (longlong *)plVar2[1];
      lVar3 = plVar2[2];
    }
    plVar8 = (longlong *)*plVar2;
    if (plVar2 != (longlong *)0x0) {
      *param_2 = plVar2;
      *(undefined1 *)(param_2 + 1) = 0;
      return param_2;
    }
  }
LAB_1e5dcd059e9:
  if (*(longlong *)(param_1 + 4) == 0x2e8ba2e8ba2e8ba) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  puVar5 = (undefined8 *)FUN_1e5dd09bee4(0x58,plVar7,param_3,pfVar1,pfVar1,0);
  puVar5[2] = *(undefined8 *)param_3;
  FUN_1e5dcc60aa0(puVar5 + 3);
  fVar9 = (float)(*(longlong *)(param_1 + 4) + 1) / (float)*(ulonglong *)(param_1 + 0xe);
  if (*param_1 <= fVar9 && fVar9 != *param_1) {
    FUN_1e5dcd0d4f0(param_1);
    plVar2 = *(longlong **)
              (*(longlong *)(param_1 + 6) + 8 + (uVar6 & *(ulonglong *)(param_1 + 0xc)) * 0x10);
    plVar8 = *(longlong **)(param_1 + 2);
    if (plVar2 != plVar8) {
      lVar3 = plVar2[2];
      plVar8 = plVar2;
      while (puVar5[2] != lVar3) {
        if (plVar8 == *(longlong **)
                       (*(longlong *)(param_1 + 6) + (uVar6 & *(ulonglong *)(param_1 + 0xc)) * 0x10)
           ) goto LAB_1e5dcd05b0e;
        plVar8 = (longlong *)plVar8[1];
        lVar3 = plVar8[2];
      }
      plVar8 = (longlong *)*plVar8;
    }
  }
LAB_1e5dcd05b0e:
  puVar4 = (undefined8 *)plVar8[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar5 = plVar8;
  puVar5[1] = puVar4;
  *puVar4 = puVar5;
  plVar8[1] = (longlong)puVar5;
  uVar6 = *(ulonglong *)(param_1 + 0xc) & uVar6;
  lVar3 = *(longlong *)(param_1 + 6);
  plVar2 = *(longlong **)(lVar3 + uVar6 * 0x10);
  if (plVar2 == *(longlong **)(param_1 + 2)) {
    *(undefined8 **)(lVar3 + uVar6 * 0x10) = puVar5;
  }
  else {
    if (plVar2 == plVar8) {
      *(undefined8 **)(lVar3 + uVar6 * 0x10) = puVar5;
      goto LAB_1e5dcd05b56;
    }
    if (*(undefined8 **)(lVar3 + 8 + uVar6 * 0x10) != puVar4) goto LAB_1e5dcd05b56;
  }
  *(undefined8 **)(lVar3 + 8 + uVar6 * 0x10) = puVar5;
LAB_1e5dcd05b56:
  *param_2 = puVar5;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

