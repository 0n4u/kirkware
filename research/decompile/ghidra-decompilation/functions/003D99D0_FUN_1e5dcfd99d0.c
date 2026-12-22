/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd99d0
 * RVA: 0x3D99D0
 * Ghidra symbol: FUN_1e5dcfd99d0
 * Signature: undefined FUN_1e5dcfd99d0(void)
 */

undefined8 FUN_1e5dcfd99d0(longlong param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (*(char *)(param_1 + 0xc) != '\0') {
    if ((byte)(*(char *)(param_1 + 0xc) - 1U) < 0xfe) {
      return 1;
    }
    iVar3 = 0;
    if (((-1 < param_2) && (iVar3 = 0, param_2 < param_4)) &&
       (((iVar3 = 0, -1 < param_3 + -1 &&
         ((iVar3 = 0, param_3 + -1 < param_5 &&
          (iVar3 = 1, *(char *)(param_1 + (longlong)param_4 * -0x10 + 0xc) == '\0')))) ||
        ((-1 < param_3 + 1 &&
         ((param_3 + 1 < param_5 &&
          (iVar3 = iVar3 + 1, *(char *)(param_1 + 0xc + (longlong)param_4 * 0x10) == '\0')))))))) {
      return 1;
    }
    iVar1 = param_2 + -1;
    if ((((((iVar1 < 0) || (param_4 <= iVar1)) || (param_3 < 0)) ||
         ((param_5 <= param_3 || (iVar3 = iVar3 + 1, *(char *)(param_1 + -4) != '\0')))) &&
        ((((param_2 = param_2 + 1, param_2 < 0 || ((param_4 <= param_2 || (param_3 < 0)))) ||
          (param_5 <= param_3)) || (iVar3 = iVar3 + 1, *(char *)(param_1 + 0x1c) != '\0')))) &&
       (((((((iVar1 < 0 || (param_4 <= iVar1)) || (param_3 + -1 < 0)) ||
           ((param_5 <= param_3 + -1 ||
            (iVar3 = iVar3 + 1, *(char *)(param_1 + (longlong)param_4 * -0x10 + -4) != '\0')))) &&
          (((param_2 < 0 || ((param_4 <= param_2 || (param_3 + -1 < 0)))) ||
           ((param_5 <= param_3 + -1 ||
            (iVar3 = iVar3 + 1, *(char *)(param_1 + (longlong)param_4 * -0x10 + 0x1c) != '\0'))))))
         && ((((iVar1 < 0 || (param_4 <= iVar1)) || (param_3 + 1 < 0)) ||
             ((param_5 <= param_3 + 1 ||
              (iVar3 = iVar3 + 1, *(char *)(param_1 + -4 + (longlong)param_4 * 0x10) != '\0'))))))
        && (((param_2 < 0 || ((param_4 <= param_2 || (param_3 + 1 < 0)))) ||
            ((param_5 <= param_3 + 1 ||
             (iVar3 = iVar3 + 1, *(char *)(param_1 + 0x1c + (longlong)param_4 * 0x10) != '\0')))))))
       ) {
      if (iVar3 != 8) {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}

