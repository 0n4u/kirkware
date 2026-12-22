/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0977c0
 * RVA: 0x4977C0
 * Ghidra symbol: FUN_1e5dd0977c0
 * Signature: undefined FUN_1e5dd0977c0(void)
 */

ulonglong FUN_1e5dd0977c0(undefined8 *param_1,undefined8 param_2,longlong param_3,longlong *param_4,
                         longlong param_5,longlong param_6,longlong *param_7,longlong param_8,
                         int param_9)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  char *pcVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  lVar2 = *param_7;
  if ((code *)param_1[3] == (code *)0x0) {
    lVar6 = *param_4;
    uVar4 = param_8 - lVar2;
    if ((ulonglong)(param_5 - lVar6) < (ulonglong)(param_8 - lVar2)) {
      uVar4 = param_5 - lVar6;
    }
    if (uVar4 != 0) {
      lVar3 = param_1[10];
      pcVar5 = (char *)(lVar6 + param_3);
      uVar7 = uVar4;
      do {
        cVar1 = *(char *)(((ulonglong)*(byte *)(param_1 + 0xb) + lVar3 & 0xff) + 0x59 +
                         (longlong)param_1);
        *(char *)((ulonglong)*(byte *)(param_1 + 0xb) + 0x59 + (longlong)param_1) = *pcVar5;
        *(char *)(param_1 + 0xb) = *(char *)(param_1 + 0xb) + -1;
        pcVar5[(param_6 + lVar2) - (lVar6 + param_3)] = *pcVar5 - cVar1;
        uVar7 = uVar7 - 1;
        pcVar5 = pcVar5 + 1;
      } while (uVar7 != 0);
    }
    *param_4 = lVar6 + uVar4;
    *param_7 = lVar2 + uVar4;
    if ((param_9 == 0) || (lVar6 + uVar4 != param_5)) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar7 = (*(code *)param_1[3])(*param_1);
    lVar6 = *param_7 - lVar2;
    uVar4 = uVar7;
    if (lVar6 != 0) {
      lVar3 = param_1[10];
      pcVar5 = (char *)(lVar2 + param_6);
      do {
        cVar1 = *(char *)(((ulonglong)*(byte *)(param_1 + 0xb) + lVar3 & 0xff) + 0x59 +
                         (longlong)param_1);
        *(char *)((ulonglong)*(byte *)(param_1 + 0xb) + 0x59 + (longlong)param_1) = *pcVar5;
        *(char *)(param_1 + 0xb) = *(char *)(param_1 + 0xb) + -1;
        *pcVar5 = *pcVar5 - cVar1;
        lVar6 = lVar6 + -1;
        uVar4 = uVar7 & 0xffffffff;
        pcVar5 = pcVar5 + 1;
      } while (lVar6 != 0);
    }
  }
  return uVar4;
}

