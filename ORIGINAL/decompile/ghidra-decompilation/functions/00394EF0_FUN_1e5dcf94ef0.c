/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf94ef0
 * RVA: 0x394EF0
 * Ghidra symbol: FUN_1e5dcf94ef0
 * Signature: undefined FUN_1e5dcf94ef0(void)
 */

undefined8 FUN_1e5dcf94ef0(longlong param_1,longlong param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  sbyte sVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint local_res8 [2];
  
  uVar4 = (**(code **)(param_1 + 0x2a0))(param_1,0x676c7966,param_2,param_1 + 0x400);
  if ((char)uVar4 == -0x72) {
    *(undefined4 *)(param_1 + 0x400) = 0;
    iVar2 = 0;
  }
  else {
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    iVar2 = 0;
    if (*(longlong *)(*(longlong *)(param_1 + 0xd0) + 0x50) == 0) {
      iVar2 = FUN_1e5dcc2bc40(param_2);
    }
  }
  *(int *)(param_1 + 0x404) = iVar2;
  iVar2 = (**(code **)(param_1 + 0x2a0))(param_1,0x6c6f6361,param_2,local_res8);
  if (iVar2 != 0) {
    return 0x90;
  }
  sVar5 = (*(short *)(param_1 + 0x132) != 0) + 1;
  if ((uint)(0x10000 << sVar5) < local_res8[0]) {
    local_res8[0] = 0x10000 << sVar5;
  }
  uVar3 = *(int *)(param_1 + 0x10) + 1;
  *(uint *)(param_1 + 0x440) = local_res8[0] >> sVar5;
  if (uVar3 <= local_res8[0] >> sVar5) goto LAB_1e5dcf95056;
  uVar8 = *(ulonglong *)(param_1 + 0xf8);
  uVar3 = uVar3 << sVar5;
  uVar9 = (ulonglong)*(ushort *)(param_1 + 0xf4) * 0x10 + uVar8;
  iVar2 = FUN_1e5dcc2bc40(param_2);
  bVar1 = false;
  uVar7 = 0x7fffffff;
  if (uVar8 < uVar9) {
    do {
      uVar6 = *(int *)(uVar8 + 8) - iVar2;
      if ((0 < (int)uVar6) && ((int)uVar6 < (int)uVar7)) {
        bVar1 = true;
        uVar7 = uVar6;
      }
      uVar8 = uVar8 + 0x10;
    } while (uVar8 < uVar9);
    if (!bVar1) goto LAB_1e5dcf95020;
  }
  else {
LAB_1e5dcf95020:
    uVar7 = *(int *)(param_2 + 8) - iVar2;
  }
  if (uVar7 < uVar3) {
    iVar2 = *(int *)(param_1 + 0x440) + -1;
    if (*(int *)(param_1 + 0x440) == 0) {
      iVar2 = 0;
    }
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    *(int *)(param_1 + 0x440) = *(int *)(param_1 + 0x10) + 1;
    local_res8[0] = uVar3;
  }
LAB_1e5dcf95056:
  uVar4 = FUN_1e5dcf79fb0(param_2,local_res8[0],param_1 + 0x448);
  return uVar4;
}

