/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7c9a0
 * RVA: 0x7C9A0
 * Ghidra symbol: FUN_1e5dcc7c9a0
 * Signature: undefined FUN_1e5dcc7c9a0(void)
 */

undefined8 * FUN_1e5dcc7c9a0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined2 *puVar8;
  undefined4 uStackX_14;
  undefined4 uStack_4c;
  
  *(undefined4 *)param_3 = 0;
  param_3[1] = &PTR_PTR_1e5dd2faa68;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 7;
  *(undefined2 *)param_1 = 0;
  if (param_2[2] != 0) {
    FUN_1e5dcc88990(0,0x104,(ulonglong)param_1 & 0xff,0x104,0);
    do {
      uVar1 = *(uint *)(param_1 + 2);
      puVar4 = param_1;
      if (7 < (ulonglong)param_1[3]) {
        puVar4 = (undefined8 *)*param_1;
      }
      puVar5 = param_2;
      if (7 < (ulonglong)param_2[3]) {
        puVar5 = (undefined8 *)*param_2;
      }
      uVar3 = FUN_1e5dd0a10f4(puVar5,uVar1,puVar4);
      uVar2 = param_1[2];
      uVar6 = uVar3 & 0xffffffff;
      if (uVar2 < uVar6) {
        uVar7 = uVar6 - uVar2;
        if (param_1[3] - uVar2 < uVar7) {
          FUN_1e5dcc88990(param_1,uVar7,(ulonglong)param_1 & 0xff,uVar7,0);
        }
        else {
          param_1[2] = uVar6;
          puVar4 = param_1;
          if (7 < (ulonglong)param_1[3]) {
            puVar4 = (undefined8 *)*param_1;
          }
          puVar8 = (undefined2 *)((longlong)puVar4 + uVar2 * 2);
          uVar6 = uVar7;
          if (uVar7 != 0) {
            for (; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar8 = 0;
              puVar8 = puVar8 + 1;
            }
          }
          *(undefined2 *)((longlong)puVar4 + (uVar2 + uVar7) * 2) = 0;
        }
      }
      else {
        param_1[2] = uVar6;
        puVar4 = param_1;
        if (7 < (ulonglong)param_1[3]) {
          puVar4 = (undefined8 *)*param_1;
        }
        *(undefined2 *)((longlong)puVar4 + uVar6 * 2) = 0;
      }
    } while (uVar1 <= (uint)uVar3);
    uStackX_14 = (undefined4)(uVar3 >> 0x20);
    *param_3 = CONCAT44(uStack_4c,uStackX_14);
    param_3[1] = &PTR_PTR_1e5dd2faa68;
  }
  return param_1;
}

