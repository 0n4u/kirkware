/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc7ac0
 * RVA: 0x1C7AC0
 * Ghidra symbol: FUN_1e5dcdc7ac0
 * Signature: undefined FUN_1e5dcdc7ac0(void)
 */

void FUN_1e5dcdc7ac0(int param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  lVar1 = DAT_1e5dd3ea8c8;
  lVar2 = (longlong)param_1;
  if ((*(int *)(&DAT_1e5dd256270 + lVar2 * 0xc) == 8) &&
     (*(int *)(&DAT_1e5dd256274 + lVar2 * 0xc) == 2)) {
    uVar3 = (ulonglong)*(uint *)(&DAT_1e5dd256278 + lVar2 * 0xc);
    local_14 = *(undefined4 *)(uVar3 + 0x38f0 + DAT_1e5dd3ea8c8);
    local_10 = *(undefined4 *)(uVar3 + 0x38f4 + DAT_1e5dd3ea8c8);
    local_18 = param_1;
    FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_18);
    *(undefined8 *)(uVar3 + 0x38f0 + lVar1) = *param_2;
  }
  return;
}

