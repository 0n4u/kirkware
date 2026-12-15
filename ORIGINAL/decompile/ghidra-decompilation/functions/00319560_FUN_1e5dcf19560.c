/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf19560
 * RVA: 0x319560
 * Ghidra symbol: FUN_1e5dcf19560
 * Signature: undefined FUN_1e5dcf19560(void)
 */

undefined8 *
FUN_1e5dcf19560(undefined8 param_1,undefined8 *param_2,byte *param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  float fVar10;
  
  uVar7 = (((((((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1])
                * 0x100000001b3 ^ (ulonglong)param_3[2]) * 0x100000001b3 ^ (ulonglong)param_3[3]) *
              0x100000001b3 ^ (ulonglong)param_3[4]) * 0x100000001b3 ^ (ulonglong)param_3[5]) *
            0x100000001b3 ^ (ulonglong)param_3[6]) * 0x100000001b3 ^ (ulonglong)param_3[7]) *
          0x100000001b3;
  uVar5 = uVar7 & DAT_1e5dd76ba00;
  puVar6 = (undefined8 *)(uVar5 * 2);
  puVar2 = *(undefined8 **)(DAT_1e5dd76b9e8 + 8 + uVar5 * 0x10);
  puVar8 = DAT_1e5dd76b9d8;
  if (puVar2 != DAT_1e5dd76b9d8) {
    puVar6 = *(undefined8 **)(DAT_1e5dd76b9e8 + uVar5 * 0x10);
    lVar3 = puVar2[2];
    while (*(longlong *)param_3 != lVar3) {
      puVar8 = puVar2;
      if (puVar2 == puVar6) goto LAB_1e5dcf1964c;
      puVar2 = (undefined8 *)puVar2[1];
      lVar3 = puVar2[2];
    }
    puVar8 = (undefined8 *)*puVar2;
    if (puVar2 != (undefined8 *)0x0) {
      *param_2 = puVar2;
      *(undefined1 *)(param_2 + 1) = 0;
      return param_2;
    }
  }
LAB_1e5dcf1964c:
  if (DAT_1e5dd76b9e0 == 0x2e8ba2e8ba2e8ba) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  puVar2 = (undefined8 *)FUN_1e5dd09bee4(0x58,puVar6,param_3,param_4,&DAT_1e5dd76b9d8,0);
  puVar2[2] = *(undefined8 *)param_3;
  FUN_1e5dcc0efc0(puVar2 + 3);
  uVar5 = DAT_1e5dd76ba08;
  if (DAT_1e5dd76b9d0 < (float)(DAT_1e5dd76b9e0 + 1) / (float)DAT_1e5dd76ba08) {
    fVar10 = (float)FUN_1e5dd0d37f0((float)(DAT_1e5dd76b9e0 + 1) / DAT_1e5dd76b9d0);
    lVar3 = 0;
    if ((9.223372e+18 <= fVar10) && (fVar10 = fVar10 - 9.223372e+18, fVar10 < 9.223372e+18)) {
      lVar3 = -0x8000000000000000;
    }
    uVar4 = 8;
    if (8 < (ulonglong)((longlong)fVar10 + lVar3)) {
      uVar4 = (longlong)fVar10 + lVar3;
    }
    uVar9 = uVar5;
    if ((uVar5 < uVar4) && ((0x1ff < uVar5 || (uVar9 = uVar5 * 8, uVar5 * 8 < uVar4)))) {
      uVar9 = uVar4;
    }
    FUN_1e5dcf1a820(uVar4,uVar9);
    puVar6 = *(undefined8 **)(DAT_1e5dd76b9e8 + 8 + (DAT_1e5dd76ba00 & uVar7) * 0x10);
    puVar8 = DAT_1e5dd76b9d8;
    if (puVar6 != DAT_1e5dd76b9d8) {
      lVar3 = puVar6[2];
      puVar8 = puVar6;
      while (puVar2[2] != lVar3) {
        if (puVar8 == *(undefined8 **)(DAT_1e5dd76b9e8 + (DAT_1e5dd76ba00 & uVar7) * 0x10))
        goto LAB_1e5dcf197c9;
        puVar8 = (undefined8 *)puVar8[1];
        lVar3 = puVar8[2];
      }
      puVar8 = (undefined8 *)*puVar8;
    }
  }
LAB_1e5dcf197c9:
  puVar6 = (undefined8 *)puVar8[1];
  DAT_1e5dd76b9e0 = DAT_1e5dd76b9e0 + 1;
  *puVar2 = puVar8;
  puVar2[1] = puVar6;
  *puVar6 = puVar2;
  puVar8[1] = puVar2;
  lVar3 = DAT_1e5dd76b9e8;
  uVar7 = DAT_1e5dd76ba00 & uVar7;
  puVar1 = *(undefined8 **)(DAT_1e5dd76b9e8 + uVar7 * 0x10);
  if (puVar1 == DAT_1e5dd76b9d8) {
    *(undefined8 **)(DAT_1e5dd76b9e8 + uVar7 * 0x10) = puVar2;
  }
  else {
    if (puVar1 == puVar8) {
      *(undefined8 **)(DAT_1e5dd76b9e8 + uVar7 * 0x10) = puVar2;
      goto LAB_1e5dcf19828;
    }
    if (*(undefined8 **)(DAT_1e5dd76b9e8 + 8 + uVar7 * 0x10) != puVar6) goto LAB_1e5dcf19828;
  }
  *(undefined8 **)(lVar3 + 8 + uVar7 * 0x10) = puVar2;
LAB_1e5dcf19828:
  *param_2 = puVar2;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

