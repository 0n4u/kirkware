/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc12cc0
 * RVA: 0x12CC0
 * Ghidra symbol: FUN_1e5dcc12cc0
 * Signature: undefined FUN_1e5dcc12cc0(void)
 */

void FUN_1e5dcc12cc0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  char cVar2;
  undefined4 uVar3;
  longlong *plVar4;
  float *pfVar5;
  float *pfVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined4 local_20;
  
  uVar1 = DAT_1e5dd40a9d8;
  uVar3 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
  plVar4 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar3);
  if (plVar4 != (longlong *)0x0) {
    local_28 = *param_2;
    local_20 = *(undefined4 *)(param_2 + 1);
    FUN_1e5dcc12650(uVar1,&local_28);
    FUN_1e5dcc07500(plVar4);
    cVar2 = FUN_1e5dcc07160(plVar4,&DAT_1e5dd3ce9d8);
    if (cVar2 != '\0') {
      plVar4 = (longlong *)(**(code **)(*plVar4 + 0x28))(plVar4);
      pfVar5 = (float *)(**(code **)(*plVar4 + 8))(plVar4);
      pfVar6 = (float *)&DAT_1e5dd3ce9f4;
      lVar7 = 0x100;
      do {
        pfVar6[-4] = pfVar6[-4] - *pfVar5;
        *pfVar6 = *pfVar6 - pfVar5[1];
        pfVar6[4] = pfVar6[4] - pfVar5[2];
        pfVar6 = pfVar6 + 0xc;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
      DAT_1e5dd3ce9c1 = 1;
    }
  }
  return;
}

