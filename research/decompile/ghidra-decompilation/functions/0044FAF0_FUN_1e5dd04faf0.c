/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04faf0
 * RVA: 0x44FAF0
 * Ghidra symbol: FUN_1e5dd04faf0
 * Signature: undefined FUN_1e5dd04faf0(void)
 */

int FUN_1e5dd04faf0(longlong param_1,int param_2,uint param_3,ulonglong *param_4,int param_5)

{
  undefined8 uVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  int local_res18 [2];
  
  uVar7 = (ulonglong)param_3;
  uVar5 = *(ulonglong *)(param_1 + 0x450);
  uVar4 = 0xffffffffffffffff;
  if ((uVar5 != 0) && (uVar5 != 0xffffffffffffffff)) {
    uVar4 = uVar5;
  }
  uVar5 = (ulonglong)((param_5 != 0) + param_3);
  if (uVar4 < uVar5) {
    FUN_1e5dd048c50(param_1,0xfffffffc);
    return -4;
  }
  uVar4 = uVar4 - uVar5;
  if (uVar4 < *param_4) {
    *param_4 = uVar4;
  }
  iVar2 = FUN_1e5dd0534e0(param_1,*(undefined4 *)(param_1 + 0x238));
  if (iVar2 != 0) {
    if (iVar2 != 1) {
      return iVar2;
    }
    return -7;
  }
  local_res18[0] = param_2 - param_3;
  iVar2 = FUN_1e5dd0532e0(param_1,*(undefined4 *)(param_1 + 0x238),1,
                          *(longlong *)(param_1 + 0x480) + uVar7,local_res18,0,param_4);
  if (iVar2 != 1) {
    if (iVar2 == 0) {
      iVar2 = -7;
    }
    goto LAB_1e5dd04fd2f;
  }
  iVar2 = inflateReset(param_1 + 0x178);
  if (iVar2 != 0) {
    FUN_1e5dd048c50(param_1,1);
    iVar2 = -7;
    goto LAB_1e5dd04fd2f;
  }
  uVar5 = *param_4;
  lVar6 = uVar5 + (param_5 != 0) + uVar7;
  lVar3 = FUN_1e5dd04df30(param_1,lVar6);
  if (lVar3 == 0) {
    iVar2 = -4;
    FUN_1e5dd048c50(param_1,0xfffffffc);
    goto LAB_1e5dd04fd2f;
  }
  FUN_1e5dd16b110(lVar3,0,lVar6);
  iVar2 = FUN_1e5dd0532e0(param_1,*(undefined4 *)(param_1 + 0x238),1,
                          *(longlong *)(param_1 + 0x480) + uVar7,local_res18,lVar3 + uVar7,param_4);
  if (iVar2 == 1) {
    if (uVar5 != *param_4) {
      iVar2 = -7;
      goto LAB_1e5dd04fcba;
    }
    if (param_5 != 0) {
      *(undefined1 *)(*param_4 + uVar7 + lVar3) = 0;
    }
    if (param_3 != 0) {
      FUN_1e5dd16b4d0(lVar3,*(undefined8 *)(param_1 + 0x480),uVar7);
    }
    uVar1 = *(undefined8 *)(param_1 + 0x480);
    *(longlong *)(param_1 + 0x488) = lVar6;
    *(longlong *)(param_1 + 0x480) = lVar3;
    FUN_1e5dd04de40(param_1,uVar1);
  }
  else {
    if (iVar2 == 0) {
      iVar2 = -7;
      FUN_1e5dd04de40(param_1,lVar3);
      goto LAB_1e5dd04fd2f;
    }
LAB_1e5dd04fcba:
    FUN_1e5dd04de40(param_1,lVar3);
    if (iVar2 != 1) goto LAB_1e5dd04fd2f;
  }
  if (param_2 - param_3 != local_res18[0]) {
    FUN_1e5dd044ac0(param_1,"extra compressed data");
  }
LAB_1e5dd04fd2f:
  *(undefined4 *)(param_1 + 0x170) = 0;
  return iVar2;
}

