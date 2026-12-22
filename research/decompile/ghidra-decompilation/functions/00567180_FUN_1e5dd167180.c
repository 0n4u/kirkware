/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd167180
 * RVA: 0x567180
 * Ghidra symbol: FUN_1e5dd167180
 * Signature: undefined FUN_1e5dd167180(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd167180(double param_1,double param_2)

{
  ulonglong uVar1;
  double dVar2;
  longlong lVar3;
  double dVar4;
  ushort in_FPUStatusWord;
  ulonglong uVar5;
  
  dVar2 = ABS(param_1);
  dVar4 = ABS(param_2);
  if (0x7ff0000000000000 < (ulonglong)dVar4) {
    return;
  }
  if (0x7ff0000000000000 < (ulonglong)dVar2) {
    return;
  }
  if (dVar2 != INFINITY) {
    if (dVar4 == 0.0) {
      uVar5 = 0x7ff8000000000000;
      goto LAB_1e5dd1673bc;
    }
    if (dVar2 == dVar4) {
      return;
    }
    if (ABS(param_1) <= ABS(param_2)) {
      return;
    }
    uVar5 = ((ulonglong)param_1 & 0x7ff0000000000000) >> 0x34;
    uVar1 = ((ulonglong)param_2 & 0x7ff0000000000000) >> 0x34;
    if (((uVar5 == 0) || (uVar1 == 0)) || (lVar3 = uVar5 - uVar1, 0x33 < lVar3)) {
LAB_1e5dd167340:
      do {
      } while ((in_FPUStatusWord >> 8 & 4) == 4);
      return;
    }
    if (lVar3 != 0x7ff) {
      if (DAT_1e5dd3e62b4 != 0) {
        return;
      }
      if ((longlong)
          ((((ulonglong)(double)(longlong)(ABS(param_1) / ABS(param_2)) & 0x7ff0000000000000) >>
           0x34) + (uVar1 - 0x7fe)) < 0x3ff) {
        return;
      }
      goto LAB_1e5dd167340;
    }
  }
  uVar5 = (ulonglong)param_1 | (ulonglong)DAT_1e5dd284bf0;
LAB_1e5dd1673bc:
  FUN_1e5dd0e0430(&DAT_1e5dd284ba0,0x16,uVar5,1,8,0x21);
                    /* WARNING: Read-only address (ram,0x01e5dd284bb0) is written */
                    /* WARNING: Read-only address (ram,0x01e5dd284bf0) is written */
                    /* WARNING: Read-only address (ram,0x01e5dd284c00) is written */
  return;
}

