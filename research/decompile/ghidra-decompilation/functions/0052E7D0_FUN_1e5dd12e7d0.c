/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12e7d0
 * RVA: 0x52E7D0
 * Ghidra symbol: FUN_1e5dd12e7d0
 * Signature: undefined FUN_1e5dd12e7d0(void)
 */

int FUN_1e5dd12e7d0(longlong *param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar7;
  undefined1 local_res8 [8];
  ulonglong uVar6;
  
  if ((((param_1 != (longlong *)0x0) && (*param_1 != 0)) && (param_2 != 0)) &&
     (lVar1 = param_1[0xb], lVar1 != 0)) {
    lVar2 = *(longlong *)(lVar1 + 0x20);
    uVar5 = *(uint *)(*param_1 + 8) & 0x1f;
    uVar6 = (ulonglong)uVar5;
    if ((lVar2 != 0) && ((ulonglong)uVar5 - lVar2 < param_3)) {
      FUN_1e5dd16b4d0(lVar1 + 0x10 + lVar2);
      FUN_1e5dd0f9b40(lVar1,lVar1 + 0x10,lVar1,uVar5);
      iVar3 = FUN_1e5dd12b960(param_1,lVar1,uVar5,lVar1,local_res8);
      if (iVar3 != 0) {
        return iVar3;
      }
      lVar2 = *(longlong *)(lVar1 + 0x20);
      *(undefined8 *)(lVar1 + 0x20) = 0;
      param_2 = param_2 + ((ulonglong)uVar5 - lVar2);
      param_3 = param_3 + (lVar2 - uVar6);
    }
    uVar7 = 1;
    uVar4 = ((uVar6 - 1) + param_3) / uVar6;
    if (1 < uVar4) {
      do {
        FUN_1e5dd0f9b40(lVar1,param_2,lVar1,uVar6);
        iVar3 = FUN_1e5dd12b960(param_1,lVar1,uVar6,lVar1,local_res8);
        if (iVar3 != 0) {
          return iVar3;
        }
        param_3 = param_3 - uVar6;
        param_2 = param_2 + uVar6;
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar4);
    }
    if (param_3 != 0) {
      FUN_1e5dd16b4d0(*(longlong *)(lVar1 + 0x20) + 0x10 + lVar1,param_2,param_3);
      *(longlong *)(lVar1 + 0x20) = *(longlong *)(lVar1 + 0x20) + param_3;
    }
    return 0;
  }
  return -0x6100;
}

