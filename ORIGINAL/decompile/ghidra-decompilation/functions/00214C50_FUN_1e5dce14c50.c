/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce14c50
 * RVA: 0x214C50
 * Ghidra symbol: FUN_1e5dce14c50
 * Signature: undefined FUN_1e5dce14c50(void)
 */

bool FUN_1e5dce14c50(longlong param_1,uint *param_2,uint param_3,code *param_4,undefined8 param_5,
                    int param_6)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 local_48;
  undefined4 local_40;
  uint local_3c;
  undefined8 local_38;
  ushort local_30;
  undefined8 local_2e;
  undefined8 local_26;
  undefined8 local_1e;
  undefined8 local_16;
  undefined4 local_e;
  undefined2 local_a;
  
  uVar4 = *param_2;
  uVar5 = (ulonglong)uVar4;
  bVar2 = true;
  if (0x1f < uVar4) goto LAB_1e5dce14c92;
  if ((uVar4 == 10) && ((param_3 >> 0x1a & 1) != 0)) {
    bVar2 = true;
LAB_1e5dce14c87:
    if (!bVar2) {
      return false;
    }
  }
  else {
    bVar2 = false;
    if ((uVar4 != 9) || ((param_3 >> 10 & 1) == 0)) goto LAB_1e5dce14c87;
  }
  bVar2 = false;
LAB_1e5dce14c92:
  if (param_6 != 4) {
    if (uVar4 == 0x7f) {
      return false;
    }
    if (uVar4 - 0xe000 < 0x1900) {
      return false;
    }
  }
  if (0xffff < uVar4) {
    return false;
  }
  if ((bVar2) && ((param_3 & 0x2000f) != 0)) {
    uVar1 = *(ushort *)(param_1 + 200);
    if (((param_3 & 0x20001) != 0) && (uVar5 = (ulonglong)uVar4, (uVar4 - 0x2c & 0xfffffffd) == 0))
    {
      uVar5 = (ulonglong)uVar1;
    }
    if (((param_3 & 0x20003) != 0) && ((int)uVar5 - 0xff01U < 0x5e)) {
      uVar5 = (ulonglong)((int)uVar5 - 0xfee0);
    }
    uVar4 = (uint)uVar5;
    if ((((param_3 & 1) != 0) && (9 < uVar4 - 0x30)) && (uVar4 != uVar1)) {
      if (0x2f < uVar4) {
        return false;
      }
      if ((0xac0000000000U >> (uVar5 & 0x3f) & 1) == 0) {
        return false;
      }
    }
    if ((((param_3 >> 0x11 & 1) != 0) && (9 < uVar4 - 0x30)) && (uVar4 != uVar1)) {
      if (0x3b < uVar4 - 0x2a) {
        return false;
      }
      if ((0x80000000800002bU >> ((ulonglong)(uVar4 - 0x2a) & 0x3f) & 1) == 0) {
        return false;
      }
    }
    if ((param_3 & 2) != 0) {
      if (0x36 < uVar4 - 0x30) {
        return false;
      }
      if ((0x7e0000007e03ffU >> ((ulonglong)(uVar4 - 0x30) & 0x3f) & 1) == 0) {
        return false;
      }
    }
    if (((param_3 & 4) != 0) && (uVar4 - 0x61 < 0x1a)) {
      uVar5 = (ulonglong)(uVar4 - 0x20);
    }
    uVar4 = (uint)uVar5;
    if ((param_3 & 8) != 0) {
      if (uVar4 == 0x20) {
        return false;
      }
      if (uVar4 == 9) {
        return false;
      }
      if (uVar4 == 0x3000) {
        return false;
      }
    }
    *param_2 = uVar4;
  }
  if ((param_3 >> 9 & 1) == 0) {
    return true;
  }
  local_40 = 0x200;
  local_2e = 0;
  local_26 = 0;
  local_1e = 0;
  local_16 = 0;
  local_e = 0;
  local_a = 0;
  local_48 = DAT_1e5dd3ea8c8;
  local_38 = param_5;
  local_30 = (ushort)uVar5;
  local_3c = param_3;
  iVar3 = (*param_4)(&local_48);
  if (iVar3 != 0) {
    return false;
  }
  *param_2 = (uint)local_30;
  return local_30 != 0;
}

