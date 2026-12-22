/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf598e0
 * RVA: 0x3598E0
 * Ghidra symbol: FUN_1e5dcf598e0
 * Signature: undefined FUN_1e5dcf598e0(void)
 */

void FUN_1e5dcf598e0(longlong param_1)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 uVar4;
  int *piVar5;
  int iVar6;
  int local_res8 [2];
  
  piVar5 = *(int **)(param_1 + 0x38);
  iVar3 = *(int *)(param_1 + 0x290);
  uVar1 = *(uint *)(param_1 + 0x6c);
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  iVar6 = *(int *)(param_1 + 0x58);
  if (9999 < (int)uVar1) {
    if (iVar6 < 1) {
      iVar6 = 1;
    }
    else if (100 < iVar6) {
      iVar6 = 100;
    }
    iVar6 = ((iVar6 + -1) / 3) * uVar1;
    local_res8[0] = iVar6;
    FUN_1e5dcf5b1b0(piVar5,*(longlong *)(param_1 + 0x40),
                    (longlong)(int)((uVar1 & 1) + 0x22 + uVar1) + *(longlong *)(param_1 + 0x40),
                    uVar2,uVar1,iVar3,local_res8);
    if (2 < iVar3) {
      iVar6 = iVar6 - local_res8[0];
      uVar4 = FUN_1e5dd0cbfc0(2);
      FUN_1e5dcdc43c0(uVar4,"      %d work, %d block, ratio %5.2f\n",iVar6,uVar1,
                      (double)((float)iVar6 / (float)(int)uVar1));
    }
    if (-1 < local_res8[0]) goto LAB_1e5dcf59a18;
    if (1 < iVar3) {
      uVar4 = FUN_1e5dd0cbfc0(2);
      FUN_1e5dcdc43c0(uVar4,"    too repetitive; using fallback sorting algorithm\n");
    }
  }
  FUN_1e5dcf59e20(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),uVar2,uVar1,iVar3)
  ;
LAB_1e5dcf59a18:
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  if (0 < *(int *)(param_1 + 0x6c)) {
    do {
      if (*piVar5 == 0) {
        *(int *)(param_1 + 0x30) = iVar3;
        break;
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x6c));
  }
  if (*(int *)(param_1 + 0x30) != -1) {
    return;
  }
  FUN_1e5dcf51780(0x3eb);
  return;
}

