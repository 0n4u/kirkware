/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfeec00
 * RVA: 0x3EEC00
 * Ghidra symbol: FUN_1e5dcfeec00
 * Signature: undefined FUN_1e5dcfeec00(void)
 */

longlong FUN_1e5dcfeec00(undefined1 *param_1)

{
  undefined1 auVar1 [16];
  char cVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  ulonglong uVar6;
  
  if ((param_1 != (undefined1 *)0x0) && (cVar2 = FUN_1e5dd013730(), cVar2 == '\0')) {
    puVar4 = (undefined1 *)0x0;
    puVar5 = (undefined1 *)0xffffffffffffffff;
    do {
      puVar5 = puVar5 + 1;
    } while (param_1[(longlong)puVar5] != '\0');
    lVar3 = FUN_1e5dd014c70(param_1,0x2e,puVar5);
    if ((lVar3 != 0) &&
       (puVar4 = (undefined1 *)FUN_1e5dd014c70(param_1,0x2e,lVar3 - (longlong)param_1),
       puVar4 != (undefined1 *)0x0)) {
      puVar4 = puVar4 + 1;
      puVar5 = param_1 + ((longlong)puVar5 - (longlong)puVar4);
    }
    if (puVar4 != (undefined1 *)0x0) {
      param_1 = puVar4;
    }
    puVar5 = param_1 + (longlong)puVar5;
    uVar6 = 0x1505;
    for (; param_1 < puVar5; param_1 = param_1 + 1) {
      cVar2 = FUN_1e5dcfe8280(*param_1);
      uVar6 = uVar6 * 0x21 ^ (longlong)cVar2;
    }
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar6;
    lVar3 = SUB168(ZEXT816(0x410410410410411) * auVar1,8);
    return uVar6 + ((uVar6 - lVar3 >> 1) + lVar3 >> 5) * -0x3f;
  }
  return 0;
}

