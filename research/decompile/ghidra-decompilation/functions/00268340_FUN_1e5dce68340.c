/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce68340
 * RVA: 0x268340
 * Ghidra symbol: FUN_1e5dce68340
 * Signature: undefined FUN_1e5dce68340(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dce6856f) */
/* WARNING: Removing unreachable block (ram,0x01e5dce68580) */

void FUN_1e5dce68340(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  longlong lVar8;
  
  puVar1 = (undefined8 *)*param_1;
  puVar7 = (undefined8 *)*puVar1;
  while( true ) {
    if (puVar7 == puVar1) {
      lVar8 = 0;
      if (param_2 == param_3) {
        plVar4 = (longlong *)0x0;
        plVar6 = (longlong *)0x0;
      }
      else {
        plVar4 = (longlong *)FUN_1e5dd09bee4(0x58);
        FUN_1e5dcc0f400(plVar4 + 2,param_2 + 2);
        plVar4[6] = param_2[6];
        FUN_1e5dcc0f400(plVar4 + 7,param_2 + 7);
        lVar8 = 1;
        plVar6 = plVar4;
        for (param_2 = (undefined8 *)*param_2; param_2 != param_3; param_2 = (undefined8 *)*param_2)
        {
          plVar5 = (longlong *)FUN_1e5dd09bee4(0x58);
          FUN_1e5dcc0f400(plVar5 + 2,param_2 + 2);
          plVar5[6] = param_2[6];
          FUN_1e5dcc0f400(plVar5 + 7,param_2 + 7);
          *plVar6 = (longlong)plVar5;
          plVar5[1] = (longlong)plVar6;
          lVar8 = lVar8 + 1;
          plVar6 = plVar5;
        }
      }
      lVar3 = *param_1;
      if (lVar8 != 0) {
        puVar1 = *(undefined8 **)(lVar3 + 8);
        plVar4[1] = (longlong)puVar1;
        *puVar1 = plVar4;
        *plVar6 = lVar3;
        *(longlong **)(lVar3 + 8) = plVar6;
        param_1[1] = param_1[1] + lVar8;
      }
      return;
    }
    if (param_2 == param_3) break;
    plVar4 = param_2 + 2;
    if (puVar7 + 2 != plVar4) {
      if (0xf < (ulonglong)param_2[5]) {
        plVar4 = (longlong *)*plVar4;
      }
      FUN_1e5dcc2a700(puVar7 + 2,plVar4,param_2[4]);
    }
    puVar7[6] = param_2[6];
    plVar4 = param_2 + 7;
    if (puVar7 + 7 != plVar4) {
      if (0xf < (ulonglong)param_2[10]) {
        plVar4 = (longlong *)*plVar4;
      }
      FUN_1e5dcc2a700(puVar7 + 7,plVar4,param_2[9]);
    }
    puVar7 = (undefined8 *)*puVar7;
    param_2 = (undefined8 *)*param_2;
  }
  if (puVar7 == puVar1) {
    return;
  }
  plVar4 = (longlong *)puVar7[1];
  *plVar4 = (longlong)puVar1;
  puVar1[1] = plVar4;
  lVar8 = 0;
  do {
    puVar2 = (undefined8 *)*puVar7;
    FUN_1e5dcc10ce0(puVar7 + 7);
    FUN_1e5dcc10ce0(puVar7 + 2);
    thunk_FUN_1e5dcd2e250(puVar7,0x58);
    lVar8 = lVar8 + 1;
    puVar7 = puVar2;
  } while (puVar2 != puVar1);
  param_1[1] = param_1[1] - lVar8;
  return;
}

