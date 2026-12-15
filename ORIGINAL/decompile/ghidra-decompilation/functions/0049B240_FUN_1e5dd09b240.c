/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09b240
 * RVA: 0x49B240
 * Ghidra symbol: FUN_1e5dd09b240
 * Signature: undefined FUN_1e5dd09b240(void)
 */

void FUN_1e5dd09b240(longlong *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  
  do {
    uVar1 = *(uint *)(param_1 + 3);
    uVar6 = *(uint *)(param_1 + 0xc);
    uVar5 = *(int *)((longlong)param_1 + 0x24) - uVar1;
    if ((uVar5 < uVar6) && ((uVar5 < 3 || (uVar6 = uVar5, (int)param_1[0xd] == 1)))) {
      *(int *)(param_1 + 5) = (int)param_1[5] + 1;
      *(uint *)(param_1 + 3) = uVar1 + 1;
    }
    else {
      pbVar7 = (byte *)((ulonglong)uVar1 + *param_1);
      iVar4 = *(int *)((longlong)param_1 + 0x14) + uVar1;
      uVar3 = (ulonglong)
              ((((uint)pbVar7[2] << 8 ^
                (uint)pbVar7[1] ^ *(uint *)(&DAT_1e5dd1cbdc0 + (ulonglong)*pbVar7 * 4)) &
               *(uint *)(param_1 + 0xb)) + 0x400);
      uVar2 = *(undefined4 *)(param_1[8] + uVar3 * 4);
      *(int *)(param_1[8] +
              (ulonglong)
              (((uint)pbVar7[1] ^ *(uint *)(&DAT_1e5dd1cbdc0 + (ulonglong)*pbVar7 * 4)) & 0x3ff) * 4
              ) = iVar4;
      *(int *)(uVar3 * 4 + param_1[8]) = iVar4;
      FUN_1e5dd09aca0(uVar6,iVar4,pbVar7,uVar2,*(undefined4 *)((longlong)param_1 + 0x5c),param_1[9],
                      (int)param_1[10],*(undefined4 *)((longlong)param_1 + 0x54));
      FUN_1e5dd09bd30(param_1);
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}

