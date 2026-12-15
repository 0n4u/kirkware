/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09b5d0
 * RVA: 0x49B5D0
 * Ghidra symbol: FUN_1e5dd09b5d0
 * Signature: undefined FUN_1e5dd09b5d0(void)
 */

void FUN_1e5dd09b5d0(longlong *param_1,int param_2)

{
  longlong lVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  
  do {
    uVar8 = *(uint *)(param_1 + 3);
    uVar5 = *(uint *)(param_1 + 0xc);
    uVar4 = *(int *)((longlong)param_1 + 0x24) - uVar8;
    if ((uVar4 < uVar5) && ((uVar4 < 4 || (uVar5 = uVar4, (int)param_1[0xd] == 1)))) {
      *(int *)(param_1 + 5) = (int)param_1[5] + 1;
      *(uint *)(param_1 + 3) = uVar8 + 1;
    }
    else {
      pbVar6 = (byte *)((ulonglong)uVar8 + *param_1);
      iVar7 = *(int *)((longlong)param_1 + 0x14) + uVar8;
      bVar2 = pbVar6[2];
      uVar8 = (uint)pbVar6[1] ^ *(uint *)(&DAT_1e5dd1cbdc0 + (ulonglong)*pbVar6 * 4);
      lVar1 = (ulonglong)
              (((((uint)bVar2 * 8 ^ *(uint *)(&DAT_1e5dd1cbdc0 + (ulonglong)pbVar6[3] * 4)) << 5 ^
                uVar8) & *(uint *)(param_1 + 0xb)) + 0x10400) * 4;
      uVar3 = *(undefined4 *)(lVar1 + param_1[8]);
      *(int *)(param_1[8] + (ulonglong)(uVar8 & 0x3ff) * 4) = iVar7;
      *(int *)(param_1[8] + (ulonglong)((((uint)bVar2 << 8 ^ uVar8) & 0xffff) + 0x400) * 4) = iVar7;
      *(int *)(lVar1 + param_1[8]) = iVar7;
      FUN_1e5dd09aca0(uVar5,iVar7,pbVar6,uVar3,*(undefined4 *)((longlong)param_1 + 0x5c),param_1[9],
                      (int)param_1[10],*(undefined4 *)((longlong)param_1 + 0x54));
      FUN_1e5dd09bd30(param_1);
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}

