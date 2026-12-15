/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7da90
 * RVA: 0x27DA90
 * Ghidra symbol: FUN_1e5dce7da90
 * Signature: undefined FUN_1e5dce7da90(void)
 */

void FUN_1e5dce7da90(longlong param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined8 ****ppppuVar10;
  undefined8 ****ppppuVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong local_res8;
  undefined8 local_res10;
  undefined8 ***local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_res8 = param_1;
  local_res10 = param_2;
  lVar6 = _Xtime_get_ticks();
  lVar6 = SUB168(SEXT816(-0x29406b2a1a85bd43) * SEXT816(lVar6),8) + lVar6;
  local_res8 = (lVar6 >> 0x17) - (lVar6 >> 0x3f);
  lVar6 = FUN_1e5dd0d2d3c(&local_res8);
  local_48 = (undefined8 ****)0x0;
  uStack_40 = 0;
  local_38 = 0;
  local_30 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(char *)(lVar6 + lVar12) != '\0');
  FUN_1e5dcc0ca90(&local_48,lVar6);
  uVar13 = local_30;
  uVar5 = local_38;
  ppppuVar10 = (undefined8 ****)local_48;
  puVar4 = DAT_1e5dd76e498;
  local_res10 = CONCAT44(local_res10._4_4_,3);
  if (DAT_1e5dd76e498 == DAT_1e5dd76e4a0) {
    FUN_1e5dce81bd0(&DAT_1e5dd76e490,DAT_1e5dd76e498);
    ppppuVar10 = (undefined8 ****)local_48;
    uVar13 = local_30;
  }
  else {
    *DAT_1e5dd76e498 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    ppppuVar11 = &local_48;
    if (0xf < local_30) {
      ppppuVar11 = (undefined8 ****)local_48;
    }
    if (0x7fffffffffffffff < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (local_38 < 0x10) {
      puVar4[2] = local_38;
      puVar4[3] = 0xf;
      uVar1 = *(undefined4 *)((longlong)ppppuVar11 + 4);
      uVar2 = *(undefined4 *)(ppppuVar11 + 1);
      uVar3 = *(undefined4 *)((longlong)ppppuVar11 + 0xc);
      *(undefined4 *)puVar4 = *(undefined4 *)ppppuVar11;
      *(undefined4 *)((longlong)puVar4 + 4) = uVar1;
      *(undefined4 *)(puVar4 + 1) = uVar2;
      *(undefined4 *)((longlong)puVar4 + 0xc) = uVar3;
      *(undefined4 *)(puVar4 + 4) = 3;
      DAT_1e5dd76e498 = DAT_1e5dd76e498 + 5;
    }
    else {
      uVar7 = local_38 | 0xf;
      uVar9 = 0x7fffffffffffffff;
      if ((uVar7 < 0x8000000000000000) && (uVar9 = uVar7, uVar7 < 0x16)) {
        uVar9 = 0x16;
      }
      uVar8 = FUN_1e5dcc108e0(uVar9 + 1);
      *puVar4 = uVar8;
      puVar4[2] = uVar5;
      puVar4[3] = uVar9;
      FUN_1e5dd16b4d0(uVar8,ppppuVar11);
      *(undefined4 *)(puVar4 + 4) = 3;
      DAT_1e5dd76e498 = DAT_1e5dd76e498 + 5;
    }
  }
  if (0xf < uVar13) {
    ppppuVar11 = ppppuVar10;
    if (0xfff < uVar13 + 1) {
      ppppuVar11 = (undefined8 ****)ppppuVar10[-1];
      if (0x1f < (ulonglong)((longlong)ppppuVar10 + (-8 - (longlong)ppppuVar11))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250(ppppuVar11);
  }
  return;
}

