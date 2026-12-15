/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd127e80
 * RVA: 0x527E80
 * Ghidra symbol: FUN_1e5dd127e80
 * Signature: undefined FUN_1e5dd127e80(void)
 */

undefined8 FUN_1e5dd127e80(longlong param_1,byte *param_2,ulonglong param_3)

{
  byte *pbVar1;
  ulonglong *puVar2;
  byte bVar3;
  longlong lVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  
  if (7 < param_3) {
    uVar6 = (ulonglong)*(uint *)(param_1 + 200);
    uVar7 = 8 - (*(uint *)(param_1 + 200) & 7);
    if (uVar7 != 0) {
      if (0 < (int)uVar7) {
        param_3 = param_3 - uVar7;
        do {
          uVar7 = uVar7 - 1;
          puVar2 = (ulonglong *)(param_1 + (uVar6 & 0xfffffffffffffff8));
          bVar3 = *param_2;
          param_2 = param_2 + 1;
          *puVar2 = *puVar2 ^ (ulonglong)bVar3 << (sbyte)(((uint)uVar6 & 7) << 3);
          uVar8 = *(int *)(param_1 + 200) + 1;
          uVar6 = (ulonglong)uVar8;
          *(uint *)(param_1 + 200) = uVar8;
        } while (0 < (int)uVar7);
      }
      iVar5 = (int)(uVar6 % (ulonglong)*(ushort *)(param_1 + 0xce));
      *(int *)(param_1 + 200) = iVar5;
      if (iVar5 == 0) {
        FUN_1e5dd1274b0(param_1);
      }
      if (param_3 < 8) goto joined_r0x01e5dd127fa4;
    }
    uVar6 = param_3 >> 3;
    param_3 = param_3 + uVar6 * -8;
    do {
      lVar4 = *(longlong *)param_2;
      param_2 = param_2 + 8;
      puVar2 = (ulonglong *)(param_1 + (ulonglong)(*(uint *)(param_1 + 200) >> 3) * 8);
      *puVar2 = *puVar2 ^ lVar4 << (sbyte)((*(uint *)(param_1 + 200) & 7) << 3);
      uVar7 = (*(int *)(param_1 + 200) + 8U) % (uint)*(ushort *)(param_1 + 0xce);
      *(uint *)(param_1 + 200) = uVar7;
      if (uVar7 == 0) {
        FUN_1e5dd1274b0(param_1);
      }
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
joined_r0x01e5dd127fa4:
  while (param_3 != 0) {
    pbVar1 = param_2 + 1;
    param_3 = param_3 - 1;
    puVar2 = (ulonglong *)(param_1 + (ulonglong)(*(uint *)(param_1 + 200) >> 3) * 8);
    *puVar2 = *puVar2 ^ (ulonglong)*param_2 << (sbyte)((*(uint *)(param_1 + 200) & 7) << 3);
    uVar7 = (*(int *)(param_1 + 200) + 1U) % (uint)*(ushort *)(param_1 + 0xce);
    *(uint *)(param_1 + 200) = uVar7;
    param_2 = pbVar1;
    if (uVar7 == 0) {
      FUN_1e5dd1274b0(param_1);
    }
  }
  return 0;
}

