/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00bda0
 * RVA: 0x40BDA0
 * Ghidra symbol: FUN_1e5dd00bda0
 * Signature: undefined FUN_1e5dd00bda0(void)
 */

undefined8
FUN_1e5dd00bda0(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5)

{
  int *piVar1;
  int *piVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  if (*(char *)(param_1 + 0x24) != '\0') {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x10);
  uVar4 = 0;
  piVar2 = piVar1;
  if (*(longlong *)(piVar1 + 0x26) != 0) {
    do {
      if ((*(longlong *)(piVar2 + 0xc) != 0) && (piVar2[0xe] == 0)) {
        uVar3 = FUN_1e5dd0020b0(*(longlong *)(piVar2 + 0xc),param_2,0,param_3,param_4,param_5);
        if (((int)uVar3 != 0) && ((int)uVar3 != 0x51)) {
          return uVar3;
        }
      }
      uVar4 = uVar4 + 1;
      piVar2 = piVar2 + 0xe;
    } while (uVar4 < *(ulonglong *)(piVar1 + 0x26));
  }
  return 0;
}

