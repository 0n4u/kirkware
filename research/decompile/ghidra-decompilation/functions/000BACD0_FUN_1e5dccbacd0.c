/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccbacd0
 * RVA: 0xBACD0
 * Ghidra symbol: FUN_1e5dccbacd0
 * Signature: undefined FUN_1e5dccbacd0(void)
 */

undefined8 FUN_1e5dccbacd0(undefined8 param_1)

{
  code *pcVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  bool local_37;
  
  lVar5 = FUN_1e5dccba5d0(param_1,1);
  local_37 = true;
  cVar2 = FUN_1e5dcc55c00(param_1,2);
  if (cVar2 != '\0') {
    iVar4 = (*DAT_1e5dd3ea160)(param_1,2);
    local_37 = iVar4 != 0;
  }
  lVar6 = FUN_1e5dcc13060(DAT_1e5dd3ea8a8);
  pcVar1 = DAT_1e5dd3ea598;
  if (lVar6 == 0) {
    (*DAT_1e5dd3ea598)(param_1,0);
  }
  else {
    uVar3 = FUN_1e5dcc15a20(lVar6,*(undefined8 *)(lVar5 + 0x18),local_37,0);
    (*pcVar1)(param_1,uVar3);
  }
  return 1;
}

