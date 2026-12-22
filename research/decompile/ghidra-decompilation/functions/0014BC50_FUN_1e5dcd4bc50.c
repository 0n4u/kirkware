/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4bc50
 * RVA: 0x14BC50
 * Ghidra symbol: FUN_1e5dcd4bc50
 * Signature: undefined FUN_1e5dcd4bc50(void)
 */

void FUN_1e5dcd4bc50(undefined8 param_1)

{
  ulonglong uVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  
  iVar2 = FUN_1e5dd0a02c8(&DAT_1e5dd2fa230);
  puVar5 = DAT_1e5dd76b518;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd2fa27c == 0x7fffffff) {
    DAT_1e5dd2fa27c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  if (DAT_1e5dd76b518 == DAT_1e5dd76b520) {
    lVar7 = (longlong)DAT_1e5dd76b518 - (longlong)DAT_1e5dd76b510 >> 3;
    if (lVar7 == 0x1fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    uVar1 = lVar7 + 1;
    uVar4 = (longlong)DAT_1e5dd76b520 - (longlong)DAT_1e5dd76b510 >> 3;
    if (0x1fffffffffffffff - (uVar4 >> 1) < uVar4) {
      uVar6 = 0x1fffffffffffffff;
    }
    else {
      uVar4 = (uVar4 >> 1) + uVar4;
      uVar6 = uVar1;
      if (uVar1 <= uVar4) {
        uVar6 = uVar4;
      }
      if (0x1fffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05b10();
      }
    }
    lVar3 = FUN_1e5dcc108e0(uVar6 * 8);
    *(undefined8 *)(lVar3 + lVar7 * 8) = param_1;
    if (puVar5 == DAT_1e5dd76b518) {
      lVar8 = (longlong)DAT_1e5dd76b518 - (longlong)DAT_1e5dd76b510;
      lVar7 = lVar3;
      puVar5 = DAT_1e5dd76b510;
    }
    else {
      FUN_1e5dd16b4d0(lVar3,DAT_1e5dd76b510,(longlong)puVar5 - (longlong)DAT_1e5dd76b510);
      lVar8 = (longlong)DAT_1e5dd76b518 - (longlong)puVar5;
      lVar7 = lVar3 + (lVar7 + 1) * 8;
    }
    FUN_1e5dd16b4d0(lVar7,puVar5,lVar8);
    FUN_1e5dcc50890(&DAT_1e5dd76b510,lVar3,uVar1,uVar6);
  }
  else {
    *DAT_1e5dd76b518 = param_1;
    DAT_1e5dd76b518 = DAT_1e5dd76b518 + 1;
  }
  FUN_1e5dd0a02d0(&DAT_1e5dd2fa230);
  return;
}

