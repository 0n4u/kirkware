/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd102730
 * RVA: 0x502730
 * Ghidra symbol: FUN_1e5dd102730
 * Signature: undefined FUN_1e5dd102730(void)
 */

undefined8
FUN_1e5dd102730(undefined8 param_1,uint param_2,ulonglong param_3,undefined8 *param_4,
               undefined4 *param_5,undefined8 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  if (1 < param_2) {
    return 0xffffffdf;
  }
  if (param_3 != 0) {
    if ((param_3 & 0xf) != 0) {
      return 0xffffffde;
    }
    puVar7 = param_4;
    if (param_2 == 0) {
      do {
        uVar1 = *param_5;
        uVar2 = param_5[1];
        uVar3 = param_5[2];
        uVar4 = param_5[3];
        uVar5 = FUN_1e5dd102da0(param_1,0,param_5,param_6);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        FUN_1e5dd0f9b40(param_6,param_6,param_4,0x10);
        param_6 = param_6 + 2;
        param_5 = param_5 + 4;
        *(undefined4 *)param_4 = uVar1;
        *(undefined4 *)((longlong)param_4 + 4) = uVar2;
        *(undefined4 *)(param_4 + 1) = uVar3;
        *(undefined4 *)((longlong)param_4 + 0xc) = uVar4;
        param_3 = param_3 - 0x10;
      } while (param_3 != 0);
    }
    else {
      do {
        puVar6 = param_6;
        FUN_1e5dd0f9b40(puVar6,param_5,puVar7,0x10);
        uVar5 = FUN_1e5dd102da0(param_1,param_2,puVar6,puVar6);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        param_5 = param_5 + 4;
        param_3 = param_3 - 0x10;
        param_6 = puVar6 + 2;
        puVar7 = puVar6;
      } while (param_3 != 0);
      uVar5 = puVar6[1];
      *param_4 = *puVar6;
      param_4[1] = uVar5;
    }
    return 0;
  }
  return 0;
}

