/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08bbb0
 * RVA: 0x48BBB0
 * Ghidra symbol: FUN_1e5dd08bbb0
 * Signature: undefined FUN_1e5dd08bbb0(void)
 */

ulonglong FUN_1e5dd08bbb0(uint *param_1,undefined8 param_2,byte *param_3)

{
  uint *puVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong local_res8;
  
  if (((param_1 == (uint *)0x0) || (*(undefined8 **)(param_1 + 8) == (undefined8 *)0x0)) ||
     (param_3 == (byte *)0x0)) {
    return 0xb;
  }
  **(undefined8 **)(param_1 + 8) = 0xffffffffffffffff;
  uVar9 = 0;
  *(undefined8 *)(*(longlong *)(param_1 + 8) + 8) = 0;
  *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x10) = 0xffffffffffffffff;
  *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x18) = 0;
  *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x20) = 0xffffffffffffffff;
  *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x28) = 0;
  *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x30) = 0xffffffffffffffff;
  *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x38) = 0;
  *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x40) = 0xffffffffffffffff;
  *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x48) = 0;
  if (1 < *param_1) {
    *param_1 = 1;
  }
  *(undefined1 *)(param_1 + 0x32) = 0;
  if ((uint)*param_3 * 4 + 4 != param_1[1]) {
    return 0xb;
  }
  if (0xf < param_1[2]) {
    return 0xb;
  }
  uVar6 = param_1[1] - 4;
  iVar4 = *(int *)(param_3 + uVar6);
  uVar10 = (ulonglong)uVar6;
  iVar5 = thunk_FUN_1e5dd090ee0(param_3,uVar6,0);
  if (iVar5 == iVar4) {
    if ((param_3[1] & 0x3c) != 0) {
      return 8;
    }
    puVar1 = param_1 + 4;
    local_res8 = 2;
    if ((param_3[1] & 0x40) == 0) {
      puVar1[0] = 0xffffffff;
      puVar1[1] = 0xffffffff;
    }
    else {
      uVar7 = FUN_1e5dd094640(puVar1,0,param_3,&local_res8,uVar10);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      lVar8 = FUN_1e5dd08a410(param_1);
      if (lVar8 == 0) goto LAB_1e5dd08bde9;
    }
    if ((char)param_3[1] < '\0') {
      uVar7 = FUN_1e5dd094640(param_1 + 6,0,param_3,&local_res8,uVar10);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
    }
    else {
      param_1[6] = 0xffffffff;
      param_1[7] = 0xffffffff;
    }
    bVar3 = param_3[1];
    uVar7 = uVar9;
    if ((ulonglong)(bVar3 & 3) != 0xffffffffffffffff) {
      do {
        uVar6 = FUN_1e5dd0947a0(*(longlong *)(param_1 + 8) + uVar9,param_2,param_3,&local_res8,
                                uVar10);
        if (uVar6 != 0) {
          FUN_1e5dd089ce0(*(undefined8 *)(param_1 + 8),param_2);
          return (ulonglong)uVar6;
        }
        uVar7 = uVar7 + 1;
        uVar9 = uVar9 + 0x10;
      } while (uVar7 < (ulonglong)(bVar3 & 3) + 1);
    }
    do {
      if (uVar10 <= local_res8) {
        return 0;
      }
      pbVar2 = param_3 + local_res8;
      local_res8 = local_res8 + 1;
    } while (*pbVar2 == 0);
    FUN_1e5dd089ce0(*(undefined8 *)(param_1 + 8),param_2);
    uVar9 = 8;
  }
  else {
LAB_1e5dd08bde9:
    uVar9 = 9;
  }
  return uVar9;
}

