/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1c4a0
 * RVA: 0x31C4A0
 * Ghidra symbol: FUN_1e5dcf1c4a0
 * Signature: undefined FUN_1e5dcf1c4a0(void)
 */

undefined8 * FUN_1e5dcf1c4a0(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  uVar8 = DAT_1e5dd76a318;
  uVar9 = DAT_1e5dd76a320 + DAT_1e5dd76a318;
  puVar5 = (undefined8 *)FUN_1e5dd09bee4(0x10);
  *puVar5 = param_1;
  puVar5[1] = 0;
  *param_1 = puVar5;
  for (; uVar8 != uVar9; uVar8 = uVar8 + 1) {
    lVar2 = *(longlong *)(DAT_1e5dd76a308 + (uVar8 >> 1 & DAT_1e5dd76a310 - 1U) * 8);
    if ((((char)param_1[4] + *(char *)(param_1 + 3) & 1U) == 0) &&
       ((ulonglong)param_1[2] <= param_1[4] + 2 >> 1)) {
      FUN_1e5dcef3680(param_1);
    }
    param_1[3] = param_1[3] & param_1[2] * 2 - 1U;
    lVar3 = param_1[3];
    lVar4 = param_1[4];
    uVar7 = (ulonglong)(lVar3 + lVar4) >> 1;
    lVar1 = (param_1[2] - 1 & uVar7) * 8;
    if (*(longlong *)(lVar1 + param_1[1]) == 0) {
      uVar6 = FUN_1e5dd09bee4(0x10);
      *(undefined8 *)(lVar1 + param_1[1]) = uVar6;
    }
    *(undefined8 *)
     (*(longlong *)(param_1[1] + (param_1[2] - 1 & uVar7) * 8) +
     (ulonglong)((uint)(lVar3 + lVar4) & 1) * 8) =
         *(undefined8 *)(lVar2 + (ulonglong)((uint)uVar8 & 1) * 8);
    param_1[4] = param_1[4] + 1;
  }
  return param_1;
}

