/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd097c10
 * RVA: 0x497C10
 * Ghidra symbol: FUN_1e5dd097c10
 * Signature: undefined FUN_1e5dd097c10(void)
 */

ulonglong FUN_1e5dd097c10(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                         undefined8 param_5,longlong param_6,longlong *param_7,longlong param_8,
                         int param_9)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  
  if (param_9 == 1) {
    return 8;
  }
  uVar2 = *(ulonglong *)(param_1 + 0x78);
  if (uVar2 < *(ulonglong *)(param_1 + 0x80)) {
    FUN_1e5dd087520(param_1 + 0x90,param_1 + 0x78,*(ulonglong *)(param_1 + 0x80),param_6,param_7,
                    param_8);
    uVar2 = *(ulonglong *)(param_1 + 0x78);
    if (uVar2 < *(ulonglong *)(param_1 + 0x80)) {
      return 0;
    }
    if (*(char *)(param_1 + 0x50) != '\0') {
      return 1;
    }
  }
  lVar5 = *param_7;
  plVar1 = (longlong *)(param_1 + 0x88);
  lVar3 = 0;
  uVar4 = *plVar1 - uVar2;
  *(undefined8 *)(param_1 + 0x80) = 0;
  if ((uVar4 < (ulonglong)(param_8 - lVar5)) || (uVar4 == 0)) {
    if (uVar4 != 0) {
      FUN_1e5dd16b4d0(param_6 + lVar5,param_1 + 0x90 + uVar2,uVar4);
    }
    *param_7 = uVar4 + lVar5;
    uVar2 = FUN_1e5dd0979c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9)
    ;
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    lVar6 = *param_7 - lVar5;
    if (lVar6 != 0) {
      lVar3 = (**(code **)(param_1 + 0x58))
                        (*(undefined8 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x68),
                         *(undefined1 *)(param_1 + 0x51),param_6 + lVar5,lVar6);
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + (int)lVar3;
    }
    lVar6 = lVar6 - lVar3;
    *(undefined8 *)(param_1 + 0x78) = 0;
    *plVar1 = lVar6;
    if (*(char *)(param_1 + 0x50) == '\0') {
      if (lVar6 != 0) {
        *param_7 = *param_7 - lVar6;
        FUN_1e5dd16b4d0(param_1 + 0x90,*param_7 + param_6,lVar6);
      }
    }
    else {
      *plVar1 = 0;
    }
  }
  else if (uVar2 != 0) {
    FUN_1e5dd16b4d0(param_1 + 0x90,param_1 + 0x90 + uVar2,uVar4);
    *plVar1 = *plVar1 - *(longlong *)(param_1 + 0x78);
    *(undefined8 *)(param_1 + 0x78) = 0;
  }
  lVar5 = param_1 + 0x90;
  if (*plVar1 != 0) {
    uVar2 = FUN_1e5dd0979c0(param_1,param_2,param_3,param_4,param_5,lVar5,plVar1,
                            *(undefined8 *)(param_1 + 0x70),param_9);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    lVar3 = (**(code **)(param_1 + 0x58))
                      (*(undefined8 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x68),
                       *(undefined1 *)(param_1 + 0x51),lVar5,*plVar1);
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + (int)lVar3;
    *(longlong *)(param_1 + 0x80) = lVar3;
    if (*(char *)(param_1 + 0x50) != '\0') {
      lVar3 = *plVar1;
      *(longlong *)(param_1 + 0x80) = lVar3;
    }
    FUN_1e5dd087520(lVar5,param_1 + 0x78,lVar3,param_6,param_7,param_8);
  }
  if (*(char *)(param_1 + 0x50) == '\0') {
    return 0;
  }
  return (ulonglong)(*(longlong *)(param_1 + 0x78) == *plVar1);
}

