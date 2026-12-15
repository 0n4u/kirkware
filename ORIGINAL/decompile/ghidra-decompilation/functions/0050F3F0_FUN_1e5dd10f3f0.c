/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10f3f0
 * RVA: 0x50F3F0
 * Ghidra symbol: FUN_1e5dd10f3f0
 * Signature: undefined FUN_1e5dd10f3f0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1e5dd10f3f0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  undefined1 local_18 [16];
  
  FUN_1e5dd108220(local_18);
  iVar2 = FUN_1e5dd10a8b0(local_18,2,param_1 + 8,param_3,param_4);
  if ((iVar2 == 0) && (iVar2 = FUN_1e5dd10a4d0(param_2,param_2,local_18), iVar2 == 0)) {
    if (*(longlong *)(param_1 + 0x90) == 0) {
      iVar2 = FUN_1e5dd10a300(param_2,param_2,param_1 + 8);
    }
    else {
      if (((*(short *)(param_2 + 8) < 0) && (iVar2 = FUN_1e5dd105390(param_2,0), iVar2 != 0)) ||
         (uVar4 = FUN_1e5dd1052e0(param_2), (ulonglong)(*(longlong *)(param_1 + 0x78) * 2) < uVar4))
      {
        FUN_1e5dd107710(local_18);
        return -0x4f80;
      }
      iVar2 = (**(code **)(param_1 + 0x90))(param_2);
      if (iVar2 == 0) {
        sVar1 = *(short *)(param_2 + 8);
        while ((sVar1 < 0 && (iVar3 = FUN_1e5dd105390(param_2,0), iVar3 != 0))) {
          iVar2 = FUN_1e5dd1052d0(param_2,param_2,param_1 + 8);
          if (iVar2 != 0) goto LAB_1e5dd10f535;
          sVar1 = *(short *)(param_2 + 8);
        }
        iVar3 = FUN_1e5dd1053e0(param_2,param_1 + 8);
        while ((-1 < iVar3 && (iVar2 = FUN_1e5dd10b210(param_2,param_2,param_1 + 8), iVar2 == 0))) {
          iVar3 = FUN_1e5dd1053e0(param_2,param_1 + 8);
        }
      }
    }
LAB_1e5dd10f535:
    if (iVar2 == 0) {
      _DAT_1e5dd3e8a78 = _DAT_1e5dd3e8a78 + 1;
      iVar2 = FUN_1e5dd10a4d0(param_2 + 0x20,param_2 + 0x20,local_18);
      if (iVar2 == 0) {
        if (*(longlong *)(param_1 + 0x90) == 0) {
          iVar2 = FUN_1e5dd10a300(param_2 + 0x20,param_2 + 0x20,param_1 + 8);
        }
        else {
          if (((*(short *)(param_2 + 0x28) < 0) &&
              (iVar2 = FUN_1e5dd105390(param_2 + 0x20,0), iVar2 != 0)) ||
             (uVar4 = FUN_1e5dd1052e0(param_2 + 0x20),
             (ulonglong)(*(longlong *)(param_1 + 0x78) * 2) < uVar4)) {
            iVar2 = -0x4f80;
            goto LAB_1e5dd10f642;
          }
          iVar2 = (**(code **)(param_1 + 0x90))(param_2 + 0x20);
          if (iVar2 == 0) {
            sVar1 = *(short *)(param_2 + 0x28);
            while ((sVar1 < 0 && (iVar3 = FUN_1e5dd105390(param_2 + 0x20,0), iVar3 != 0))) {
              iVar2 = FUN_1e5dd1052d0(param_2 + 0x20,param_2 + 0x20,param_1 + 8);
              if (iVar2 != 0) goto LAB_1e5dd10f638;
              sVar1 = *(short *)(param_2 + 0x28);
            }
            iVar3 = FUN_1e5dd1053e0(param_2 + 0x20,param_1 + 8);
            while ((-1 < iVar3 &&
                   (iVar2 = FUN_1e5dd10b210(param_2 + 0x20,param_2 + 0x20,param_1 + 8), iVar2 == 0))
                  ) {
              iVar3 = FUN_1e5dd1053e0(param_2 + 0x20,param_1 + 8);
            }
          }
        }
LAB_1e5dd10f638:
        if (iVar2 == 0) {
          _DAT_1e5dd3e8a78 = _DAT_1e5dd3e8a78 + 1;
        }
      }
    }
  }
LAB_1e5dd10f642:
  FUN_1e5dd107710(local_18);
  if (iVar2 == -0xe) {
    iVar2 = -0x4d00;
  }
  return iVar2;
}

