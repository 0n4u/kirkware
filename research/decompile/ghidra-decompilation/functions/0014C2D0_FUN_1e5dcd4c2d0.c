/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4c2d0
 * RVA: 0x14C2D0
 * Ghidra symbol: FUN_1e5dcd4c2d0
 * Signature: undefined FUN_1e5dcd4c2d0(void)
 */

void FUN_1e5dcd4c2d0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  lVar3 = DAT_1e5dd76b530;
  for (puVar2 = (undefined8 *)*puVar1; DAT_1e5dd76b530 = lVar3, puVar2 != puVar1;
      puVar2 = (undefined8 *)*puVar2) {
    FUN_1e5dcd4db00(param_1,puVar2[2]);
    lVar3 = DAT_1e5dd76b530;
  }
  lVar5 = thunk_FUN_1e5dd09e960(DAT_1e5dd76b528,lVar3,param_1);
  if ((lVar5 != lVar3) && (lVar5 = FUN_1e5dd09f9b0(lVar5,lVar3,param_1), lVar5 != lVar3)) {
    lVar6 = DAT_1e5dd76b530 - lVar3;
    FUN_1e5dd16b4d0(lVar5,lVar3,lVar6);
    DAT_1e5dd76b530 = lVar6 + lVar5;
  }
  iVar4 = FUN_1e5dd0a02c8(&DAT_1e5dd2fa230);
  lVar3 = DAT_1e5dd76b518;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd2fa27c == 0x7fffffff) {
    DAT_1e5dd2fa27c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  lVar5 = thunk_FUN_1e5dd09e960(DAT_1e5dd76b510,DAT_1e5dd76b518,param_1);
  if ((lVar5 != lVar3) && (lVar5 = FUN_1e5dd09f9b0(lVar5,lVar3,param_1), lVar5 != lVar3)) {
    lVar6 = DAT_1e5dd76b518 - lVar3;
    FUN_1e5dd16b4d0(lVar5,lVar3,lVar6);
    DAT_1e5dd76b518 = lVar6 + lVar5;
  }
  FUN_1e5dd0a02d0(&DAT_1e5dd2fa230);
  FUN_1e5dcc0e9c0(param_1 + 0x18);
  FUN_1e5dcd4e930(param_1 + 8);
  return;
}

