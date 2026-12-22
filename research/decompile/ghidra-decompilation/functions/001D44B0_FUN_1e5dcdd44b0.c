/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd44b0
 * RVA: 0x1D44B0
 * Ghidra symbol: FUN_1e5dcdd44b0
 * Signature: undefined FUN_1e5dcdd44b0(void)
 */

bool FUN_1e5dcdd44b0(int param_1,undefined8 param_2,uint param_3)

{
  float fVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  
  lVar4 = (longlong)param_1;
  if ((*(char *)(lVar4 + 0xe50 + DAT_1e5dd3ea8c8) != '\0') &&
     (fVar1 = *(float *)(DAT_1e5dd3ea8c8 + 0x3898 + lVar4 * 4), 0.0 <= fVar1)) {
    if (fVar1 == 0.0) {
LAB_1e5dcdd450b:
      cVar2 = FUN_1e5dcdd63b0(param_1 + 0x28f);
      return cVar2 != '\0';
    }
    if (((param_3 & 1) != 0) && (*(float *)(DAT_1e5dd3ea8c8 + 0x70) < fVar1)) {
      iVar3 = FUN_1e5dcdd3cb0(fVar1 - *(float *)(DAT_1e5dd3ea8c8 + 0x18),fVar1,param_3 & 1,
                              *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x74));
      param_1 = (int)lVar4;
      if (0 < iVar3) goto LAB_1e5dcdd450b;
    }
  }
  return false;
}

