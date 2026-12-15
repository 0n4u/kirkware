/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09bc50
 * RVA: 0x49BC50
 * Ghidra symbol: FUN_1e5dd09bc50
 * Signature: undefined FUN_1e5dd09bc50(void)
 */

void FUN_1e5dd09bc50(longlong *param_1,int param_2)

{
  longlong lVar1;
  byte bVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  
  do {
    uVar6 = *(uint *)(param_1 + 3);
    if (*(int *)((longlong)param_1 + 0x24) - uVar6 < 4) {
      *(int *)(param_1 + 5) = (int)param_1[5] + 1;
      *(uint *)(param_1 + 3) = uVar6 + 1;
    }
    else {
      pbVar4 = (byte *)((ulonglong)uVar6 + *param_1);
      iVar5 = *(int *)((longlong)param_1 + 0x14) + uVar6;
      bVar2 = pbVar4[2];
      uVar6 = (uint)pbVar4[1] ^ *(uint *)(&DAT_1e5dd1cbdc0 + (ulonglong)*pbVar4 * 4);
      lVar1 = (ulonglong)
              (((((uint)bVar2 * 8 ^ *(uint *)(&DAT_1e5dd1cbdc0 + (ulonglong)pbVar4[3] * 4)) << 5 ^
                uVar6) & *(uint *)(param_1 + 0xb)) + 0x10400) * 4;
      uVar3 = *(undefined4 *)(lVar1 + param_1[8]);
      *(int *)(param_1[8] + (ulonglong)(uVar6 & 0x3ff) * 4) = iVar5;
      *(int *)(param_1[8] + (ulonglong)((((uint)bVar2 << 8 ^ uVar6) & 0xffff) + 0x400) * 4) = iVar5;
      *(int *)(lVar1 + param_1[8]) = iVar5;
      *(undefined4 *)(param_1[9] + (ulonglong)*(uint *)(param_1 + 10) * 4) = uVar3;
      FUN_1e5dd09bd30();
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}

