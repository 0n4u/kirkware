/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd928a0
 * RVA: 0x1928A0
 * Ghidra symbol: FUN_1e5dcd928a0
 * Signature: undefined FUN_1e5dcd928a0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcd928a0(void)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  iVar1 = FUN_1e5dd0a02c8(&DAT_1e5dd2fa910);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd2fa95c != 0x7fffffff) {
    if (DAT_1e5dd76967b == '\0') {
      FUN_1e5dcd975b0();
      puVar3 = &DAT_1e5dd76b650;
      lVar2 = DAT_1e5dd76b650;
    }
    else {
      puVar3 = &DAT_1e5dd76b590;
      lVar2 = DAT_1e5dd76b590;
    }
    FUN_1e5dcdaf010(&DAT_1e5dd2fa800,lVar2,(puVar3[1] - lVar2 >> 5) * 0x4ec4ec4ec4ec4ec5);
    puVar3 = &DAT_1e5dd76b700;
    if (DAT_1e5dd76967b != '\0') {
      puVar3 = &DAT_1e5dd76b740;
    }
    if (puVar3 != (undefined8 *)&DAT_1e5dd2fa818) {
      FUN_1e5dcc8d9b0(&DAT_1e5dd2fa818,puVar3);
      DAT_1e5dd2fa830 = puVar3[3];
    }
    FUN_1e5dcd4a5e0(&DAT_1e5dd2fa838,DAT_1e5dd769bc8,
                    (DAT_1e5dd769bd0 - DAT_1e5dd769bc8 >> 2) * -0x5555555555555555);
    FUN_1e5dcd4a5e0(&DAT_1e5dd2fa850,DAT_1e5dd769ad8,
                    (DAT_1e5dd769ae0 - DAT_1e5dd769ad8 >> 2) * -0x5555555555555555);
    FUN_1e5dcc8d9b0(&DAT_1e5dd2fa868,&DAT_1e5dd769af0);
    DAT_1e5dd2fa880 = DAT_1e5dd769b08;
    FUN_1e5dcc8d9b0(&DAT_1e5dd2fa888,&DAT_1e5dd769b28);
    FUN_1e5dcd4a5e0(&DAT_1e5dd2fa8a0,DAT_1e5dd769bb0,
                    (DAT_1e5dd769bb8 - DAT_1e5dd769bb0 >> 2) * -0x5555555555555555);
    DAT_1e5dd2fa8b8 = DAT_1e5dd769c54;
    _DAT_1e5dd2fa8bc = DAT_1e5dd769ba0;
    DAT_1e5dd2fa8c4 = DAT_1e5dd769ba8;
    if ((DAT_1e5dd76967b != '\0') || (DAT_1e5dd2fa8c8 = DAT_1e5dd76967b, DAT_1e5dd76970c != '\0')) {
      DAT_1e5dd2fa8c8 = '\x01';
    }
    DAT_1e5dd2fa8cc = DAT_1e5dd2fa908;
    DAT_1e5dd2fa8d0 = 0xffffffff;
    if (DAT_1e5dd76967b != '\0') {
      DAT_1e5dd2fa8d0 = DAT_1e5dd76a2f8;
    }
    FUN_1e5dd0a02d0(&DAT_1e5dd2fa910);
    return;
  }
  DAT_1e5dd2fa95c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

