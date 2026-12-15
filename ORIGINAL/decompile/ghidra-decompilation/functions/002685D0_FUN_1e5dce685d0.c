/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce685d0
 * RVA: 0x2685D0
 * Ghidra symbol: FUN_1e5dce685d0
 * Signature: undefined FUN_1e5dce685d0(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dce6876d) */
/* WARNING: Removing unreachable block (ram,0x01e5dce68780) */

void FUN_1e5dce685d0(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  longlong lVar8;
  
  puVar1 = (undefined8 *)*param_1;
  puVar6 = (undefined8 *)*puVar1;
  while( true ) {
    if (puVar6 == puVar1) {
      lVar8 = 0;
      if (param_2 == param_3) {
        plVar4 = (longlong *)0x0;
        plVar7 = (longlong *)0x0;
      }
      else {
        plVar4 = (longlong *)FUN_1e5dd09bee4(0x30);
        FUN_1e5dcc0f400(plVar4 + 2,param_2 + 2);
        lVar8 = 1;
        plVar7 = plVar4;
        for (param_2 = (undefined8 *)*param_2; param_2 != param_3; param_2 = (undefined8 *)*param_2)
        {
          plVar5 = (longlong *)FUN_1e5dd09bee4(0x30);
          FUN_1e5dcc0f400(plVar5 + 2,param_2 + 2);
          *plVar7 = (longlong)plVar5;
          plVar5[1] = (longlong)plVar7;
          lVar8 = lVar8 + 1;
          plVar7 = plVar5;
        }
      }
      lVar3 = *param_1;
      if (lVar8 != 0) {
        puVar1 = *(undefined8 **)(lVar3 + 8);
        plVar4[1] = (longlong)puVar1;
        *puVar1 = plVar4;
        *plVar7 = lVar3;
        *(longlong **)(lVar3 + 8) = plVar7;
        param_1[1] = param_1[1] + lVar8;
      }
      return;
    }
    if (param_2 == param_3) break;
    plVar4 = param_2 + 2;
    if (puVar6 + 2 != plVar4) {
      if (0xf < (ulonglong)param_2[5]) {
        plVar4 = (longlong *)*plVar4;
      }
      FUN_1e5dcc2a700(puVar6 + 2,plVar4,param_2[4]);
    }
    puVar6 = (undefined8 *)*puVar6;
    param_2 = (undefined8 *)*param_2;
  }
  if (puVar6 == puVar1) {
    return;
  }
  plVar4 = (longlong *)puVar6[1];
  *plVar4 = (longlong)puVar1;
  puVar1[1] = plVar4;
  lVar8 = 0;
  do {
    puVar2 = (undefined8 *)*puVar6;
    FUN_1e5dcc10ce0(puVar6 + 2);
    thunk_FUN_1e5dcd2e250(puVar6,0x30);
    lVar8 = lVar8 + 1;
    puVar6 = puVar2;
  } while (puVar2 != puVar1);
  param_1[1] = param_1[1] - lVar8;
  return;
}

