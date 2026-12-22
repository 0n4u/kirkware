/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf887b0
 * RVA: 0x3887B0
 * Ghidra symbol: FUN_1e5dcf887b0
 * Signature: undefined FUN_1e5dcf887b0(void)
 */

ulonglong FUN_1e5dcf887b0(longlong param_1,uint param_2)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  uint local_res8 [2];
  undefined8 local_res18 [2];
  
  uVar3 = *(undefined8 *)(param_1 + 0x98);
  if (*(longlong *)(param_1 + 0x410) == 0) {
    uVar2 = FUN_1e5dcf87fc0(param_1,0);
    local_res8[0] = (uint)uVar2;
    if (local_res8[0] != 0) {
      return uVar2;
    }
  }
  puVar1 = *(undefined4 **)(*(longlong *)(param_1 + 0x410) + 0x18);
  if (param_2 <= *(ushort *)(param_1 + 0xe)) {
    if (param_2 == 0) {
      FUN_1e5dcf7cd10(uVar3,*(undefined8 *)(param_1 + 0x20));
      *(undefined8 *)(param_1 + 0x20) = 0;
      uVar3 = FUN_1e5dcf7cf20(uVar3,*(undefined8 *)(param_1 + 0x430),local_res8);
      *(undefined8 *)(param_1 + 0x20) = uVar3;
      if (local_res8[0] != 0) {
        return (ulonglong)local_res8[0];
      }
      uVar3 = 0;
      uVar4 = 0;
    }
    else {
      lVar5 = (ulonglong)param_2 * 0x10 + *(longlong *)(puVar1 + 6);
      uVar2 = (**(code **)(*(longlong *)(param_1 + 0x2d0) + 0x158))
                        (param_1,*(undefined2 *)(lVar5 + -8),local_res18);
      local_res8[0] = (uint)uVar2;
      if (local_res8[0] != 0) {
        return uVar2;
      }
      FUN_1e5dcf7cd10(uVar3,*(undefined8 *)(param_1 + 0x20));
      *(undefined8 *)(param_1 + 0x20) = local_res18[0];
      uVar3 = *(undefined8 *)(lVar5 + -0x10);
      uVar4 = *puVar1;
    }
    uVar2 = FUN_1e5dcf87de0(param_1,uVar4,uVar3);
    return uVar2;
  }
  return 6;
}

