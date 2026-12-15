/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd104de0
 * RVA: 0x504DE0
 * Ghidra symbol: FUN_1e5dd104de0
 * Signature: undefined FUN_1e5dd104de0(void)
 */

longlong FUN_1e5dd104de0(ulonglong param_1,ulonglong param_2,ulonglong param_3,ulonglong *param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  byte bVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  if ((param_3 == 0) || (param_3 <= param_1)) {
    if (param_4 != (ulonglong *)0x0) {
      *param_4 = 0xffffffffffffffff;
    }
    return -1;
  }
  lVar1 = FUN_1e5dd128f90(param_3);
  bVar4 = (byte)lVar1;
  param_3 = param_3 << (bVar4 & 0x3f);
  uVar8 = param_3 >> 0x20;
  uVar7 = param_2 >> (0x40 - bVar4 & 0x3f) & -lVar1 >> 0x3f | param_1 << (bVar4 & 0x3f);
  param_2 = param_2 << (bVar4 & 0x3f);
  uVar9 = param_2 & 0xffffffff;
  uVar2 = uVar7 / uVar8;
  param_2 = param_2 >> 0x20;
  uVar6 = uVar7 - uVar2 * uVar8;
  uVar5 = uVar2 * (param_3 & 0xffffffff);
  uVar3 = (uVar6 << 0x20) + param_2;
  do {
    if ((uVar2 < 0x100000000) && (uVar5 <= uVar3)) break;
    uVar2 = uVar2 - 1;
    uVar5 = uVar5 + -(param_3 & 0xffffffff);
    uVar6 = uVar6 + uVar8;
    uVar3 = uVar3 + (uVar8 << 0x20);
  } while (uVar6 < 0x100000000);
  param_2 = ((uVar7 << 0x20) - uVar2 * param_3) + param_2;
  uVar3 = param_2 / uVar8;
  uVar7 = param_2 - uVar3 * uVar8;
  uVar6 = uVar3 * (param_3 & 0xffffffff);
  uVar5 = (uVar7 << 0x20) + uVar9;
  do {
    if ((uVar3 < 0x100000000) && (uVar6 <= uVar5)) break;
    uVar3 = uVar3 - 1;
    uVar6 = uVar6 + -(param_3 & 0xffffffff);
    uVar7 = uVar7 + uVar8;
    uVar5 = uVar5 + (uVar8 << 0x20);
  } while (uVar7 < 0x100000000);
  if (param_4 != (ulonglong *)0x0) {
    *param_4 = ((param_2 << 0x20) - uVar3 * param_3) + uVar9 >> (bVar4 & 0x3f);
  }
  return uVar3 + (uVar2 << 0x20);
}

