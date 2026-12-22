/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc7a40
 * RVA: 0x1C7A40
 * Ghidra symbol: FUN_1e5dcdc7a40
 * Signature: undefined FUN_1e5dcdc7a40(void)
 */

void FUN_1e5dcdc7a40(int param_1,undefined4 param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  int local_28;
  undefined4 local_24;
  
  lVar2 = DAT_1e5dd3ea8c8;
  lVar3 = (longlong)param_1;
  if ((*(int *)(&DAT_1e5dd256270 + lVar3 * 0xc) == 8) &&
     (*(int *)(&DAT_1e5dd256274 + lVar3 * 0xc) == 1)) {
    uVar1 = *(uint *)(&DAT_1e5dd256278 + lVar3 * 0xc);
    local_24 = *(undefined4 *)((ulonglong)uVar1 + 0x38f0 + DAT_1e5dd3ea8c8);
    local_28 = param_1;
    FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_28);
    *(undefined4 *)((ulonglong)uVar1 + 0x38f0 + lVar2) = param_2;
  }
  return;
}

