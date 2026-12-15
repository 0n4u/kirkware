/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf92450
 * RVA: 0x392450
 * Ghidra symbol: FUN_1e5dcf92450
 * Signature: undefined FUN_1e5dcf92450(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dcf92450(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  uint *local_60;
  uint local_58;
  uint local_54;
  undefined8 local_50;
  int local_48;
  ushort local_44;
  ushort local_42;
  int local_40;
  ushort local_3c;
  ushort local_3a;
  int local_38;
  ulonglong local_30;
  
  local_30 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  lVar2 = *(longlong *)(param_1 + 0xa0);
  lVar3 = *(longlong *)(param_1 + 0x410);
  uVar12 = *(undefined8 *)(lVar2 + 0x30);
  local_50 = uVar12;
  uVar8 = (**(code **)(param_1 + 0x2a0))(param_1,0x67766172,lVar2,&local_54);
  local_58 = (uint)uVar8;
  if (local_58 != 0) {
    return uVar8;
  }
  iVar6 = FUN_1e5dcc2bc40(lVar2);
  uVar8 = FUN_1e5dcf7a4a0(lVar2,&DAT_1e5dd197900,&local_48);
  local_58 = (uint)uVar8;
  if (local_58 != 0) {
    return uVar8;
  }
  if ((((local_48 != 0x10000) || (local_44 != **(ushort **)(lVar3 + 0x18))) ||
      (local_54 >> 1 < (uint)local_42 * (uint)local_44)) ||
     (local_54 < ((local_3a & 1) + 1) * (local_3c + 1) * 2)) {
    return 8;
  }
  *(uint *)(lVar3 + 0x88) = local_54;
  uVar8 = FUN_1e5dcf79e20(lVar2);
  local_58 = (uint)uVar8;
  if (local_58 != 0) {
    return uVar8;
  }
  local_60 = &local_58;
  local_68 = 0;
  uVar9 = FUN_1e5dcf7cd80(uVar12,4,0,local_3c + 1);
  *(undefined8 *)(lVar3 + 0x80) = uVar9;
  if (local_58 == 0) {
    uVar14 = 0;
    uVar13 = local_54 + iVar6;
    uVar8 = 0;
    if ((local_3a & 1) == 0) {
      do {
        uVar4 = FUN_1e5dcf7a100(lVar2);
        lVar1 = uVar8 * 4;
        *(uint *)(lVar1 + *(longlong *)(lVar3 + 0x80)) = (uint)uVar4 * 2 + local_38 + iVar6;
        uVar10 = *(uint *)(*(longlong *)(lVar3 + 0x80) + lVar1);
        if (uVar10 < uVar14) {
          *(uint *)(*(longlong *)(lVar3 + 0x80) + lVar1) = uVar14;
          uVar10 = uVar14;
        }
        uVar14 = uVar10;
        if (uVar13 < *(uint *)(*(longlong *)(lVar3 + 0x80) + lVar1)) {
          *(uint *)(*(longlong *)(lVar3 + 0x80) + lVar1) = uVar13;
        }
        uVar10 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar10;
      } while (uVar10 <= local_3c);
    }
    else {
      do {
        iVar7 = FUN_1e5dcf7a060(lVar2);
        lVar1 = uVar8 * 4;
        *(int *)(lVar1 + *(longlong *)(lVar3 + 0x80)) = iVar7 + local_38 + iVar6;
        uVar10 = *(uint *)(*(longlong *)(lVar3 + 0x80) + lVar1);
        if (uVar10 < uVar14) {
          *(uint *)(*(longlong *)(lVar3 + 0x80) + lVar1) = uVar14;
          uVar10 = uVar14;
        }
        uVar14 = uVar10;
        if (uVar13 < *(uint *)(*(longlong *)(lVar3 + 0x80) + lVar1)) {
          *(uint *)(*(longlong *)(lVar3 + 0x80) + lVar1) = uVar13;
        }
        uVar10 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar10;
      } while (uVar10 <= local_3c);
    }
    *(uint *)(lVar3 + 0x78) = (uint)local_3c;
    FUN_1e5dcf79f60(lVar2);
    if (local_42 == 0) goto LAB_1e5dcf9273e;
    local_58 = FUN_1e5dcf7aad0(lVar2,local_40 + iVar6);
    uVar12 = local_50;
    if ((local_58 == 0) &&
       (local_58 = FUN_1e5dcf79e20(lVar2,(uint)local_42 * (uint)local_44 * 2), uVar12 = local_50,
       local_58 == 0)) {
      uVar14 = 0;
      local_60 = &local_58;
      local_68 = 0;
      uVar9 = FUN_1e5dcf7cd80(local_50,4,0,(uint)local_42 * (uint)local_44);
      *(undefined8 *)(lVar3 + 0x70) = uVar9;
      if (local_58 == 0) {
        uVar13 = (uint)local_42;
        if (local_42 != 0) {
          uVar10 = (uint)local_44;
          do {
            uVar11 = 0;
            if (uVar10 != 0) {
              do {
                sVar5 = FUN_1e5dcf7a100(lVar2);
                uVar13 = local_44 * uVar14 + uVar11;
                uVar11 = uVar11 + 1;
                *(int *)(*(longlong *)(lVar3 + 0x70) + (ulonglong)uVar13 * 4) = sVar5 * 4;
                uVar10 = (uint)local_44;
              } while (uVar11 < uVar10);
              uVar13 = (uint)local_42;
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < uVar13);
        }
        *(uint *)(lVar3 + 0x68) = uVar13;
        FUN_1e5dcf79f60(lVar2);
        goto LAB_1e5dcf9273e;
      }
      goto LAB_1e5dcf92774;
    }
  }
  else {
LAB_1e5dcf92774:
    FUN_1e5dcf79f60(lVar2);
  }
  FUN_1e5dcf7cd10(uVar12,*(undefined8 *)(lVar3 + 0x80));
  *(undefined8 *)(lVar3 + 0x80) = 0;
  *(undefined4 *)(lVar3 + 0x78) = 0;
LAB_1e5dcf9273e:
  return (ulonglong)local_58;
}

