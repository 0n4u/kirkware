/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfff310
 * RVA: 0x3FF310
 * Ghidra symbol: FUN_1e5dcfff310
 * Signature: undefined FUN_1e5dcfff310(void)
 */

ulonglong FUN_1e5dcfff310(longlong param_1,longlong param_2,ulonglong param_3,ulonglong param_4,
                         ulonglong *param_5)

{
  char cVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  char cVar5;
  
  cVar5 = '\0';
  *param_5 = 0;
  lVar3 = *(longlong *)(param_1 + 800);
  if ((lVar3 != 0) && (lVar3 < (longlong)(param_3 - param_4))) {
    param_3 = lVar3 + param_4;
  }
  if ((*(char *)(param_1 + 0x1de) != '\0') &&
     ((cVar1 = FUN_1e5dcfe8980(param_1 + 0x168), cVar1 != '\0' ||
      (uVar2 = FUN_1e5dcfe89d0(param_1 + 0x168), uVar2 == param_3)))) {
    cVar5 = '\x01';
  }
  uVar2 = FUN_1e5dd033640(param_1,param_2,param_3,cVar5,param_5);
  if ((int)uVar2 == 0) {
    if ((cVar5 != '\0') && (param_3 == *param_5)) {
      *(undefined1 *)(param_1 + 0x1df) = 1;
    }
    uVar4 = *param_5;
    if (uVar4 != 0) {
      if (param_4 != 0) {
        if (param_4 < uVar4) {
          uVar4 = param_4;
        }
        FUN_1e5dcfe8fc0(param_1,2,param_2,uVar4);
      }
      uVar2 = uVar2 & 0xffffffff;
      if (param_4 < *param_5) {
        lVar3 = *param_5 - param_4;
        FUN_1e5dcfe8fc0(param_1,4,param_2 + param_4,lVar3);
        *(longlong *)(param_1 + 0x118) = *(longlong *)(param_1 + 0x118) + lVar3;
        FUN_1e5dd0070e0(param_1,*(undefined8 *)(param_1 + 0x118));
      }
    }
  }
  return uVar2;
}

