/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fa170
 * RVA: 0x4FA170
 * Ghidra symbol: FUN_1e5dd0fa170
 * Signature: undefined FUN_1e5dd0fa170(void)
 */

code * FUN_1e5dd0fa170(void)

{
  uint uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 local_res8 [8];
  
  if ((DAT_1e5dd3e6391 == '\x02') && (DAT_1e5dd3e6390 == 7)) {
    return (code *)0x0;
  }
  if ((DAT_1e5dd3e6390 & 1) == 0) {
    DAT_1e5dd3e6390 = DAT_1e5dd3e6390 | 1;
  }
  pcVar3 = (code *)0x0;
  if ((DAT_1e5dd3e6390 & 2) == 0) {
    uVar1 = FUN_1e5dd116e60();
    pcVar3 = (code *)(ulonglong)uVar1;
    DAT_1e5dd3e6390 = DAT_1e5dd3e6390 | 2;
  }
  if ((int)pcVar3 == 0) {
    if ((DAT_1e5dd3e6391 == (char)pcVar3) && ((DAT_1e5dd3e6390 & 1) != 0)) {
      if (DAT_1e5dd3e6398 == (code *)0x0) {
        DAT_1e5dd3e6398 = FUN_1e5dd0f9180;
      }
      if (DAT_1e5dd3e63a0 == pcVar3) {
        DAT_1e5dd3e63a0 = FUN_1e5dd0f8f80;
      }
      (*DAT_1e5dd3e6398)(&DAT_1e5dd3e63a8);
      FUN_1e5dd0f9730(&DAT_1e5dd3e66e8);
      DAT_1e5dd3e6391 = '\x01';
      local_res8[0] = 0x415350;
      uVar2 = FUN_1e5dd0f9a80(&DAT_1e5dd3e66e8,FUN_1e5dd0f8fc0,&DAT_1e5dd3e63a8,local_res8,3);
      uVar1 = FUN_1e5dd0f9d70(uVar2);
      pcVar3 = (code *)(ulonglong)uVar1;
      if (uVar1 == 0) {
        DAT_1e5dd3e6391 = '\x02';
        goto LAB_1e5dd0fa276;
      }
    }
    if ((int)pcVar3 == 0) {
LAB_1e5dd0fa276:
      if ((DAT_1e5dd3e6390 & 4) == 0) {
        DAT_1e5dd3e6390 = DAT_1e5dd3e6390 | 4;
      }
      return (code *)0x0;
    }
  }
  if ((DAT_1e5dd3e6390 & 4) != 0) {
    DAT_1e5dd3e6390 = DAT_1e5dd3e6390 & 0xfb;
  }
  if ((DAT_1e5dd3e6390 & 2) != 0) {
    FUN_1e5dd117170();
    DAT_1e5dd3e6390 = DAT_1e5dd3e6390 & 0xfd;
  }
  if (DAT_1e5dd3e6391 != '\0') {
    FUN_1e5dd0f96f0(&DAT_1e5dd3e66e8);
    (*DAT_1e5dd3e63a0)(&DAT_1e5dd3e63a8);
  }
  DAT_1e5dd3e6391 = 0;
  FUN_1e5dd1016b0(&DAT_1e5dd3e6398,0x4a8);
  if ((DAT_1e5dd3e6390 & 1) != 0) {
    DAT_1e5dd3e6390 = DAT_1e5dd3e6390 & 0xfe;
  }
  return pcVar3;
}

