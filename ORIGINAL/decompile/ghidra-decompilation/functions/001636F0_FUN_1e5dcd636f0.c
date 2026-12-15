/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd636f0
 * RVA: 0x1636F0
 * Ghidra symbol: FUN_1e5dcd636f0
 * Signature: undefined FUN_1e5dcd636f0(void)
 */

void FUN_1e5dcd636f0(longlong *param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  
  do {
    pbVar5 = (byte *)*param_1;
    if (*(uint *)((longlong)param_1 + 0x14) < 4) {
      *(int *)(param_1 + 3) = (int)param_1[3] + 1;
      iVar6 = (int)param_1[1] + 1;
      *param_1 = (longlong)(pbVar5 + 1);
      *(int *)(param_1 + 1) = iVar6;
      if (iVar6 == *(int *)((longlong)param_1 + 0xc)) {
LAB_1e5dcd637c8:
        FUN_1e5dcd62790(param_1);
      }
    }
    else {
      bVar3 = pbVar5[2];
      uVar7 = (uint)pbVar5[1] ^ *(uint *)((longlong)param_1 + (ulonglong)*pbVar5 * 4 + 0x8c);
      lVar1 = (ulonglong)
              (((((uint)bVar3 * 8 ^ *(uint *)((longlong)param_1 + (ulonglong)pbVar5[3] * 4 + 0x8c))
                 << 5 ^ uVar7) & *(uint *)(param_1 + 7)) + 0x10400) * 4;
      uVar4 = *(undefined4 *)(param_1[5] + lVar1);
      *(int *)(param_1[5] + lVar1) = (int)param_1[1];
      lVar2 = (ulonglong)((((uint)bVar3 << 8 ^ uVar7) & 0xffff) + 0x400) * 4;
      *(undefined4 *)(lVar2 + param_1[5]) = *(undefined4 *)(lVar1 + param_1[5]);
      *(undefined4 *)(param_1[5] + (ulonglong)(uVar7 & 0x3ff) * 4) =
           *(undefined4 *)(lVar2 + param_1[5]);
      *(undefined4 *)(param_1[6] + (ulonglong)*(uint *)(param_1 + 3) * 4) = uVar4;
      *(int *)(param_1 + 3) = (int)param_1[3] + 1;
      *param_1 = *param_1 + 1;
      iVar6 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar6;
      if (iVar6 == *(int *)((longlong)param_1 + 0xc)) goto LAB_1e5dcd637c8;
    }
    param_2 = param_2 + -1;
    if (param_2 == 0) {
      return;
    }
  } while( true );
}

