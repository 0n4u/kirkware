/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf67470
 * RVA: 0x367470
 * Ghidra symbol: FUN_1e5dcf67470
 * Signature: undefined FUN_1e5dcf67470(void)
 */

void FUN_1e5dcf67470(longlong *param_1,ulonglong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong local_res8;
  
  uVar5 = param_2[1];
  uVar11 = 0;
  local_res8 = 0;
  uVar2 = *param_2;
  uVar3 = param_1[1];
  uVar12 = uVar11;
  if (uVar3 != 0) {
    do {
      uVar1 = *(uint *)(*param_1 + local_res8 * 4);
      uVar7 = (ulonglong)uVar1;
      uVar8 = uVar7 * (uVar2 >> 0x20);
      uVar6 = (ulonglong)uVar1 * (uVar2 & 0xffffffff);
      uVar4 = (uVar8 << 0x20) + uVar6;
      uVar9 = (uVar11 & 0xffffffff) + uVar4;
      *(int *)(*param_1 + local_res8 * 4) = (int)uVar9;
      uVar10 = uVar7 * (uVar5 & 0xffffffff);
      uVar7 = uVar7 * (uVar5 >> 0x20);
      uVar8 = (ulonglong)(uVar4 < uVar6) + (ulonglong)(uVar9 < uVar4) + (uVar8 >> 0x20);
      uVar4 = (uVar7 << 0x20) + uVar10;
      uVar6 = (uVar8 << 0x20 | uVar9 >> 0x20) + (uVar10 << 0x20);
      uVar11 = (uVar12 << 0x20 | uVar11 >> 0x20) + uVar6;
      local_res8 = local_res8 + 1;
      uVar12 = (uVar12 >> 0x20) +
               (ulonglong)(uVar11 < uVar6) +
               (((ulonglong)(uVar4 < uVar10) << 0x20) + (uVar7 & 0xffffffff00000000) | uVar4 >> 0x20
               ) + (ulonglong)(uVar6 < uVar10 << 0x20) + (uVar8 >> 0x20);
    } while (local_res8 < uVar3);
  }
  for (; (uVar12 != 0 || (uVar11 != 0)); uVar11 = uVar5 | uVar11 >> 0x20) {
    if ((ulonglong)param_1[2] < param_1[1] + 1U) {
      (*(code *)param_1[3])(param_1);
    }
    *(int *)(*param_1 + param_1[1] * 4) = (int)uVar11;
    param_1[1] = param_1[1] + 1;
    uVar5 = uVar12 << 0x20;
    uVar12 = uVar12 >> 0x20;
  }
  return;
}

