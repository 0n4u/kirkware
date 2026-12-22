/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd3c30
 * RVA: 0x1D3C30
 * Ghidra symbol: FUN_1e5dcdd3c30
 * Signature: undefined FUN_1e5dcdd3c30(void)
 */

char * FUN_1e5dcdd3c30(uint param_1)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  
  uVar3 = (ulonglong)(int)param_1;
  if ((param_1 < 0x200) &&
     (uVar1 = *(uint *)(DAT_1e5dd3ea8c8 + 0xf0 + uVar3 * 4), uVar3 = (ulonglong)uVar1,
     uVar1 == 0xffffffff)) {
    return "N/A";
  }
  iVar2 = (int)uVar3;
  if (iVar2 == 0) {
    return "None";
  }
  if ((uVar3 & 0xf800) != 0) {
    iVar2 = FUN_1e5dcdc5a80();
  }
  if (0x99 < iVar2 - 0x200U) {
    return "Unknown";
  }
  return *(char **)(&DAT_1e5dd255840 + (longlong)iVar2 * 8);
}

