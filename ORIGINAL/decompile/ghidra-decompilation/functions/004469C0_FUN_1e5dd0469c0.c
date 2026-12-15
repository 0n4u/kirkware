/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0469c0
 * RVA: 0x4469C0
 * Ghidra symbol: FUN_1e5dd0469c0
 * Signature: undefined FUN_1e5dd0469c0(void)
 */

void FUN_1e5dd0469c0(longlong param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  double dVar8;
  double dVar9;
  
  if (*(char *)(param_1 + 0x3f1) != '\0') {
    return;
  }
  if ((*(byte *)(param_1 + 0x50a) & 2) == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x4e8);
  iVar1 = *(int *)(param_1 + 0x4f4);
  iVar2 = *(int *)(param_1 + 0x500);
  iVar4 = iVar2 + iVar1 + iVar3;
  if ((iVar4 < 1) || (iVar3 < 0)) {
LAB_1e5dd046bcc:
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044cd0(param_1,"internal error handling cHRM->XYZ");
  }
  uVar7 = 0;
  dVar9 = (double)iVar4;
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    dVar8 = (double)FUN_1e5dd0d7be0(((double)iVar3 * 32768.0) / dVar9 + 0.5);
    if ((((2147483647.0 < dVar8) || (dVar8 < -2147483648.0)) ||
        (uVar5 = (uint)dVar8, (int)uVar5 < 0)) || (0x8000 < (int)uVar5)) goto LAB_1e5dd046bcc;
  }
  if (iVar1 < 0) goto LAB_1e5dd046bcc;
  if (iVar1 == 0) {
    uVar6 = 0;
  }
  else {
    dVar8 = (double)FUN_1e5dd0d7be0(((double)iVar1 * 32768.0) / dVar9 + 0.5);
    if (((2147483647.0 < dVar8) || (dVar8 < -2147483648.0)) || (uVar6 = (uint)dVar8, 0x8000 < uVar6)
       ) goto LAB_1e5dd046bcc;
  }
  if ((iVar2 < 0) ||
     (((iVar2 != 0 &&
       (((dVar9 = (double)FUN_1e5dd0d7be0(((double)iVar2 * 32768.0) / dVar9 + 0.5),
         2147483647.0 < dVar9 || (dVar9 < -2147483648.0)) || (uVar7 = (uint)dVar9, 0x8000 < uVar7)))
       ) || (iVar3 = uVar7 + uVar6 + uVar5, 0x8001 < iVar3)))) goto LAB_1e5dd046bcc;
  if (iVar3 < 0x8001) {
    if (0x7fff < iVar3) goto LAB_1e5dd046b8c;
    iVar3 = 1;
  }
  else {
    iVar3 = -1;
  }
  if (uVar6 < uVar5) {
LAB_1e5dd046b80:
    if (uVar7 <= uVar5) {
      uVar5 = uVar5 + iVar3;
      goto LAB_1e5dd046b8c;
    }
  }
  else {
    if (uVar7 <= uVar6) {
      uVar6 = uVar6 + iVar3;
      goto LAB_1e5dd046b8c;
    }
    if (uVar6 <= uVar5) goto LAB_1e5dd046b80;
  }
  uVar7 = uVar7 + iVar3;
LAB_1e5dd046b8c:
  if (uVar7 + uVar6 + uVar5 == 0x8000) {
    *(short *)(param_1 + 0x3f2) = (short)uVar5;
    *(short *)(param_1 + 0x3f4) = (short)uVar6;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd044cd0(param_1,"internal error handling cHRM coefficients");
}

