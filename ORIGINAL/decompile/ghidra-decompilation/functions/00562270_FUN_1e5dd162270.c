/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd162270
 * RVA: 0x562270
 * Ghidra symbol: FUN_1e5dd162270
 * Signature: undefined FUN_1e5dd162270(void)
 */

int FUN_1e5dd162270(longlong param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  ulonglong uVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar1 = FUN_1e5dd0febc0(param_2);
  if ((iVar1 == 1) || (iVar1 == 6)) {
    uVar3 = FUN_1e5dd0feb80(param_2);
    return -(uint)(uVar3 < *(uint *)(param_1 + 0xc));
  }
  if (iVar1 - 2U < 3) {
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    iVar1 = FUN_1e5dd0febc0(&local_18);
    if (((iVar1 == 2) || (iVar1 == 3)) || (iVar1 == 4)) {
      piVar2 = (int *)CONCAT44(uStack_c,uStack_10);
    }
    else {
      piVar2 = (int *)0x0;
    }
    if ((*piVar2 != 0) && ((*(uint *)(param_1 + 8) >> (*piVar2 - 1U & 0x1f) & 1) != 0)) {
      return 0;
    }
  }
  return -1;
}

