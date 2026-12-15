/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10e020
 * RVA: 0x50E020
 * Ghidra symbol: FUN_1e5dd10e020
 * Signature: undefined FUN_1e5dd10e020(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1e5dd10e020(longlong param_1,longlong param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined1 local_28 [8];
  short local_20;
  
  uVar4 = FUN_1e5dd105390(param_2 + 0x20,0);
  if ((int)uVar4 == 0) {
    return uVar4;
  }
  FUN_1e5dd108220(local_28);
  uVar2 = FUN_1e5dd108230(local_28,param_2 + 0x20,param_1 + 8);
  uVar4 = (ulonglong)uVar2;
  if (uVar2 != 0) goto LAB_1e5dd10e2c7;
  uVar2 = FUN_1e5dd10a4d0(param_2 + 0x10,param_2 + 0x10,local_28);
  uVar4 = (ulonglong)uVar2;
  if (uVar2 != 0) goto LAB_1e5dd10e2c7;
  if (*(longlong *)(param_1 + 0x90) == 0) {
    uVar2 = FUN_1e5dd10a300(param_2 + 0x10,param_2 + 0x10,param_1 + 8);
    uVar4 = (ulonglong)uVar2;
LAB_1e5dd10e178:
    if ((int)uVar4 != 0) goto LAB_1e5dd10e2c7;
    _DAT_1e5dd3e8a78 = _DAT_1e5dd3e8a78 + 1;
    uVar2 = FUN_1e5dd10a4d0(local_28,local_28,local_28);
    uVar4 = (ulonglong)uVar2;
    if (uVar2 != 0) goto LAB_1e5dd10e2c7;
    if (*(longlong *)(param_1 + 0x90) == 0) {
      uVar2 = FUN_1e5dd10a300(local_28,local_28,param_1 + 8);
      uVar4 = (ulonglong)uVar2;
    }
    else {
      if (((local_20 < 0) && (iVar3 = FUN_1e5dd105390(local_28,0), iVar3 != 0)) ||
         (uVar4 = FUN_1e5dd1052e0(local_28), (ulonglong)(*(longlong *)(param_1 + 0x78) * 2) < uVar4)
         ) goto LAB_1e5dd10e1ee;
      uVar2 = (**(code **)(param_1 + 0x90))(local_28);
      while (uVar4 = (ulonglong)uVar2, uVar2 == 0) {
        if ((-1 < local_20) || (iVar3 = FUN_1e5dd105390(local_28,0), iVar3 == 0)) {
          iVar3 = FUN_1e5dd1053e0(local_28,param_1 + 8);
          goto joined_r0x01e5dd10e24b;
        }
        uVar2 = FUN_1e5dd1052d0(local_28,local_28,param_1 + 8);
      }
    }
LAB_1e5dd10e278:
    if ((int)uVar4 == 0) {
      _DAT_1e5dd3e8a78 = _DAT_1e5dd3e8a78 + 1;
      uVar2 = FUN_1e5dd111640(param_1,param_2,param_2,local_28);
      uVar4 = (ulonglong)uVar2;
      if (uVar2 == 0) {
        uVar2 = FUN_1e5dd111640(param_1,param_2 + 0x10,param_2 + 0x10,local_28);
        uVar4 = (ulonglong)uVar2;
        if (uVar2 == 0) {
          uVar2 = FUN_1e5dd10a240(param_2 + 0x20,1);
          uVar4 = (ulonglong)uVar2;
        }
      }
    }
  }
  else {
    if (((-1 < *(short *)(param_2 + 0x18)) ||
        (iVar3 = FUN_1e5dd105390(param_2 + 0x10,0), iVar3 == 0)) &&
       (uVar4 = FUN_1e5dd1052e0(param_2 + 0x10),
       uVar4 <= (ulonglong)(*(longlong *)(param_1 + 0x78) * 2))) {
      uVar2 = (**(code **)(param_1 + 0x90))(param_2 + 0x10);
      uVar4 = (ulonglong)uVar2;
      if (uVar2 == 0) {
        sVar1 = *(short *)(param_2 + 0x18);
        while ((sVar1 < 0 && (iVar3 = FUN_1e5dd105390(param_2 + 0x10,0), iVar3 != 0))) {
          uVar2 = FUN_1e5dd1052d0(param_2 + 0x10,param_2 + 0x10,param_1 + 8);
          uVar4 = (ulonglong)uVar2;
          if (uVar2 != 0) goto LAB_1e5dd10e178;
          sVar1 = *(short *)(param_2 + 0x18);
        }
        iVar3 = FUN_1e5dd1053e0(param_2 + 0x10,param_1 + 8);
        while (-1 < iVar3) {
          uVar2 = FUN_1e5dd10b210(param_2 + 0x10,param_2 + 0x10,param_1 + 8);
          uVar4 = (ulonglong)uVar2;
          if (uVar2 != 0) break;
          iVar3 = FUN_1e5dd1053e0(param_2 + 0x10,param_1 + 8);
        }
      }
      goto LAB_1e5dd10e178;
    }
LAB_1e5dd10e1ee:
    uVar4 = 0xffffb080;
  }
LAB_1e5dd10e2c7:
  FUN_1e5dd107710(local_28);
  return uVar4;
joined_r0x01e5dd10e24b:
  if (iVar3 < 0) goto LAB_1e5dd10e278;
  uVar2 = FUN_1e5dd10b210(local_28,local_28,param_1 + 8);
  uVar4 = (ulonglong)uVar2;
  if (uVar2 != 0) goto LAB_1e5dd10e278;
  iVar3 = FUN_1e5dd1053e0(local_28,param_1 + 8);
  goto joined_r0x01e5dd10e24b;
}

