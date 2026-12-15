/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10f030
 * RVA: 0x50F030
 * Ghidra symbol: FUN_1e5dd10f030
 * Signature: undefined FUN_1e5dd10f030(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1e5dd10f030(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  undefined1 local_28 [8];
  short local_20;
  
  FUN_1e5dd108220(local_28);
  iVar2 = FUN_1e5dd10a8b0(local_28,2,param_1 + 8,param_3,param_4);
  if ((iVar2 == 0) && (iVar2 = FUN_1e5dd10a4d0(param_2 + 0x20,param_2 + 0x20,local_28), iVar2 == 0))
  {
    if (*(longlong *)(param_1 + 0x90) == 0) {
      iVar2 = FUN_1e5dd10a300(param_2 + 0x20,param_2 + 0x20,param_1 + 8);
    }
    else {
      if (((*(short *)(param_2 + 0x28) < 0) &&
          (iVar2 = FUN_1e5dd105390(param_2 + 0x20,0), iVar2 != 0)) ||
         (uVar4 = FUN_1e5dd1052e0(param_2 + 0x20),
         (ulonglong)(*(longlong *)(param_1 + 0x78) * 2) < uVar4)) goto LAB_1e5dd10f0ed;
      iVar2 = (**(code **)(param_1 + 0x90))(param_2 + 0x20);
      if (iVar2 == 0) {
        sVar1 = *(short *)(param_2 + 0x28);
        while ((sVar1 < 0 && (iVar3 = FUN_1e5dd105390(param_2 + 0x20,0), iVar3 != 0))) {
          iVar2 = FUN_1e5dd1052d0(param_2 + 0x20,param_2 + 0x20,param_1 + 8);
          if (iVar2 != 0) goto LAB_1e5dd10f188;
          sVar1 = *(short *)(param_2 + 0x28);
        }
        iVar3 = FUN_1e5dd1053e0(param_2 + 0x20,param_1 + 8);
        while ((-1 < iVar3 &&
               (iVar2 = FUN_1e5dd10b210(param_2 + 0x20,param_2 + 0x20,param_1 + 8), iVar2 == 0))) {
          iVar3 = FUN_1e5dd1053e0(param_2 + 0x20,param_1 + 8);
        }
      }
    }
LAB_1e5dd10f188:
    if (iVar2 != 0) goto LAB_1e5dd10f3c0;
    _DAT_1e5dd3e8a78 = _DAT_1e5dd3e8a78 + 1;
    iVar2 = FUN_1e5dd10a4d0(param_2 + 0x10,param_2 + 0x10,local_28);
    if (iVar2 != 0) goto LAB_1e5dd10f3c0;
    if (*(longlong *)(param_1 + 0x90) == 0) {
      iVar2 = FUN_1e5dd10a300(param_2 + 0x10,param_2 + 0x10,param_1 + 8);
    }
    else {
      if (((*(short *)(param_2 + 0x18) < 0) &&
          (iVar2 = FUN_1e5dd105390(param_2 + 0x10,0), iVar2 != 0)) ||
         (uVar4 = FUN_1e5dd1052e0(param_2 + 0x10),
         (ulonglong)(*(longlong *)(param_1 + 0x78) * 2) < uVar4)) goto LAB_1e5dd10f0ed;
      iVar2 = (**(code **)(param_1 + 0x90))(param_2 + 0x10);
      if (iVar2 == 0) {
        sVar1 = *(short *)(param_2 + 0x18);
        while ((sVar1 < 0 && (iVar3 = FUN_1e5dd105390(param_2 + 0x10,0), iVar3 != 0))) {
          iVar2 = FUN_1e5dd1052d0(param_2 + 0x10,param_2 + 0x10,param_1 + 8);
          if (iVar2 != 0) goto LAB_1e5dd10f288;
          sVar1 = *(short *)(param_2 + 0x18);
        }
        iVar3 = FUN_1e5dd1053e0(param_2 + 0x10,param_1 + 8);
        while ((-1 < iVar3 &&
               (iVar2 = FUN_1e5dd10b210(param_2 + 0x10,param_2 + 0x10,param_1 + 8), iVar2 == 0))) {
          iVar3 = FUN_1e5dd1053e0(param_2 + 0x10,param_1 + 8);
        }
      }
    }
LAB_1e5dd10f288:
    if (iVar2 == 0) {
      _DAT_1e5dd3e8a78 = _DAT_1e5dd3e8a78 + 1;
      iVar2 = FUN_1e5dd10a4d0(local_28,local_28,local_28);
      if (iVar2 == 0) {
        if (*(longlong *)(param_1 + 0x90) == 0) {
          iVar2 = FUN_1e5dd10a300(local_28,local_28,param_1 + 8);
        }
        else {
          if (((local_20 < 0) && (iVar2 = FUN_1e5dd105390(local_28,0), iVar2 != 0)) ||
             (uVar4 = FUN_1e5dd1052e0(local_28),
             (ulonglong)(*(longlong *)(param_1 + 0x78) * 2) < uVar4)) {
LAB_1e5dd10f0ed:
            FUN_1e5dd107710(local_28);
            return -0x4f80;
          }
          iVar2 = (**(code **)(param_1 + 0x90))(local_28);
          if (iVar2 == 0) {
joined_r0x01e5dd10f31a:
            if ((local_20 < 0) && (iVar3 = FUN_1e5dd105390(local_28,0), iVar3 != 0))
            goto code_r0x01e5dd10f32f;
            iVar3 = FUN_1e5dd1053e0(local_28,param_1 + 8);
            while ((-1 < iVar3 &&
                   (iVar2 = FUN_1e5dd10b210(local_28,local_28,param_1 + 8), iVar2 == 0))) {
              iVar3 = FUN_1e5dd1053e0(local_28,param_1 + 8);
            }
          }
        }
LAB_1e5dd10f388:
        if (iVar2 == 0) {
          _DAT_1e5dd3e8a78 = _DAT_1e5dd3e8a78 + 1;
          iVar2 = FUN_1e5dd111640(param_1,param_2,param_2,local_28);
          if (iVar2 == 0) {
            iVar2 = FUN_1e5dd111640(param_1,param_2 + 0x10,param_2 + 0x10,local_28);
          }
        }
      }
    }
  }
LAB_1e5dd10f3c0:
  FUN_1e5dd107710(local_28);
  if (iVar2 == -0xe) {
    iVar2 = -0x4d00;
  }
  return iVar2;
code_r0x01e5dd10f32f:
  iVar2 = FUN_1e5dd1052d0(local_28,local_28,param_1 + 8);
  if (iVar2 != 0) goto LAB_1e5dd10f388;
  goto joined_r0x01e5dd10f31a;
}

