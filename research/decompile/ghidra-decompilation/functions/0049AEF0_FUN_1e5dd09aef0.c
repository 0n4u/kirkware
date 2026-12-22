/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09aef0
 * RVA: 0x49AEF0
 * Ghidra symbol: FUN_1e5dd09aef0
 * Signature: undefined FUN_1e5dd09aef0(void)
 */

ulonglong FUN_1e5dd09aef0(longlong *param_1,longlong param_2)

{
  uint uVar1;
  undefined4 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar1 = *(uint *)(param_1 + 3);
  uVar7 = *(uint *)(param_1 + 0xc);
  uVar6 = *(int *)((longlong)param_1 + 0x24) - uVar1;
  if ((uVar6 < uVar7) && ((uVar6 < 2 || (uVar7 = uVar6, (int)param_1[0xd] == 1)))) {
    *(int *)(param_1 + 5) = (int)param_1[5] + 1;
    *(uint *)(param_1 + 3) = uVar1 + 1;
    return 0;
  }
  lVar3 = *param_1;
  iVar5 = *(int *)((longlong)param_1 + 0x14) + uVar1;
  uVar4 = (ulonglong)*(ushort *)((ulonglong)uVar1 + lVar3);
  uVar2 = *(undefined4 *)(param_1[8] + uVar4 * 4);
  *(int *)(param_1[8] + uVar4 * 4) = iVar5;
  lVar3 = FUN_1e5dd09ab30(uVar7,iVar5,(ushort *)((ulonglong)uVar1 + lVar3),uVar2,
                          *(undefined4 *)((longlong)param_1 + 0x5c),param_1[9],(int)param_1[10],
                          *(undefined4 *)((longlong)param_1 + 0x54),param_2,1);
  FUN_1e5dd09bd30(param_1);
  return lVar3 - param_2 >> 3 & 0xffffffff;
}

