/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd132690
 * RVA: 0x532690
 * Ghidra symbol: FUN_1e5dd132690
 * Signature: undefined FUN_1e5dd132690(void)
 */

undefined8 FUN_1e5dd132690(longlong param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar11;
  
  if (*(longlong *)(param_1 + 0x48) != 0) {
    *(undefined1 *)(*(longlong *)(param_1 + 0x48) + 0x34 + param_1) = 1;
    *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 1;
    FUN_1e5dd16b110(*(longlong *)(param_1 + 0x48) + 0x34 + param_1,0,
                    0x10 - *(longlong *)(param_1 + 0x48));
    FUN_1e5dd132950(param_1,1,param_1 + 0x34);
  }
  uVar6 = (ulonglong)*(uint *)(param_1 + 0x20) + 5;
  uVar4 = (uVar6 >> 0x20) + (ulonglong)*(uint *)(param_1 + 0x24);
  uVar9 = (uVar4 >> 0x20) + (ulonglong)*(uint *)(param_1 + 0x28);
  lVar11 = (uVar9 >> 0x20) + (ulonglong)*(uint *)(param_1 + 0x2c);
  uVar3 = -((uint)((int)((ulonglong)lVar11 >> 0x20) + *(int *)(param_1 + 0x30)) >> 2);
  uVar8 = (ulonglong)uVar3;
  uVar10 = ~uVar3;
  uVar1 = *(uint *)(param_1 + 0x2c);
  uVar7 = ((ulonglong)(*(uint *)(param_1 + 0x20) & uVar10) | uVar6 & 0xffffffff & uVar8) +
          (ulonglong)*(uint *)(param_1 + 0x10);
  uVar6 = ((ulonglong)(*(uint *)(param_1 + 0x24) & uVar10) | uVar4 & 0xffffffff & uVar8) +
          (ulonglong)*(uint *)(param_1 + 0x14) + (uVar7 >> 0x20);
  lVar5 = ((ulonglong)(*(uint *)(param_1 + 0x28) & uVar10) | uVar9 & 0xffffffff & uVar8) +
          (ulonglong)*(uint *)(param_1 + 0x18) + (uVar6 >> 0x20);
  iVar2 = *(int *)(param_1 + 0x1c);
  *param_2 = (int)uVar7;
  param_2[1] = (int)uVar6;
  param_2[2] = (int)lVar5;
  param_2[3] = (uVar10 & uVar1 | uVar3 & (uint)lVar11) + (int)((ulonglong)lVar5 >> 0x20) + iVar2;
  return 0;
}

