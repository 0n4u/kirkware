/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf944f0
 * RVA: 0x3944F0
 * Ghidra symbol: FUN_1e5dcf944f0
 * Signature: undefined FUN_1e5dcf944f0(void)
 */

void FUN_1e5dcf944f0(int param_1,int param_2,int param_3,int param_4,longlong param_5,
                    longlong param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int *piVar7;
  longlong lVar8;
  undefined4 local_res8;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  
  if (param_1 <= param_2) {
    local_58 = (longlong)param_4;
    local_60 = (longlong)param_3;
    lVar6 = (longlong)param_1;
    local_68 = 0;
    do {
      param_5 = param_5 + local_68;
      param_6 = param_6 + local_68;
      lVar8 = local_60;
      if (*(int *)(param_5 + local_58 * 8) < *(int *)(param_5 + local_60 * 8)) {
        lVar8 = local_58;
        local_58 = local_60;
      }
      local_60 = lVar8;
      iVar1 = *(int *)(param_5 + local_60 * 8);
      iVar2 = *(int *)(param_6 + local_60 * 8);
      iVar3 = *(int *)(param_5 + local_58 * 8);
      iVar4 = *(int *)(param_6 + local_58 * 8);
      if (iVar1 == iVar3) {
        if (iVar2 == iVar4) {
          local_res8 = 0;
          goto LAB_1e5dcf94606;
        }
      }
      else {
        local_res8 = FUN_1e5dcf753e0(iVar4 - iVar2,iVar3 - iVar1);
LAB_1e5dcf94606:
        if (lVar6 <= param_2) {
          piVar7 = (int *)(param_6 + lVar6 * 8);
          lVar8 = (param_2 - lVar6) + 1;
          do {
            iVar5 = *(int *)((longlong)piVar7 + (param_5 - param_6));
            if (iVar1 < iVar5) {
              if (iVar5 < iVar3) {
                iVar5 = FUN_1e5dcf77760(iVar5 - iVar1,local_res8);
                iVar5 = iVar5 + iVar2;
              }
              else {
                iVar5 = iVar5 + (iVar4 - iVar3);
              }
            }
            else {
              iVar5 = iVar5 + (iVar2 - iVar1);
            }
            *piVar7 = iVar5;
            piVar7 = piVar7 + 2;
            lVar8 = lVar8 + -1;
          } while (lVar8 != 0);
        }
      }
      local_68 = local_68 + 4;
    } while (local_68 < 5);
  }
  return;
}

