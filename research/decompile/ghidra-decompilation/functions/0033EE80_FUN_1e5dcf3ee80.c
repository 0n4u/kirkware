/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3ee80
 * RVA: 0x33EE80
 * Ghidra symbol: FUN_1e5dcf3ee80
 * Signature: undefined FUN_1e5dcf3ee80(void)
 */

undefined4 * FUN_1e5dcf3ee80(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  
  lVar10 = (param_2 - (longlong)DAT_1e5dd76ba98) / 6 + (param_2 - (longlong)DAT_1e5dd76ba98 >> 0x3f)
  ;
  lVar11 = ((longlong)DAT_1e5dd76baa0 - (longlong)DAT_1e5dd76ba98 >> 3) * -0x5555555555555555;
  if (lVar11 == 0xaaaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar12 = lVar11 + 1;
  uVar8 = ((longlong)DAT_1e5dd76baa8 - (longlong)DAT_1e5dd76ba98 >> 3) * -0x5555555555555555;
  uVar6 = 0xaaaaaaaaaaaaaaa - (uVar8 >> 1);
  if (uVar8 < uVar6 || uVar8 - uVar6 == 0) {
    uVar8 = (uVar8 >> 1) + uVar8;
    uVar6 = uVar12;
    if (uVar12 <= uVar8) {
      uVar6 = uVar8;
    }
    if (0xaaaaaaaaaaaaaaa < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar6 = 0xaaaaaaaaaaaaaaa;
  }
  puVar7 = (undefined4 *)FUN_1e5dcc108e0(uVar6 * 0x18);
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  uVar2 = *(undefined8 *)(param_3 + 4);
  puVar1 = puVar7 + ((lVar10 >> 2) - (lVar10 >> 0x3f)) * 6;
  *puVar1 = *param_3;
  puVar1[1] = uVar3;
  puVar1[2] = uVar4;
  puVar1[3] = uVar5;
  *(undefined8 *)(puVar1 + 4) = uVar2;
  puVar9 = puVar7;
  lVar10 = (longlong)DAT_1e5dd76ba98;
  if ((undefined4 *)param_2 != DAT_1e5dd76baa0) {
    FUN_1e5dd16b4d0(puVar7,DAT_1e5dd76ba98,param_2 - (longlong)DAT_1e5dd76ba98);
    puVar9 = puVar1 + 6;
    lVar10 = param_2;
  }
  FUN_1e5dd16b4d0(puVar9,lVar10);
  if (DAT_1e5dd76ba98 != (undefined4 *)0x0) {
    lVar10 = (longlong)DAT_1e5dd76ba98;
    if ((0xfff < (ulonglong)(((longlong)DAT_1e5dd76baa8 - (longlong)DAT_1e5dd76ba98 >> 3) * 8)) &&
       (lVar10 = *(longlong *)((longlong)DAT_1e5dd76ba98 + -8),
       0x1f < ((longlong)DAT_1e5dd76ba98 - lVar10) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar10);
  }
  DAT_1e5dd76ba98 = puVar7;
  DAT_1e5dd76baa8 = puVar7 + uVar6 * 6;
  DAT_1e5dd76baa0 = puVar7 + uVar12 * 6;
  return puVar1;
}

