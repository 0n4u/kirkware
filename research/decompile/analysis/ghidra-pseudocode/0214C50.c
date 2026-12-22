/* Ghidra decompilation of payload RVA 0x214C50.
   Recorded boundary 525 bytes; Ghidra body 525 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00214c50(longlong param_1,uint *param_2,uint param_3,code *param_4,undefined8 param_5,
                 int param_6)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 uStack_48;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined8 uStack_38;
  ushort uStack_30;
  undefined8 uStack_2e;
  undefined8 uStack_26;
  undefined8 uStack_1e;
  undefined8 uStack_16;
  undefined4 uStack_e;
  undefined2 uStack_a;
  
  uVar4 = *param_2;
  uVar5 = (ulonglong)uVar4;
  bVar2 = true;
  if (0x1f < uVar4) goto LAB_00214c92;
  if ((uVar4 == 10) && ((param_3 >> 0x1a & 1) != 0)) {
    bVar2 = true;
LAB_00214c87:
    if (!bVar2) {
      return false;
    }
  }
  else {
    bVar2 = false;
    if ((uVar4 != 9) || ((param_3 >> 10 & 1) == 0)) goto LAB_00214c87;
  }
  bVar2 = false;
LAB_00214c92:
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
  uStack_40 = 0x200;
  uStack_2e = 0;
  uStack_26 = 0;
  uStack_1e = 0;
  uStack_16 = 0;
  uStack_e = 0;
  uStack_a = 0;
  uStack_48 = _DAT_007ea8c8;
  uStack_38 = param_5;
  uStack_30 = (ushort)uVar5;
  uStack_3c = param_3;
  iVar3 = (*param_4)(&uStack_48);
  if (iVar3 != 0) {
    return false;
  }
  *param_2 = (uint)uStack_30;
  return uStack_30 != 0;
}

