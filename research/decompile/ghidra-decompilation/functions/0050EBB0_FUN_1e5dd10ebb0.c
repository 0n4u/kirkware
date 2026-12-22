/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10ebb0
 * RVA: 0x50EBB0
 * Ghidra symbol: FUN_1e5dd10ebb0
 * Signature: undefined FUN_1e5dd10ebb0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1e5dd10ebb0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  
  lVar1 = param_2 + 0x20;
  uVar5 = FUN_1e5dd108230(lVar1,lVar1,param_1 + 8);
  if ((int)uVar5 == 0) {
    uVar3 = FUN_1e5dd10a4d0(param_2,param_2,lVar1);
    uVar5 = (ulonglong)uVar3;
    if (uVar3 == 0) {
      if (*(longlong *)(param_1 + 0x90) == 0) {
        uVar3 = FUN_1e5dd10a300(param_2,param_2,param_1 + 8);
        uVar5 = (ulonglong)uVar3;
      }
      else {
        if (((*(short *)(param_2 + 8) < 0) && (iVar4 = FUN_1e5dd105390(param_2,0), iVar4 != 0)) ||
           (uVar5 = FUN_1e5dd1052e0(param_2), (ulonglong)(*(longlong *)(param_1 + 0x78) * 2) < uVar5
           )) {
          return 0xffffb080;
        }
        uVar3 = (**(code **)(param_1 + 0x90))(param_2);
        uVar5 = (ulonglong)uVar3;
        if (uVar3 == 0) {
          sVar2 = *(short *)(param_2 + 8);
          while ((sVar2 < 0 && (iVar4 = FUN_1e5dd105390(param_2,0), iVar4 != 0))) {
            uVar3 = FUN_1e5dd1052d0(param_2,param_2,param_1 + 8);
            uVar5 = (ulonglong)uVar3;
            if (uVar3 != 0) goto LAB_1e5dd10ecd9;
            sVar2 = *(short *)(param_2 + 8);
          }
          iVar4 = FUN_1e5dd1053e0(param_2,param_1 + 8);
          while (-1 < iVar4) {
            uVar3 = FUN_1e5dd10b210(param_2,param_2,param_1 + 8);
            uVar5 = (ulonglong)uVar3;
            if (uVar3 != 0) break;
            iVar4 = FUN_1e5dd1053e0(param_2,param_1 + 8);
          }
        }
      }
LAB_1e5dd10ecd9:
      if ((int)uVar5 == 0) {
        _DAT_1e5dd3e8a78 = _DAT_1e5dd3e8a78 + 1;
        uVar5 = FUN_1e5dd10a240(param_2 + 0x20,1);
      }
    }
  }
  return uVar5;
}

