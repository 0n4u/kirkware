/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0682c0
 * RVA: 0x4682C0
 * Ghidra symbol: FUN_1e5dd0682c0
 * Signature: undefined FUN_1e5dd0682c0(void)
 */

void FUN_1e5dd0682c0(longlong *param_1,int *param_2)

{
  uint uVar1;
  longlong lVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ulonglong local_res8;
  
  if (param_1 != (longlong *)0x0) {
    bVar3 = true;
    if ((*(int *)((longlong)param_1 + 0x2c) == 2) &&
       ((*param_2 != 0 || (1 < *(byte *)(param_2 + 2))))) {
      lVar8 = param_1[1];
      bVar3 = false;
    }
    else {
      lVar8 = param_1[1];
      FUN_1e5dd06a270(param_1,param_2,lVar8);
    }
    iVar10 = *param_2;
    uVar7 = 0;
    if ((iVar10 == 0) && ((char)param_2[2] == '\0')) {
      uVar7 = 2;
    }
    uVar12 = *(uint *)(param_1 + 4);
    uVar11 = (uint)*(byte *)(param_2 + 2);
    uVar1 = param_2[1];
    uVar5 = uVar1 * uVar12 + uVar11 * *(uint *)((longlong)param_1 + 0x1c) + (uint)uVar7;
    if (uVar5 % uVar12 == 0) {
      uVar12 = (uVar12 - 1) + uVar5;
    }
    else {
      uVar12 = uVar5 - 1;
    }
    if ((uint)uVar7 < *(uint *)((longlong)param_1 + 0x1c)) {
      do {
        uVar4 = uVar5 - 1;
        if (uVar5 % *(uint *)(param_1 + 4) != 1) {
          uVar4 = uVar12;
        }
        if (bVar3) {
          uVar9 = *(ulonglong *)(lVar8 + uVar7 * 8);
        }
        else {
          uVar9 = *(ulonglong *)((ulonglong)uVar4 * 0x400 + *(longlong *)(*param_1 + 8));
        }
        local_res8 = (uVar9 >> 0x20) % (ulonglong)*(uint *)((longlong)param_1 + 0x24);
        if ((iVar10 == 0) && ((char)uVar11 == '\0')) {
          local_res8 = (ulonglong)(uint)param_2[1];
        }
        lVar2 = *param_1;
        param_2[3] = (int)uVar7;
        lVar2 = *(longlong *)(lVar2 + 8);
        uVar12 = FUN_1e5dd06a3e0(param_1,param_2,uVar9,local_res8 == uVar1);
        if (*param_2 == 0) {
          FUN_1e5dd068490((ulonglong)uVar4 * 0x400 + lVar2,
                          ((ulonglong)uVar12 + *(uint *)(param_1 + 4) * local_res8) * 0x400 + lVar2,
                          (ulonglong)uVar5 * 0x400 + lVar2);
        }
        else {
          FUN_1e5dd069390();
        }
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
        iVar10 = *param_2;
        uVar5 = uVar5 + 1;
        uVar11 = (uint)*(byte *)(param_2 + 2);
        uVar12 = uVar4 + 1;
      } while (uVar6 < *(uint *)((longlong)param_1 + 0x1c));
    }
  }
  return;
}

