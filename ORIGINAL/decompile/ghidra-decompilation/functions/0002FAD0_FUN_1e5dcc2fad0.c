/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2fad0
 * RVA: 0x2FAD0
 * Ghidra symbol: FUN_1e5dcc2fad0
 * Signature: undefined FUN_1e5dcc2fad0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_1e5dcc2fad0(void)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  
  FUN_1e5dcc2bb30(&DAT_1e5dd43e2a0,1,2);
  _DAT_1e5dd43e2a0 = &PTR_FUN_1e5dd25f828;
  _DAT_1e5dd43e2c0 = 0;
  DAT_1e5dd43e2c8 = 0;
  DAT_1e5dd43e2d0 = 0;
  lVar2 = FUN_1e5dd09bee4(0x68);
  *(longlong *)lVar2 = lVar2;
  *(longlong *)(lVar2 + 8) = lVar2;
  _DAT_1e5dd43e2d8 = (longlong *)0x0;
  _DAT_1e5dd43e2e0 = (longlong *)0x0;
  DAT_1e5dd43e2e8 = (longlong *)0x0;
  _DAT_1e5dd43e2f0 = 7;
  _DAT_1e5dd43e2f8 = 8;
  _DAT_1e5dd43e2c0 = 0x3f800000;
  DAT_1e5dd43e2c8 = lVar2;
  plVar3 = (longlong *)FUN_1e5dd09bee4(0x80);
  if ((longlong)DAT_1e5dd43e2e8 - (longlong)_DAT_1e5dd43e2d8 >> 3 != 0) {
    FUN_1e5dcc11350();
  }
  plVar1 = plVar3 + 0x10;
  _DAT_1e5dd43e2e0 = plVar1;
  DAT_1e5dd43e2e8 = plVar1;
  _DAT_1e5dd43e2d8 = plVar3;
  for (; plVar3 != plVar1; plVar3 = plVar3 + 1) {
    *plVar3 = lVar2;
  }
  FUN_1e5dd16b110(&DAT_1e5dd43e300,0,0x1b000);
  FUN_1e5dcc35dd0(&DAT_1e5dd43e300);
  FUN_1e5dd16b110(&DAT_1e5dd459300,0,0x10000);
  FUN_1e5dcc35e20(&DAT_1e5dd459300);
  FUN_1e5dd16b110(&DAT_1e5dd469300,0,0x300000);
  FUN_1e5dcc35e70();
  _DAT_1e5dd769300 = 0;
  DAT_1e5dd769308 = 0;
  DAT_1e5dd769310 = 0;
  DAT_1e5dd769318 = 0;
  _DAT_1e5dd769320 = 0;
  DAT_1e5dd769328 = 0;
  DAT_1e5dd769330 = 0;
  uRam000001e5dd769338 = 0;
  DAT_1e5dd769340 = 0;
  DAT_1e5dd769348 = 0;
  _DAT_1e5dd769350 = 0;
  DAT_1e5dd769358 = 0;
  DAT_1e5dd769360 = 0;
  uRam000001e5dd769368 = 0;
  _DAT_1e5dd769370 = 0;
  uRam000001e5dd769378 = 0;
  ram0x01e5dd769380 = 0;
  _DAT_1e5dd76939c = 0;
  uRam000001e5dd7693a4 = 0;
  _DAT_1e5dd7693ac = 0;
  uRam000001e5dd7693b4 = 0;
  _DAT_1e5dd7693bc = 0;
  uRam000001e5dd7693c4 = 0;
  _DAT_1e5dd7693cc = 0;
  _DAT_1e5dd7693d4 = 0;
  _DAT_1e5dd769388 = 0;
  _DAT_1e5dd769390 = 0;
  _DAT_1e5dd769398 = 0;
  DAT_1e5dd7693d8 = 0;
  _DAT_1e5dd7693e0 = 0;
  return &DAT_1e5dd43e2a0;
}

