/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc9350
 * RVA: 0x1C9350
 * Ghidra symbol: FUN_1e5dcdc9350
 * Signature: undefined FUN_1e5dcdc9350(void)
 */

longlong FUN_1e5dcdc9350(undefined8 param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  int *piVar4;
  longlong lVar5;
  short sVar6;
  int iVar7;
  undefined8 local_res8;
  longlong local_res10;
  undefined8 *local_res18;
  longlong local_res20;
  
  lVar2 = DAT_1e5dd3ea8c8;
  local_res8 = param_1;
  local_res10 = _malloc_base(0x61c0);
  lVar3 = DAT_1e5dd3ea8c8;
  lVar5 = 0;
  if (DAT_1e5dd3ea8c8 != 0) {
    piVar1 = (int *)(DAT_1e5dd3ea8c8 + 0x3fa0);
    piVar4 = (int *)(DAT_1e5dd3ea8c8 + 0x6074 + (longlong)*(short *)(DAT_1e5dd3ea8c8 + 0x6070) * 8);
    if (*piVar4 != *piVar1) {
      iVar7 = *(short *)(DAT_1e5dd3ea8c8 + 0x6070) + 1;
      sVar6 = (short)iVar7 +
              ((short)(iVar7 / 6) + (short)(iVar7 >> 0x1f) +
              (short)(((longlong)iVar7 / 6 + ((longlong)iVar7 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6
      ;
      *(short *)(DAT_1e5dd3ea8c8 + 0x6070) = sVar6;
      piVar4 = (int *)((longlong)sVar6 * 8 + 0x6074 + lVar3);
      *piVar4 = *piVar1;
      piVar4[1] = 0;
    }
    *(short *)(piVar4 + 1) = (short)piVar4[1] + 1;
    piVar1 = (int *)(lVar3 + 0x6068);
    *piVar1 = *piVar1 + 1;
  }
  local_res18 = &local_res8;
  local_res20 = local_res10;
  if (local_res10 != 0) {
    lVar5 = FUN_1e5dcdc48b0(local_res10,0);
  }
  DAT_1e5dd3ea8c8 = lVar5;
  FUN_1e5dcdc9430();
  if (lVar2 != 0) {
    DAT_1e5dd3ea8c8 = lVar2;
  }
  return lVar5;
}

