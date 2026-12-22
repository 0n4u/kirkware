/* Ghidra decompilation of payload RVA 0x4D38E0.
   Recorded boundary 408 bytes; Ghidra body 408 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004d38e0(int *param_1,longlong *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 *puVar4;
  longlong lVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  char acStackX_8 [8];
  longlong alStackX_18 [2];
  
  uVar2 = uRam00000000005b4bb8;
  uVar1 = _DAT_005b4bb0;
  if (param_1 != (int *)0x0) {
    *(undefined8 *)param_1 = _DAT_005b4bb0;
    *(undefined8 *)(param_1 + 2) = uVar2;
    *(undefined8 *)(param_1 + 4) = uVar1;
    *(undefined8 *)(param_1 + 6) = uVar2;
    param_1[8] = (int)uVar1;
    if (param_2 != (longlong *)0x0) {
      alStackX_18[0] = *param_2;
      if ((-0xa8c1 < alStackX_18[0]) && (alStackX_18[0] < 0x79358efe0)) {
        acStackX_8[0] = '\0';
        iVar3 = FUN_004d3a78(alStackX_18,acStackX_8);
        piVar7 = (int *)0x5f8610;
        param_1[5] = iVar3;
        iVar6 = 1;
        iVar3 = (int)(alStackX_18[0] / 0x15180);
        param_1[7] = iVar3;
        alStackX_18[0] = alStackX_18[0] + (longlong)iVar3 * -0x15180;
        piVar8 = piVar7;
        if (acStackX_8[0] != '\0') {
          piVar7 = (int *)0x5f8648;
          piVar8 = piVar7;
        }
        while (piVar7 = piVar7 + 1, *piVar7 < iVar3) {
          iVar6 = iVar6 + 1;
        }
        param_1[4] = iVar6 + -1;
        param_1[3] = iVar3 - piVar8[(longlong)iVar6 + -1];
        lVar5 = *param_2;
        param_1[8] = 0;
        param_1[6] = ((int)(lVar5 / 0x15180) + 4) % 7;
        iVar3 = (int)(alStackX_18[0] / 0xe10);
        param_1[2] = iVar3;
        alStackX_18[0] = alStackX_18[0] + (longlong)iVar3 * -0xe10;
        lVar5 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(alStackX_18[0]),8) + alStackX_18[0];
        iVar3 = (int)(lVar5 >> 5) - (int)(lVar5 >> 0x3f);
        param_1[1] = iVar3;
        *param_1 = (int)alStackX_18[0] + iVar3 * -0x3c;
        return 0;
      }
      puVar4 = (undefined4 *)FUN_004c5c70();
      *puVar4 = 0x16;
      return 0x16;
    }
  }
  puVar4 = (undefined4 *)FUN_004c5c70();
  *puVar4 = 0x16;
  FUN_004c1fd4();
  return 0x16;
}

