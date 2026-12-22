/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc5600
 * RVA: 0x3C5600
 * Ghidra symbol: FUN_1e5dcfc5600
 * Signature: undefined FUN_1e5dcfc5600(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dcfc5600(longlong param_1,longlong param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  undefined1 auStack_98 [32];
  undefined8 local_78;
  uint *local_70;
  uint local_68;
  ushort local_64 [2];
  int local_60;
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  int local_50;
  ushort local_4c;
  int local_44;
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_98;
  uVar6 = *(undefined8 *)(param_2 + 0x30);
  uVar8 = 0;
  local_64[0] = 0;
  local_44 = FUN_1e5dcc2bc40(param_2);
  local_50 = FUN_1e5dcf7a760(param_2,&local_68);
  if (local_68 != 0) {
    return (ulonglong)local_68;
  }
  uVar5 = FUN_1e5dcf7a4a0(param_2,&DAT_1e5dd1ad278,&local_50);
  local_68 = (uint)uVar5;
  if (local_68 != 0) {
    return uVar5;
  }
  if (local_50 == 0x4f54544f) {
    uVar7 = local_4c;
    if (local_4c == 0) {
      return 2;
    }
  }
  else {
    uVar5 = FUN_1e5dcfcb610(&local_50,param_2,local_64);
    uVar7 = local_64[0];
    if ((int)uVar5 != 0) {
      return uVar5;
    }
  }
  local_68 = 0;
  *(ushort *)(param_1 + 0xf4) = uVar7;
  local_70 = &local_68;
  *(int *)(param_1 + 0xf0) = local_50;
  local_78 = 0;
  uVar6 = FUN_1e5dcf7cd80(uVar6,0x10,0,uVar7);
  *(undefined8 *)(param_1 + 0xf8) = uVar6;
  if (local_68 != 0) {
    return (ulonglong)local_68;
  }
  uVar5 = FUN_1e5dcf7aad0(param_2,local_44 + 0xc);
  local_68 = (uint)uVar5;
  if (local_68 != 0) {
    return uVar5;
  }
  uVar5 = FUN_1e5dcf79e20(param_2,(ulonglong)local_4c << 4);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  local_68 = 0;
  uVar7 = uVar8;
  uVar9 = uVar8;
  if (local_4c != 0) {
    do {
      iVar3 = FUN_1e5dcf7a060(param_2);
      local_60 = iVar3;
      iStack_5c = FUN_1e5dcf7a060(param_2);
      uVar4 = FUN_1e5dcf7a060(param_2);
      uStack_58 = uVar4;
      uStack_54 = FUN_1e5dcf7a060(param_2);
      if (uVar4 <= *(uint *)(param_2 + 8)) {
        uVar4 = *(uint *)(param_2 + 8) - uVar4;
        if (uVar4 < uStack_54) {
          if ((iVar3 != 0x686d7478) && (iVar3 != 0x766d7478)) goto LAB_1e5dcfc57eb;
          uStack_54 = uVar4 & 0xfffffffc;
        }
        if (uVar7 != 0) {
          uVar2 = uVar8;
          do {
            if (*(int *)(*(longlong *)(param_1 + 0xf8) + (ulonglong)uVar2 * 0x10) == iVar3)
            goto LAB_1e5dcfc57eb;
            uVar2 = uVar2 + 1;
          } while (uVar2 < uVar7);
        }
        uVar5 = (ulonglong)uVar7;
        uVar7 = uVar7 + 1;
        piVar1 = (int *)(*(longlong *)(param_1 + 0xf8) + uVar5 * 0x10);
        *piVar1 = local_60;
        piVar1[1] = iStack_5c;
        piVar1[2] = uStack_58;
        piVar1[3] = uStack_54;
      }
LAB_1e5dcfc57eb:
      uVar9 = uVar9 + 1;
    } while (uVar9 < local_4c);
  }
  *(ushort *)(param_1 + 0xf4) = uVar7;
  FUN_1e5dcf79f60(param_2);
  if (uVar7 == 0) {
    return 2;
  }
  return (ulonglong)local_68;
}

