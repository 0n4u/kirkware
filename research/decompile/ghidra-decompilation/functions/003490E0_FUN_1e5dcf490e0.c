/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf490e0
 * RVA: 0x3490E0
 * Ghidra symbol: FUN_1e5dcf490e0
 * Signature: undefined FUN_1e5dcf490e0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1e5dcf490e0(undefined8 param_1,undefined8 *param_2,byte *param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  
  uVar8 = (((((((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1])
                * 0x100000001b3 ^ (ulonglong)param_3[2]) * 0x100000001b3 ^ (ulonglong)param_3[3]) *
              0x100000001b3 ^ (ulonglong)param_3[4]) * 0x100000001b3 ^ (ulonglong)param_3[5]) *
            0x100000001b3 ^ (ulonglong)param_3[6]) * 0x100000001b3 ^ (ulonglong)param_3[7]) *
          0x100000001b3;
  puVar9 = *(undefined8 **)(DAT_1e5dd76b198 + 8 + (uVar8 & DAT_1e5dd76b1b0) * 0x10);
  puVar7 = DAT_1e5dd76b188;
  if (puVar9 == DAT_1e5dd76b188) {
LAB_1e5dcf491dc:
    if (DAT_1e5dd76b190 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09d640("unordered_map/set too long");
    }
    puVar9 = &DAT_1e5dd76b188;
    lVar3 = FUN_1e5dd09bee4(0x20);
    *(undefined8 *)(lVar3 + 0x10) = *(undefined8 *)param_3;
    *(undefined4 *)(lVar3 + 0x18) = 0;
    uVar6 = DAT_1e5dd76b1b8;
    if ((longlong)DAT_1e5dd76b1b8 < 0) {
      uVar6 = (ulonglong)((uint)DAT_1e5dd76b1b8 & 1);
    }
    lVar10 = lVar3;
    if (_DAT_1e5dd76b180 < (float)(DAT_1e5dd76b190 + 1) / (float)DAT_1e5dd76b1b8) {
      FUN_1e5dce83c70();
      uVar5 = DAT_1e5dd76b1b0 & uVar8;
      uVar6 = uVar5 * 2;
      puVar1 = *(undefined8 **)(DAT_1e5dd76b198 + 8 + uVar5 * 0x10);
      puVar7 = DAT_1e5dd76b188;
      if (puVar1 != DAT_1e5dd76b188) {
        uVar6 = *(ulonglong *)(lVar3 + 0x10);
        uVar2 = puVar1[2];
        puVar7 = puVar1;
        while (uVar6 != uVar2) {
          if (puVar7 == *(undefined8 **)(DAT_1e5dd76b198 + uVar5 * 0x10)) goto LAB_1e5dcf492d6;
          puVar7 = (undefined8 *)puVar7[1];
          uVar2 = puVar7[2];
        }
        puVar7 = (undefined8 *)*puVar7;
      }
    }
LAB_1e5dcf492d6:
    uVar4 = FUN_1e5dce83d20(uVar6,uVar8,puVar7,lVar3,puVar9,lVar10);
    *param_2 = uVar4;
    *(undefined1 *)(param_2 + 1) = 1;
  }
  else {
    lVar3 = puVar9[2];
    puVar7 = puVar9;
    while (*(longlong *)param_3 != lVar3) {
      if (puVar7 == *(undefined8 **)(DAT_1e5dd76b198 + (uVar8 & DAT_1e5dd76b1b0) * 0x10))
      goto LAB_1e5dcf491dc;
      puVar7 = (undefined8 *)puVar7[1];
      lVar3 = puVar7[2];
    }
    *param_2 = puVar7;
    *(undefined1 *)(param_2 + 1) = 0;
  }
  return param_2;
}

