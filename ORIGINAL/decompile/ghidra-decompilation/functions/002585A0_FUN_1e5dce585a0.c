/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce585a0
 * RVA: 0x2585A0
 * Ghidra symbol: FUN_1e5dce585a0
 * Signature: undefined FUN_1e5dce585a0(void)
 */

int * FUN_1e5dce585a0(undefined8 param_1,int *param_2,undefined8 *param_3)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  bool bVar11;
  undefined8 local_res8;
  
  lVar1 = DAT_1e5dd769e88;
  local_res8 = *param_3;
  iVar9 = (int)local_res8;
  if ((int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x55555555 <= iVar9) {
    *(undefined8 *)param_2 = local_res8;
    return param_2;
  }
  iVar3 = FUN_1e5dce58740(param_1,param_3);
  bVar11 = false;
  uVar7 = (ulonglong)iVar3;
  if (iVar3 < (int)(*(longlong *)(lVar1 + 8 + (longlong)iVar9 * 0x18) -
                    *(longlong *)(lVar1 + (longlong)iVar9 * 0x18) >> 2) * -0x55555555) {
    iVar3 = isalnum((uint)*(byte *)(*(longlong *)(lVar1 + (longlong)iVar9 * 0x18) + uVar7 * 0xc));
    bVar11 = iVar3 != 0;
  }
  uVar10 = 0;
  uVar8 = uVar7;
  bVar2 = bVar11;
  while( true ) {
    if ((bVar11) && (!bVar2)) {
      *(undefined8 *)param_2 = local_res8;
      return param_2;
    }
    uVar6 = (ulonglong)iVar9;
    uVar5 = (DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x5555555555555555;
    if (uVar5 <= uVar6) break;
    lVar1 = *(longlong *)(DAT_1e5dd769e88 + uVar6 * 0x18);
    if ((int)uVar8 <
        (int)(*(longlong *)(DAT_1e5dd769e88 + 8 + uVar6 * 0x18) - lVar1 >> 2) * -0x55555555) {
      iVar3 = isalnum((uint)*(byte *)(lVar1 + uVar7 * 0xc));
      bVar11 = iVar3 != 0;
      if (iVar3 == 0) {
        bVar2 = false;
      }
      else if (!bVar2) {
        iVar3 = FUN_1e5dce58860();
        *param_2 = iVar9;
LAB_1e5dce58714:
        param_2[1] = iVar3;
        return param_2;
      }
      uVar7 = uVar7 + 1;
      uVar8 = (ulonglong)((int)uVar8 + 1);
    }
    else {
      iVar9 = iVar9 + 1;
      bVar2 = false;
      local_res8 = CONCAT44(local_res8._4_4_,iVar9);
      bVar11 = false;
      uVar7 = uVar10;
      uVar8 = uVar10;
    }
  }
  uVar4 = (int)uVar5 - 1;
  if (0 < (int)uVar4) {
    uVar10 = (ulonglong)uVar4;
  }
  iVar3 = FUN_1e5dce58990(uVar6,uVar10);
  *param_2 = (int)uVar10;
  goto LAB_1e5dce58714;
}

