/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0354a0
 * RVA: 0x4354A0
 * Ghidra symbol: FUN_1e5dd0354a0
 * Signature: undefined FUN_1e5dd0354a0(void)
 */

ulonglong FUN_1e5dd0354a0(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                         undefined8 *param_5,undefined1 *param_6)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  ulonglong uVar4;
  
  lVar1 = *(longlong *)(param_2 + 0x10);
  *param_5 = 0;
  *param_6 = *(undefined1 *)(lVar1 + 0x61);
  if (*(char *)(lVar1 + 0x61) == '\0') {
    if (((*(char *)(lVar1 + 0x60) == '\0') && (cVar2 = FUN_1e5dcfe8980(lVar1 + 0x20), cVar2 != '\0')
        ) && (uVar4 = FUN_1e5dd0356c0(param_1,param_2,param_3,param_4), (int)uVar4 != 0)) {
      return uVar4;
    }
    cVar2 = FUN_1e5dcfe8980(lVar1 + 0x20);
    if (cVar2 == '\0') {
      uVar3 = FUN_1e5dcfe87e0(lVar1 + 0x20,param_3,param_4,param_5);
      if (uVar3 != 0) {
        return (ulonglong)uVar3;
      }
      if (*(char *)(lVar1 + 0x60) == '\0') {
        return 0;
      }
      cVar2 = FUN_1e5dcfe8980(lVar1 + 0x20);
      if (cVar2 == '\0') {
        return 0;
      }
      *(undefined1 *)(lVar1 + 0x61) = 1;
      *param_6 = 1;
      return 0;
    }
  }
  return 0;
}

