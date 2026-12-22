/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd095030
 * RVA: 0x495030
 * Ghidra symbol: FUN_1e5dd095030
 * Signature: undefined FUN_1e5dd095030(void)
 */

void FUN_1e5dd095030(longlong param_1,longlong *param_2,undefined8 param_3,int param_4,uint param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  
  uVar5 = (ulonglong)(*(uint *)(param_1 + 0xb78) & param_5);
  lVar6 = param_1 + ((longlong)*(int *)(param_1 + 0x2c8) * 0x10 + 0x35c2 + uVar5) * 2;
  uVar4 = (uint)param_3;
  if (uVar4 == 0xffffffff) {
    *(undefined4 *)(param_1 + 0x30 + *(longlong *)(param_1 + 0x20) * 4) = 0;
    *(longlong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) = lVar6;
    lVar11 = *(longlong *)(param_1 + 0x20) + 1;
    *(longlong *)(param_1 + 0x20) = lVar11;
    uVar4 = (int)param_2[3] - *(int *)((longlong)param_2 + 0x1c);
    iVar2 = *(int *)(param_1 + 0x2c8);
    bVar1 = *(byte *)((ulonglong)uVar4 + *param_2);
    lVar6 = param_1 + ((ulonglong)
                       ((((uint)*(byte *)((ulonglong)(uVar4 - 1) + *param_2) + param_5 * 0x100 &
                         *(uint *)(param_1 + 0xb80)) <<
                        ((byte)*(undefined4 *)(param_1 + 0xb7c) & 0x1f)) * 3) + 0x5c2) * 2;
    if (iVar2 < 7) {
      iVar9 = 8;
      iVar7 = 0;
      if (3 < iVar2) {
        iVar7 = iVar2 + -3;
      }
      *(int *)(param_1 + 0x2c8) = iVar7;
      uVar4 = 1;
      do {
        iVar9 = iVar9 + -1;
        uVar5 = (ulonglong)uVar4;
        uVar8 = bVar1 >> ((byte)iVar9 & 0x1f) & 1;
        *(uint *)(param_1 + 0x30 + lVar11 * 4) = uVar8;
        uVar4 = uVar8 + uVar4 * 2;
        *(ulonglong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) = lVar6 + uVar5 * 2;
        *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
        lVar11 = *(longlong *)(param_1 + 0x20);
      } while (iVar9 != 0);
    }
    else {
      uVar4 = 0x100;
      iVar7 = 3;
      if (9 < iVar2) {
        iVar7 = 6;
      }
      uVar8 = bVar1 + 0x100;
      *(int *)(param_1 + 0x2c8) = iVar2 - iVar7;
      uVar10 = (uint)*(byte *)((ulonglong)
                               ((((int)param_2[3] - *(int *)(param_1 + 0x2cc)) -
                                *(int *)((longlong)param_2 + 0x1c)) - 1) + *param_2);
      do {
        uVar10 = uVar10 * 2;
        uVar3 = uVar8 >> 8;
        *(uint *)(param_1 + 0x30 + lVar11 * 4) = uVar8 >> 7 & 1;
        uVar8 = uVar8 * 2;
        *(ulonglong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) =
             lVar6 + (ulonglong)(uVar3 + (uVar4 & uVar10) + uVar4) * 2;
        *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
        lVar11 = *(longlong *)(param_1 + 0x20);
        uVar4 = uVar4 & ~(uVar10 ^ uVar8);
      } while (uVar8 < 0x10000);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x30 + *(longlong *)(param_1 + 0x20) * 4) = 1;
    *(longlong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) = lVar6;
    lVar6 = *(longlong *)(param_1 + 0x20) + 1;
    *(longlong *)(param_1 + 0x20) = lVar6;
    lVar6 = param_1 + lVar6 * 4;
    lVar11 = param_1 + ((longlong)*(int *)(param_1 + 0x2c8) + 0x3682) * 2;
    if (uVar4 < 4) {
      *(undefined4 *)(lVar6 + 0x30) = 1;
      *(longlong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) = lVar11;
      *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
      FUN_1e5dd096f90(param_1,uVar5,param_3,param_4);
    }
    else {
      *(undefined4 *)(lVar6 + 0x30) = 0;
      *(longlong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) = lVar11;
      *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
      FUN_1e5dd096990(param_1,uVar5,uVar4 - 4,param_4);
    }
  }
  *(int *)((longlong)param_2 + 0x1c) = *(int *)((longlong)param_2 + 0x1c) - param_4;
  return;
}

