/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10f840
 * RVA: 0x50F840
 * Ghidra symbol: FUN_1e5dd10f840
 * Signature: undefined FUN_1e5dd10f840(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1e5dd10f840(longlong param_1,longlong param_2,undefined8 param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar2 = FUN_1e5dd10a4d0(param_2,param_3);
  if (uVar2 != 0) {
    return (ulonglong)uVar2;
  }
  if (*(longlong *)(param_1 + 0x90) == 0) {
    uVar2 = FUN_1e5dd10a300(param_2,param_2,param_1 + 8);
    uVar5 = (ulonglong)uVar2;
LAB_1e5dd10f945:
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    _DAT_1e5dd3e8a78 = _DAT_1e5dd3e8a78 + 1;
    if (*(longlong *)(param_1 + 0x18) == 0) {
      uVar2 = FUN_1e5dd10b3c0(param_2,param_2,3);
      uVar5 = (ulonglong)uVar2;
      if ((uVar2 == 0) && (*(short *)(param_2 + 8) < 0)) {
        do {
          iVar3 = FUN_1e5dd105390(param_2,0);
          if (iVar3 == 0) break;
          uVar4 = FUN_1e5dd1052d0(param_2,param_2,param_1 + 8);
          uVar5 = uVar4 & 0xffffffff;
          if ((int)uVar4 != 0) {
            return uVar4;
          }
        } while (*(short *)(param_2 + 8) < (short)uVar4);
      }
      iVar3 = (int)uVar5;
    }
    else {
      uVar2 = FUN_1e5dd1052d0(param_2,param_2);
      uVar5 = (ulonglong)uVar2;
      if (uVar2 == 0) {
        iVar3 = FUN_1e5dd1053e0(param_2,param_1 + 8);
        while (-1 < iVar3) {
          uVar2 = FUN_1e5dd10b210(param_2,param_2,param_1 + 8);
          uVar5 = (ulonglong)uVar2;
          if (uVar2 != 0) break;
          iVar3 = FUN_1e5dd1053e0(param_2,param_1 + 8);
        }
      }
      iVar3 = (int)uVar5;
    }
    if (iVar3 != 0) {
      return uVar5;
    }
    uVar2 = FUN_1e5dd10a4d0(param_2,param_2,param_3);
    if (uVar2 != 0) {
      return (ulonglong)uVar2;
    }
    if (*(longlong *)(param_1 + 0x90) == 0) {
      uVar2 = FUN_1e5dd10a300(param_2,param_2,param_1 + 8);
      uVar5 = (ulonglong)uVar2;
    }
    else {
      if (((*(short *)(param_2 + 8) < 0) && (iVar3 = FUN_1e5dd105390(param_2,0), iVar3 != 0)) ||
         (uVar5 = FUN_1e5dd1052e0(param_2), (ulonglong)(*(longlong *)(param_1 + 0x78) * 2) < uVar5))
      goto LAB_1e5dd10fa5f;
      uVar2 = (**(code **)(param_1 + 0x90))(param_2);
      uVar5 = (ulonglong)uVar2;
      if (uVar2 == 0) {
        sVar1 = *(short *)(param_2 + 8);
        while ((sVar1 < 0 && (iVar3 = FUN_1e5dd105390(param_2,0), iVar3 != 0))) {
          uVar2 = FUN_1e5dd1052d0(param_2,param_2,param_1 + 8);
          uVar5 = (ulonglong)uVar2;
          if (uVar2 != 0) goto LAB_1e5dd10fae5;
          sVar1 = *(short *)(param_2 + 8);
        }
        iVar3 = FUN_1e5dd1053e0(param_2,param_1 + 8);
        while (-1 < iVar3) {
          uVar2 = FUN_1e5dd10b210(param_2,param_2,param_1 + 8);
          uVar5 = (ulonglong)uVar2;
          if (uVar2 != 0) break;
          iVar3 = FUN_1e5dd1053e0(param_2,param_1 + 8);
        }
      }
    }
LAB_1e5dd10fae5:
    if ((int)uVar5 == 0) {
      _DAT_1e5dd3e8a78 = _DAT_1e5dd3e8a78 + 1;
      uVar2 = FUN_1e5dd1052d0(param_2,param_2,param_1 + 0x28);
      uVar5 = (ulonglong)uVar2;
      if (uVar2 == 0) {
        param_1 = param_1 + 8;
        iVar3 = FUN_1e5dd1053e0(param_2,param_1);
        while (-1 < iVar3) {
          uVar2 = FUN_1e5dd10b210(param_2,param_2,param_1);
          if (uVar2 != 0) {
            return (ulonglong)uVar2;
          }
          iVar3 = FUN_1e5dd1053e0(param_2,param_1);
          uVar5 = 0;
        }
      }
    }
  }
  else {
    if (((-1 < *(short *)(param_2 + 8)) || (iVar3 = FUN_1e5dd105390(param_2,0), iVar3 == 0)) &&
       (uVar5 = FUN_1e5dd1052e0(param_2), uVar5 <= (ulonglong)(*(longlong *)(param_1 + 0x78) * 2)))
    {
      uVar2 = (**(code **)(param_1 + 0x90))(param_2);
      uVar5 = (ulonglong)uVar2;
      if (uVar2 == 0) {
        sVar1 = *(short *)(param_2 + 8);
        while ((sVar1 < 0 && (iVar3 = FUN_1e5dd105390(param_2,0), iVar3 != 0))) {
          uVar2 = FUN_1e5dd1052d0(param_2,param_2,param_1 + 8);
          uVar5 = (ulonglong)uVar2;
          if (uVar2 != 0) goto LAB_1e5dd10f945;
          sVar1 = *(short *)(param_2 + 8);
        }
        iVar3 = FUN_1e5dd1053e0(param_2,param_1 + 8);
        while (-1 < iVar3) {
          uVar2 = FUN_1e5dd10b210(param_2,param_2,param_1 + 8);
          uVar5 = (ulonglong)uVar2;
          if (uVar2 != 0) break;
          iVar3 = FUN_1e5dd1053e0(param_2,param_1 + 8);
        }
      }
      goto LAB_1e5dd10f945;
    }
LAB_1e5dd10fa5f:
    uVar5 = 0xffffb080;
  }
  return uVar5;
}

