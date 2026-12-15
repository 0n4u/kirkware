/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf94d10
 * RVA: 0x394D10
 * Ghidra symbol: FUN_1e5dcf94d10
 * Signature: undefined FUN_1e5dcf94d10(void)
 */

int FUN_1e5dcf94d10(longlong param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  ushort uVar3;
  uint3 uVar4;
  undefined8 uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int local_res8 [2];
  uint local_res10 [2];
  undefined8 local_res18;
  
  local_res18 = *(undefined8 *)(param_2 + 0x30);
  local_res8[0] = (**(code **)(param_1 + 0x2a0))(param_1,0x68646d78,param_2,local_res10);
  if ((local_res8[0] != 0) || (local_res10[0] < 8)) {
    return 0;
  }
  local_res8[0] = FUN_1e5dcf79fb0(param_2,local_res10[0],param_1 + 0x450);
  if (local_res8[0] == 0) {
    lVar1 = *(longlong *)(param_1 + 0x450);
    uVar10 = lVar1 + 8;
    uVar3 = CONCAT11(*(undefined1 *)(lVar1 + 2),*(undefined1 *)(lVar1 + 3));
    uVar9 = (uint)uVar3;
    uVar11 = (ulonglong)local_res10[0];
    uVar4 = CONCAT21(CONCAT11(*(undefined1 *)(lVar1 + 4),*(undefined1 *)(lVar1 + 5)),
                     *(undefined1 *)(lVar1 + 6));
    uVar6 = CONCAT31(uVar4,*(byte *)(lVar1 + 7));
    uVar2 = (uVar4 & 0xff) << 8 | (uint)*(byte *)(lVar1 + 7);
    if (uVar6 < 0xffff0000) {
      uVar2 = uVar6;
    }
    uVar7 = 0;
    if ((uVar9 - 1 < 0xff) && (uVar2 == (*(int *)(param_1 + 0x10) + 5U & 0xfffffffc))) {
      uVar5 = FUN_1e5dcf7cd80(local_res18,8,0,uVar9,0,local_res8);
      *(undefined8 *)(param_1 + 0x468) = uVar5;
      if (local_res8[0] == 0) {
        uVar8 = uVar7;
        if (uVar3 != 0) {
          do {
            if (uVar11 + lVar1 < uVar10 + uVar2) break;
            uVar6 = (int)uVar8 + 1;
            uVar8 = (ulonglong)uVar6;
            *(ulonglong *)(uVar7 + *(longlong *)(param_1 + 0x468)) = uVar10;
            uVar7 = uVar7 + 8;
            uVar10 = uVar10 + uVar2;
          } while (uVar6 < uVar9);
        }
        FUN_1e5dd0cfb00(*(undefined8 *)(param_1 + 0x468),uVar8,8,&LAB_1e5dcf91ab0);
        *(uint *)(param_1 + 0x458) = local_res10[0];
        *(int *)(param_1 + 0x45c) = (int)uVar8;
        *(uint *)(param_1 + 0x460) = uVar2;
        return local_res8[0];
      }
    }
    FUN_1e5dcf7aa80(param_2,param_1 + 0x450);
    *(undefined4 *)(param_1 + 0x458) = 0;
  }
  return local_res8[0];
}

