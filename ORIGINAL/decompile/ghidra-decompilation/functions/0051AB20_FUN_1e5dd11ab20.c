/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11ab20
 * RVA: 0x51AB20
 * Ghidra symbol: FUN_1e5dd11ab20
 * Signature: undefined FUN_1e5dd11ab20(void)
 */

int FUN_1e5dd11ab20(longlong param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4,
                   int param_5)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 local_70 [8];
  short local_68;
  undefined1 local_60 [16];
  undefined1 local_50 [24];
  
  uVar6 = (uint)param_4;
  uVar7 = 2;
  if (uVar6 < 0x401) {
    uVar7 = 0;
  }
  FUN_1e5dd108220(local_70);
  FUN_1e5dd108220(local_60);
  FUN_1e5dd108220(local_50);
  if (((param_5 < 3) || ((param_4 & 1) != 0)) || (uVar6 < 0x400)) {
    iVar1 = -0x4080;
LAB_1e5dd11ae8f:
    FUN_1e5dd107710(local_70);
    FUN_1e5dd107710(local_60);
    FUN_1e5dd107710(local_50);
  }
  else {
    iVar1 = FUN_1e5dd10a240(param_1 + 0x20,(longlong)param_5);
    if (iVar1 == 0) {
      uVar5 = (param_4 & 0xffffffff) >> 1;
      iVar1 = FUN_1e5dd107cb0(param_1 + 0x40,uVar5,uVar7,param_2,param_3);
      while (iVar1 == 0) {
        iVar1 = FUN_1e5dd107cb0(param_1 + 0x50,uVar5,uVar7,param_2,param_3);
        if (iVar1 != 0) goto LAB_1e5dd11ae8f;
        iVar1 = FUN_1e5dd10b510(local_70,param_1 + 0x40,param_1 + 0x50);
        if (iVar1 != 0) goto LAB_1e5dd11ae8f;
        uVar3 = FUN_1e5dd1052e0(local_70);
        if (((uint)(param_4 >> 1) & 0x7fffffff) - 99 < uVar3) {
          if (local_68 < 0) {
            FUN_1e5dd10b520(param_1 + 0x40,param_1 + 0x50);
          }
          iVar1 = FUN_1e5dd10b3c0(param_1 + 0x40,param_1 + 0x40,1);
          if (iVar1 != 0) goto LAB_1e5dd11ae8f;
          iVar1 = FUN_1e5dd10b3c0(param_1 + 0x50,param_1 + 0x50,1);
          if (((iVar1 != 0) ||
              (iVar1 = FUN_1e5dd10a4d0(local_70,param_1 + 0x40,param_1 + 0x50), iVar1 != 0)) ||
             (iVar1 = FUN_1e5dd107750(local_60,param_1 + 0x20,local_70), iVar1 != 0))
          goto LAB_1e5dd11ae8f;
          iVar1 = FUN_1e5dd105390(local_60,1);
          if (iVar1 == 0) {
            iVar1 = FUN_1e5dd107750(local_60,param_1 + 0x40,param_1 + 0x50);
            if (((iVar1 != 0) || (iVar1 = FUN_1e5dd1055c0(local_50,0,local_70,local_60), iVar1 != 0)
                ) || (iVar1 = FUN_1e5dd108230(param_1 + 0x30,param_1 + 0x20,local_50), iVar1 != 0))
            goto LAB_1e5dd11ae8f;
            uVar3 = FUN_1e5dd1052e0(param_1 + 0x30);
            if (uVar6 + 1 >> 1 < uVar3) {
              iVar1 = FUN_1e5dd105180(param_1 + 0x40,param_1 + 0x40,1);
              if (((iVar1 == 0) &&
                  (iVar1 = FUN_1e5dd105180(param_1 + 0x50,param_1 + 0x50,1), iVar1 == 0)) &&
                 (iVar1 = FUN_1e5dd10a4d0(param_1 + 0x10,param_1 + 0x40,param_1 + 0x50), iVar1 == 0)
                 ) {
                uVar4 = FUN_1e5dd10b1f0(param_1 + 0x10);
                *(undefined8 *)(param_1 + 8) = uVar4;
                iVar1 = FUN_1e5dd1301e0(param_1 + 0x40,param_1 + 0x50,param_1 + 0x30,param_1 + 0x60,
                                        param_1 + 0x70,param_1 + 0x80);
                if ((iVar1 == 0) && (iVar1 = FUN_1e5dd11a520(param_1), iVar1 == 0)) {
                  FUN_1e5dd107710(local_70);
                  FUN_1e5dd107710(local_60);
                  FUN_1e5dd107710(local_50);
                  return 0;
                }
              }
              goto LAB_1e5dd11ae5f;
            }
          }
        }
        iVar1 = FUN_1e5dd107cb0(param_1 + 0x40,uVar5,uVar7,param_2,param_3);
      }
      FUN_1e5dd107710(local_70);
      FUN_1e5dd107710(local_60);
      FUN_1e5dd107710(local_50);
    }
    else {
LAB_1e5dd11ae5f:
      FUN_1e5dd107710(local_70);
      FUN_1e5dd107710(local_60);
      FUN_1e5dd107710(local_50);
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  FUN_1e5dd11aa80(param_1);
  iVar2 = iVar1 + -0x4180;
  if ((-iVar1 & 0xffffff80U) != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}

