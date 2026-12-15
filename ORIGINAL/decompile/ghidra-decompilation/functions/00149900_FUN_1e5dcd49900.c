/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd49900
 * RVA: 0x149900
 * Ghidra symbol: FUN_1e5dcd49900
 * Signature: undefined FUN_1e5dcd49900(void)
 */

undefined8 *
FUN_1e5dcd49900(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined1 local_res8 [8];
  undefined8 *local_res10;
  undefined1 *puVar9;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  uVar7 = *(ulonglong *)(param_2 + 0x18);
  uVar8 = *(longlong *)(param_2 + 0x20) + uVar7;
  puVar9 = local_res8;
  puVar4 = (undefined8 *)FUN_1e5dd09bee4(0x10);
  *puVar4 = param_1;
  puVar4[1] = 0;
  *param_1 = puVar4;
  if (uVar7 != uVar8) {
    lVar6 = param_1[4];
    local_res10 = param_1;
    do {
      uVar1 = *(undefined8 *)
               (*(longlong *)(param_2 + 8) + (*(longlong *)(param_2 + 0x10) - 1U & uVar7) * 8);
      if ((ulonglong)param_1[2] <= lVar6 + 1U) {
        FUN_1e5dcd4ae60(param_1);
      }
      param_1[3] = param_1[3] & param_1[2] - 1;
      lVar2 = param_1[3];
      lVar3 = param_1[4];
      lVar6 = (lVar2 + lVar3 & param_1[2] - 1) * 8;
      if (*(longlong *)(lVar6 + param_1[1]) == 0) {
        uVar5 = FUN_1e5dd09bee4(0x98);
        *(undefined8 *)(lVar6 + param_1[1]) = uVar5;
      }
      FUN_1e5dcd3d260(*(undefined8 *)(param_1[1] + (param_1[2] - 1 & lVar2 + lVar3) * 8),uVar1,
                      param_3,param_4,puVar4,puVar9);
      lVar6 = param_1[4] + 1;
      param_1[4] = lVar6;
      uVar7 = uVar7 + 1;
    } while (uVar7 != uVar8);
  }
  return param_1;
}

