/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf29850
 * RVA: 0x329850
 * Ghidra symbol: FUN_1e5dcf29850
 * Signature: undefined FUN_1e5dcf29850(void)
 */

undefined8
FUN_1e5dcf29850(undefined8 *param_1,longlong param_2,int param_3,undefined8 param_4,int param_5,
               undefined4 param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  undefined8 uVar8;
  longlong lVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ulonglong uVar16;
  longlong local_res10;
  int local_res18;
  int local_148;
  int local_144;
  longlong local_120;
  uint local_110 [8];
  uint local_f0 [8];
  uint local_d0 [8];
  uint local_b0 [28];
  
  piVar4 = (int *)*param_1;
  iVar14 = ((param_5 == 0x10) + 1) * (int)param_4;
  if (param_7 == 0) {
    uVar8 = FUN_1e5dcf28de0(param_1,param_2,param_3,param_4,*piVar4,piVar4[1],param_5,param_6);
    return uVar8;
  }
  iVar15 = piVar4[1];
  iVar10 = *piVar4;
  if ((((((iVar10 < 0) || (iVar15 < 0)) ||
        ((iVar15 != 0 && ((int)(0x7fffffff / (longlong)iVar15) < iVar10)))) ||
       ((iVar10 = iVar10 * iVar15, iVar10 < 0 || (iVar14 < 0)))) ||
      ((iVar14 != 0 && ((int)(0x7fffffff / (longlong)iVar14) < iVar10)))) ||
     (lVar9 = _malloc_base((longlong)(iVar10 * iVar14)), lVar9 == 0)) {
    uVar8 = 0;
  }
  else {
    local_144 = 0;
    local_120 = 0;
    local_res10 = param_2;
    local_res18 = param_3;
    do {
      piVar4 = (int *)*param_1;
      local_f0[0] = 0;
      local_f0[1] = 4;
      local_f0[2] = 0;
      local_f0[3] = 2;
      local_f0[4] = 0;
      local_f0[5] = 1;
      local_f0[6] = 0;
      uVar1 = *(uint *)((longlong)local_f0 + local_120);
      local_d0[0] = 8;
      local_d0[1] = 8;
      local_d0[2] = 4;
      local_d0[3] = 4;
      local_d0[4] = 2;
      local_d0[5] = 2;
      local_d0[6] = 1;
      uVar2 = *(uint *)((longlong)local_d0 + local_120);
      uVar6 = (ulonglong)(~uVar1 + uVar2 + *piVar4) / (ulonglong)uVar2;
      local_b0[0] = 0;
      local_b0[1] = 0;
      local_b0[2] = 4;
      local_b0[3] = 0;
      local_b0[4] = 2;
      local_b0[5] = 0;
      local_b0[6] = 1;
      uVar3 = *(uint *)((longlong)local_b0 + local_120);
      local_110[4] = 4;
      local_110[5] = 2;
      local_110[6] = 2;
      iVar15 = (int)uVar6;
      local_110[0] = 8;
      local_110[1] = 8;
      local_110[2] = 8;
      local_110[3] = 4;
      if ((iVar15 != 0) &&
         (uVar7 = (piVar4[1] + *(uint *)((longlong)local_110 + local_120) + ~uVar3) /
                  *(uint *)((longlong)local_110 + local_120), uVar7 != 0)) {
        uVar11 = ((iVar15 * piVar4[2] * param_5 + 7 >> 3) + 1) * uVar7;
        iVar10 = FUN_1e5dcf28de0(param_1,local_res10,local_res18,(int)param_4,iVar15,uVar7,param_5,
                                 param_6);
        if (iVar10 == 0) {
          thunk_FUN_1e5dd0e06e0(lVar9);
          return 0;
        }
        param_7 = 0;
        if (0 < (int)uVar7) {
          local_148 = 0;
          do {
            if (0 < iVar15) {
              piVar4 = (int *)*param_1;
              lVar5 = param_1[3];
              iVar10 = *(int *)((longlong)local_110 + local_120);
              iVar12 = uVar1 * iVar14;
              uVar16 = uVar6;
              iVar13 = local_148;
              do {
                FUN_1e5dd16b4d0((longlong)iVar12 +
                                (ulonglong)((iVar10 * param_7 + uVar3) * *piVar4 * iVar14) + lVar9,
                                iVar13 + lVar5,(longlong)iVar14);
                iVar13 = iVar13 + iVar14;
                iVar12 = iVar12 + uVar2 * iVar14;
                uVar16 = uVar16 - 1;
              } while (uVar16 != 0);
            }
            param_7 = param_7 + 1;
            local_148 = local_148 + iVar15 * iVar14;
          } while (param_7 < (int)uVar7);
        }
        thunk_FUN_1e5dd0e06e0(param_1[3]);
        local_res18 = local_res18 - uVar11;
        local_res10 = local_res10 + (ulonglong)uVar11;
      }
      local_144 = local_144 + 1;
      local_120 = local_120 + 4;
    } while (local_144 < 7);
    param_1[3] = lVar9;
    uVar8 = 1;
  }
  return uVar8;
}

