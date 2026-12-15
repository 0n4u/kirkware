/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8b0e0
 * RVA: 0x38B0E0
 * Ghidra symbol: FUN_1e5dcf8b0e0
 * Signature: undefined FUN_1e5dcf8b0e0(void)
 */

void FUN_1e5dcf8b0e0(longlong param_1,ushort *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar6 = (ulonglong)param_2[2];
  uVar5 = (ulonglong)*param_2;
  if ((*(ushort *)(param_1 + 0x44) <= *param_2) || (*(ushort *)(param_1 + 0x84) <= param_2[2])) {
    if (*(char *)(param_1 + 0x33d) != '\0') {
      *(undefined4 *)(param_1 + 0x18) = 0x86;
    }
    param_2[0] = 0;
    param_2[1] = 0;
    return;
  }
  if ((*(byte *)(param_1 + 0x220) & 1) != 0) {
    piVar1 = (int *)(*(longlong *)(param_1 + 0x90) + uVar6 * 8);
    uVar3 = (**(code **)(param_1 + 0x350))
                      (param_1,*(int *)(*(longlong *)(param_1 + 0x50) + uVar5 * 8) - *piVar1,
                       *(int *)(*(longlong *)(param_1 + 0x50) + 4 + uVar5 * 8) - piVar1[1]);
    *(undefined4 *)param_2 = uVar3;
    return;
  }
  if ((*(short *)(param_1 + 0x1fc) != 0) && (*(short *)(param_1 + 0x1fe) != 0)) {
    piVar1 = (int *)(*(longlong *)(param_1 + 0x58) + uVar5 * 8);
    piVar2 = (int *)(*(longlong *)(param_1 + 0x98) + uVar6 * 8);
    if (*(int *)(param_1 + 0x180) == *(int *)(param_1 + 0x184)) {
      uVar3 = (**(code **)(param_1 + 0x358))(param_1,*piVar1 - *piVar2,piVar1[1] - piVar2[1]);
      uVar3 = FUN_1e5dcf77760(uVar3,*(undefined4 *)(param_1 + 0x180));
      *(undefined4 *)param_2 = uVar3;
    }
    else {
      uVar3 = FUN_1e5dcf77760(*piVar1 - *piVar2);
      uVar4 = FUN_1e5dcf77760(piVar1[1] - piVar2[1],*(undefined4 *)(param_1 + 0x184));
      uVar3 = (**(code **)(param_1 + 0x358))(param_1,uVar3,uVar4);
      *(undefined4 *)param_2 = uVar3;
    }
    return;
  }
  uVar3 = (**(code **)(param_1 + 0x358))
                    (param_1,*(int *)(*(longlong *)(param_1 + 0x48) + uVar5 * 8) -
                             *(int *)(*(longlong *)(param_1 + 0x88) + uVar6 * 8),
                     *(int *)(*(longlong *)(param_1 + 0x48) + 4 + uVar5 * 8) -
                     *(int *)(*(longlong *)(param_1 + 0x88) + 4 + uVar6 * 8));
  *(undefined4 *)param_2 = uVar3;
  return;
}

