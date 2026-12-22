/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd111640
 * RVA: 0x511640
 * Ghidra symbol: FUN_1e5dd111640
 * Signature: undefined FUN_1e5dd111640(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1e5dd111640(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  
  uVar4 = FUN_1e5dd10a4d0(param_2,param_3,param_4);
  if ((int)uVar4 == 0) {
    if (*(longlong *)(param_1 + 0x90) == 0) {
      uVar2 = FUN_1e5dd10a300(param_2,param_2,param_1 + 8);
      uVar4 = (ulonglong)uVar2;
    }
    else {
      if (((*(short *)(param_2 + 8) < 0) && (iVar3 = FUN_1e5dd105390(param_2,0), iVar3 != 0)) ||
         (uVar4 = FUN_1e5dd1052e0(param_2), (ulonglong)(*(longlong *)(param_1 + 0x78) * 2) < uVar4))
      {
        return 0xffffb080;
      }
      uVar2 = (**(code **)(param_1 + 0x90))(param_2);
      uVar4 = (ulonglong)uVar2;
      if (uVar2 == 0) {
        sVar1 = *(short *)(param_2 + 8);
        while ((sVar1 < 0 && (iVar3 = FUN_1e5dd105390(param_2,0), iVar3 != 0))) {
          uVar2 = FUN_1e5dd1052d0(param_2,param_2,param_1 + 8);
          uVar4 = (ulonglong)uVar2;
          if (uVar2 != 0) goto LAB_1e5dd111743;
          sVar1 = *(short *)(param_2 + 8);
        }
        param_1 = param_1 + 8;
        iVar3 = FUN_1e5dd1053e0(param_2,param_1);
        while (-1 < iVar3) {
          uVar2 = FUN_1e5dd10b210(param_2,param_2,param_1);
          uVar4 = (ulonglong)uVar2;
          if (uVar2 != 0) break;
          iVar3 = FUN_1e5dd1053e0(param_2,param_1);
        }
      }
    }
LAB_1e5dd111743:
    if ((int)uVar4 == 0) {
      _DAT_1e5dd3e8a78 = _DAT_1e5dd3e8a78 + 1;
    }
  }
  return uVar4;
}

