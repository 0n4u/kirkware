/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd111000
 * RVA: 0x511000
 * Ghidra symbol: FUN_1e5dd111000
 * Signature: undefined FUN_1e5dd111000(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1e5dd111000(longlong param_1,undefined8 param_2,longlong param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  undefined1 local_28 [16];
  
  iVar2 = FUN_1e5dd108150(param_1 + 8,0);
  if ((iVar2 != 1) || (iVar2 = FUN_1e5dd108150(param_1 + 8,1), iVar2 != 1)) {
    return -0x4e80;
  }
  FUN_1e5dd108220(local_28);
  iVar2 = FUN_1e5dd10a4d0(param_3,param_2,param_2);
  if (iVar2 != 0) goto LAB_1e5dd1113a9;
  if (*(longlong *)(param_1 + 0x90) == 0) {
    iVar2 = FUN_1e5dd10a300(param_3,param_3,param_1 + 8);
LAB_1e5dd111135:
    if (iVar2 != 0) goto LAB_1e5dd1113a9;
    _DAT_1e5dd3e8a78 = _DAT_1e5dd3e8a78 + 1;
    if (*(longlong *)(param_1 + 0x18) == 0) {
      iVar2 = FUN_1e5dd10b3c0(param_3,param_3,3);
      if (iVar2 == 0) {
        sVar1 = *(short *)(param_3 + 8);
        while ((sVar1 < 0 && (iVar3 = FUN_1e5dd105390(param_3,0), iVar3 != 0))) {
          iVar2 = FUN_1e5dd1052d0(param_3,param_3,param_1 + 8);
          if (iVar2 != 0) goto LAB_1e5dd1113a9;
          sVar1 = *(short *)(param_3 + 8);
        }
      }
    }
    else {
      iVar2 = FUN_1e5dd1052d0(param_3,param_3);
      if (iVar2 == 0) {
        iVar3 = FUN_1e5dd1053e0(param_3,param_1 + 8);
        while ((-1 < iVar3 && (iVar2 = FUN_1e5dd10b210(param_3,param_3,param_1 + 8), iVar2 == 0))) {
          iVar3 = FUN_1e5dd1053e0(param_3,param_1 + 8);
        }
      }
    }
    if (iVar2 == 0) {
      iVar2 = FUN_1e5dd10a4d0(param_3,param_3,param_2);
      if (iVar2 != 0) goto LAB_1e5dd1113a9;
      if (*(longlong *)(param_1 + 0x90) == 0) {
        iVar2 = FUN_1e5dd10a300(param_3,param_3,param_1 + 8);
      }
      else {
        if (((*(short *)(param_3 + 8) < 0) && (iVar2 = FUN_1e5dd105390(param_3,0), iVar2 != 0)) ||
           (uVar4 = FUN_1e5dd1052e0(param_3), (ulonglong)(*(longlong *)(param_1 + 0x78) * 2) < uVar4
           )) goto LAB_1e5dd1110b7;
        iVar2 = (**(code **)(param_1 + 0x90))(param_3);
        if (iVar2 == 0) {
          sVar1 = *(short *)(param_3 + 8);
          while ((sVar1 < 0 && (iVar3 = FUN_1e5dd105390(param_3,0), iVar3 != 0))) {
            iVar2 = FUN_1e5dd1052d0(param_3,param_3,param_1 + 8);
            if (iVar2 != 0) goto LAB_1e5dd1112d5;
            sVar1 = *(short *)(param_3 + 8);
          }
          iVar3 = FUN_1e5dd1053e0(param_3,param_1 + 8);
          while ((-1 < iVar3 && (iVar2 = FUN_1e5dd10b210(param_3,param_3,param_1 + 8), iVar2 == 0)))
          {
            iVar3 = FUN_1e5dd1053e0(param_3,param_1 + 8);
          }
        }
      }
LAB_1e5dd1112d5:
      if (iVar2 != 0) goto LAB_1e5dd1113a9;
      _DAT_1e5dd3e8a78 = _DAT_1e5dd3e8a78 + 1;
      iVar2 = FUN_1e5dd1052d0(param_3,param_3,param_1 + 0x28);
      if (iVar2 == 0) {
        iVar3 = FUN_1e5dd1053e0(param_3,param_1 + 8);
        while ((-1 < iVar3 && (iVar2 = FUN_1e5dd10b210(param_3,param_3,param_1 + 8), iVar2 == 0))) {
          iVar3 = FUN_1e5dd1053e0(param_3,param_1 + 8);
        }
      }
    }
    if ((((iVar2 == 0) && (iVar2 = FUN_1e5dd105180(local_28,param_1 + 8,1), iVar2 == 0)) &&
        (iVar2 = FUN_1e5dd10b0e0(local_28,2), iVar2 == 0)) &&
       ((iVar2 = FUN_1e5dd107220(param_3,param_3,local_28,param_1 + 8,0), iVar2 == 0 &&
        (iVar3 = FUN_1e5dd108150(param_3,0), iVar3 != param_4)))) {
      iVar2 = FUN_1e5dd10b510(param_3,param_1 + 8,param_3);
    }
  }
  else {
    if (((-1 < *(short *)(param_3 + 8)) || (iVar2 = FUN_1e5dd105390(param_3,0), iVar2 == 0)) &&
       (uVar4 = FUN_1e5dd1052e0(param_3), uVar4 <= (ulonglong)(*(longlong *)(param_1 + 0x78) * 2)))
    {
      iVar2 = (**(code **)(param_1 + 0x90))(param_3);
      if (iVar2 == 0) {
        sVar1 = *(short *)(param_3 + 8);
        while ((sVar1 < 0 && (iVar3 = FUN_1e5dd105390(param_3,0), iVar3 != 0))) {
          iVar2 = FUN_1e5dd1052d0(param_3,param_3,param_1 + 8);
          if (iVar2 != 0) goto LAB_1e5dd111135;
          sVar1 = *(short *)(param_3 + 8);
        }
        iVar3 = FUN_1e5dd1053e0(param_3,param_1 + 8);
        while ((-1 < iVar3 && (iVar2 = FUN_1e5dd10b210(param_3,param_3,param_1 + 8), iVar2 == 0))) {
          iVar3 = FUN_1e5dd1053e0(param_3,param_1 + 8);
        }
      }
      goto LAB_1e5dd111135;
    }
LAB_1e5dd1110b7:
    iVar2 = -0x4f80;
  }
LAB_1e5dd1113a9:
  FUN_1e5dd107710(local_28);
  return iVar2;
}

