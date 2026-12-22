/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf798a0
 * RVA: 0x3798A0
 * Ghidra symbol: FUN_1e5dcf798a0
 * Signature: undefined FUN_1e5dcf798a0(void)
 */

undefined8 FUN_1e5dcf798a0(longlong param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  if (param_1 == 0) {
    return 0x23;
  }
  if (*(longlong *)(param_1 + 0x80) == 0) {
    return 0x24;
  }
  if ((((param_2 == (int *)0x0) || (param_2[1] < 0)) || (param_2[2] < 0)) || (4 < *param_2)) {
    return 6;
  }
  iVar7 = 0;
  *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x80) + 0x38) + 0x10) = 0;
  UNRECOVERED_JUMPTABLE = *(code **)(*(longlong *)(*(longlong *)(param_1 + 0x90) + 0x18) + 0x98);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcf79922. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*UNRECOVERED_JUMPTABLE)(*(undefined8 *)(param_1 + 0x80));
    return uVar3;
  }
  if (((*(uint *)(param_1 + 8) & 1) == 0) && ((*(uint *)(param_1 + 8) & 2) != 0)) {
    if (*param_2 != 0) {
      return 7;
    }
    iVar1 = param_2[1];
    iVar8 = iVar1;
    if (param_2[3] != 0) {
      iVar8 = (iVar1 * param_2[3] + 0x24) / 0x48;
    }
    iVar2 = param_2[2];
    iVar5 = iVar2;
    if (param_2[4] != 0) {
      iVar5 = (iVar2 * param_2[4] + 0x24) / 0x48;
    }
    if (iVar1 == 0) {
      if (iVar2 != 0) {
        iVar8 = iVar5;
      }
    }
    else if (iVar2 == 0) {
      iVar5 = iVar8;
    }
    uVar6 = iVar5 + 0x20U & 0xffffffc0;
    uVar9 = iVar8 + 0x20U & 0xffffffc0;
    if (((uVar9 != 0) && (uVar6 != 0)) && (0 < *(int *)(param_1 + 0x28))) {
      piVar4 = (int *)(*(longlong *)(param_1 + 0x30) + 8);
      do {
        if ((uVar6 == (piVar4[1] + 0x20U & 0xffffffc0)) && (uVar9 == (*piVar4 + 0x20U & 0xffffffc0))
           ) {
          uVar3 = FUN_1e5dcf79c10(param_1,iVar7);
          return uVar3;
        }
        iVar7 = iVar7 + 1;
        piVar4 = piVar4 + 4;
      } while (iVar7 < *(int *)(param_1 + 0x28));
    }
    return 0x17;
  }
  uVar3 = FUN_1e5dcf795b0(param_1);
  return uVar3;
}

