/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09afb0
 * RVA: 0x49AFB0
 * Ghidra symbol: FUN_1e5dd09afb0
 * Signature: undefined FUN_1e5dd09afb0(void)
 */

void FUN_1e5dd09afb0(longlong *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  
  do {
    uVar1 = *(uint *)(param_1 + 3);
    uVar2 = *(uint *)(param_1 + 0xc);
    uVar5 = *(int *)((longlong)param_1 + 0x24) - uVar1;
    if ((uVar5 < uVar2) && ((uVar5 < 2 || (uVar2 = uVar5, (int)param_1[0xd] == 1)))) {
      *(int *)(param_1 + 5) = (int)param_1[5] + 1;
      *(uint *)(param_1 + 3) = uVar1 + 1;
    }
    else {
      lVar4 = *param_1;
      iVar6 = *(int *)((longlong)param_1 + 0x14) + uVar1;
      uVar7 = (ulonglong)*(ushort *)((ulonglong)uVar1 + lVar4);
      uVar3 = *(undefined4 *)(param_1[8] + uVar7 * 4);
      *(int *)(param_1[8] + uVar7 * 4) = iVar6;
      FUN_1e5dd09aca0(uVar2,iVar6,(ushort *)((ulonglong)uVar1 + lVar4),uVar3,
                      *(undefined4 *)((longlong)param_1 + 0x5c),param_1[9],(int)param_1[10],
                      *(undefined4 *)((longlong)param_1 + 0x54));
      FUN_1e5dd09bd30(param_1);
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}

