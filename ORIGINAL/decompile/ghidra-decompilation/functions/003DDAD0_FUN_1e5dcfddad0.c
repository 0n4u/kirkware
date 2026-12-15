/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfddad0
 * RVA: 0x3DDAD0
 * Ghidra symbol: FUN_1e5dcfddad0
 * Signature: undefined FUN_1e5dcfddad0(void)
 */

uint FUN_1e5dcfddad0(undefined8 *param_1,uint param_2,longlong param_3,uint param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  puVar1 = (uint *)((longlong)param_1 + 0x2074);
  uVar5 = 0;
  uVar3 = *puVar1;
  if (param_2 < uVar3) {
    iVar2 = FUN_1e5dcf7aad0(*param_1,*(undefined4 *)(param_1 + 0xe));
    if (iVar2 != 0) {
      return 0;
    }
    inflateReset(param_1 + 3);
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[3] = (longlong)param_1 + 0x74;
    *(undefined4 *)(param_1 + 6) = 0;
    param_1[5] = (longlong)param_1 + 0x1074;
    param_1[0x410] = puVar1;
    param_1[0x40f] = puVar1;
    *puVar1 = 0;
    uVar3 = uVar5;
  }
  if (((param_2 <= uVar3) || (iVar2 = FUN_1e5dcfddbf0(param_1,param_2 - uVar3), iVar2 == 0)) &&
     (uVar3 = 0, param_4 != 0)) {
    do {
      uVar4 = param_4;
      if ((uint)(*(int *)(param_1 + 0x410) - *(int *)(param_1 + 0x40f)) < param_4) {
        uVar4 = *(int *)(param_1 + 0x410) - *(int *)(param_1 + 0x40f);
      }
      FUN_1e5dd16b4d0(param_3,param_1[0x40f],uVar4);
      param_1[0x40f] = param_1[0x40f] + (ulonglong)uVar4;
      param_3 = param_3 + (ulonglong)uVar4;
      *(int *)((longlong)param_1 + 0x2074) = *(int *)((longlong)param_1 + 0x2074) + uVar4;
      uVar5 = uVar3 + uVar4;
      param_4 = param_4 - uVar4;
    } while ((param_4 != 0) && (iVar2 = FUN_1e5dcfdd9a0(param_1), uVar3 = uVar5, iVar2 == 0));
  }
  return uVar5;
}

