/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11d130
 * RVA: 0x51D130
 * Ghidra symbol: FUN_1e5dd11d130
 * Signature: undefined FUN_1e5dd11d130(void)
 */

int FUN_1e5dd11d130(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  undefined1 local_38 [16];
  
  iVar4 = 0;
  FUN_1e5dd108220(local_38);
  plVar1 = (longlong *)(param_1 + 0xd0);
  if (*plVar1 == 0) {
    do {
      if (10 < iVar4) {
        iVar3 = -0x4480;
        break;
      }
      iVar3 = FUN_1e5dd1075a0(plVar1,*(longlong *)(param_1 + 8) + -1,param_2,param_3);
      if ((iVar3 != 0) ||
         (iVar3 = FUN_1e5dd1075a0(local_38,*(longlong *)(param_1 + 8) + -1,param_2,param_3),
         iVar3 != 0)) break;
      lVar2 = param_1 + 0xc0;
      iVar3 = FUN_1e5dd10a4d0(lVar2,plVar1,local_38);
      if ((iVar3 != 0) || (iVar3 = FUN_1e5dd10a300(lVar2,lVar2,param_1 + 0x10), iVar3 != 0)) break;
      iVar3 = FUN_1e5dd108230(lVar2,lVar2,param_1 + 0x10);
      if (iVar3 == 0) {
        iVar3 = FUN_1e5dd10a4d0(lVar2,lVar2,local_38);
        if ((iVar3 == 0) && (iVar3 = FUN_1e5dd10a300(lVar2,lVar2,param_1 + 0x10), iVar3 == 0)) {
          iVar3 = FUN_1e5dd107220(lVar2,lVar2,param_1 + 0x20,param_1 + 0x10,param_1 + 0x90);
        }
        break;
      }
      iVar4 = iVar4 + 1;
    } while (iVar3 == -0xe);
  }
  else {
    iVar3 = FUN_1e5dd10a4d0(param_1 + 0xc0,param_1 + 0xc0,param_1 + 0xc0);
    if (((iVar3 == 0) &&
        (iVar3 = FUN_1e5dd10a300(param_1 + 0xc0,param_1 + 0xc0,param_1 + 0x10), iVar3 == 0)) &&
       (iVar3 = FUN_1e5dd10a4d0(plVar1,plVar1,plVar1), iVar3 == 0)) {
      iVar3 = FUN_1e5dd10a300(plVar1,plVar1,param_1 + 0x10);
    }
  }
  FUN_1e5dd107710(local_38);
  return iVar3;
}

