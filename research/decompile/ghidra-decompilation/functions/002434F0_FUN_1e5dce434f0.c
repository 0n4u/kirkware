/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce434f0
 * RVA: 0x2434F0
 * Ghidra symbol: FUN_1e5dce434f0
 * Signature: undefined FUN_1e5dce434f0(void)
 */

void FUN_1e5dce434f0(undefined4 *param_1,longlong param_2,undefined4 *param_3,longlong param_4,
                    longlong param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  longlong lVar8;
  undefined4 *puVar9;
  
  do {
    if (param_5 <= param_4) {
      FUN_1e5dd16b4d0(param_3,param_1,param_2 - (longlong)param_1);
      return;
    }
    param_5 = param_5 - param_4;
    puVar2 = param_1 + param_4 * 4;
    lVar8 = param_4;
    if (param_5 < param_4) {
      lVar8 = param_5;
    }
    param_5 = param_5 - lVar8;
    puVar9 = puVar2 + lVar8 * 4;
    puVar7 = puVar2;
    do {
      while (puVar1 = param_3 + 4,
            *(float *)(*(longlong *)(param_1 + 2) + 0x34) <
            *(float *)(*(longlong *)(puVar7 + 2) + 0x34) ||
            *(float *)(*(longlong *)(param_1 + 2) + 0x34) ==
            *(float *)(*(longlong *)(puVar7 + 2) + 0x34)) {
        uVar3 = *param_1;
        uVar4 = param_1[1];
        uVar5 = param_1[2];
        uVar6 = param_1[3];
        param_1 = param_1 + 4;
        *param_3 = uVar3;
        param_3[1] = uVar4;
        param_3[2] = uVar5;
        param_3[3] = uVar6;
        param_3 = puVar1;
        if (param_1 == puVar2) {
          lVar8 = (longlong)puVar9 - (longlong)puVar7;
          goto LAB_1e5dce4359b;
        }
      }
      uVar3 = *puVar7;
      uVar4 = puVar7[1];
      uVar5 = puVar7[2];
      uVar6 = puVar7[3];
      puVar7 = puVar7 + 4;
      *param_3 = uVar3;
      param_3[1] = uVar4;
      param_3[2] = uVar5;
      param_3[3] = uVar6;
      param_3 = puVar1;
    } while (puVar7 != puVar9);
    lVar8 = (longlong)puVar2 - (longlong)param_1;
    puVar7 = param_1;
LAB_1e5dce4359b:
    FUN_1e5dd16b4d0(puVar1,puVar7,lVar8);
    param_3 = (undefined4 *)(lVar8 + (longlong)puVar1);
    param_1 = puVar9;
  } while( true );
}

