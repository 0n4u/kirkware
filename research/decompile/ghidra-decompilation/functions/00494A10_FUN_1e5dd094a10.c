/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd094a10
 * RVA: 0x494A10
 * Ghidra symbol: FUN_1e5dd094a10
 * Signature: undefined FUN_1e5dd094a10(void)
 */

undefined8
FUN_1e5dd094a10(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,ulonglong *param_7,ulonglong param_8,
               undefined4 param_9)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  
  if (*(longlong *)(param_1 + 0x70) == 0) {
    uVar3 = FUN_1e5dd094850(param_1,param_3,param_4,param_5,param_6,param_7,param_8);
    return uVar3;
  }
  if (*param_7 < param_8) {
    plVar1 = (longlong *)(param_1 + 0xb8);
    plVar2 = (longlong *)(param_1 + 0xb0);
    do {
      if ((*(char *)(param_1 + 0xa8) == '\0') && (*plVar2 == *plVar1)) {
        *plVar2 = 0;
        *plVar1 = 0;
        uVar3 = (**(code **)(param_1 + 0x70))
                          (*(undefined8 *)(param_1 + 0x58),param_2,param_3,param_4,param_5,
                           param_1 + 0xc0,plVar1,0x1000,param_9);
        if ((int)uVar3 == 1) {
          *(char *)(param_1 + 0xa8) = (char)uVar3;
        }
        else {
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          if (*plVar1 == 0) {
            return uVar3;
          }
        }
      }
      if (*(char *)(param_1 + 0xa9) != '\0') {
        if (*plVar1 != 0) {
          return 9;
        }
        if (*(char *)(param_1 + 0xa8) == '\0') {
          return 0;
        }
        return 1;
      }
      uVar3 = FUN_1e5dd094850(param_1,param_1 + 0xc0,plVar2,*plVar1,param_6,param_7,param_8);
      if ((int)uVar3 == 1) {
        *(char *)(param_1 + 0xa9) = (char)uVar3;
      }
      else {
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        if (*(char *)(param_1 + 0xa8) != (char)uVar3) {
          if (param_8 <= *param_7) {
            return 0;
          }
          return 9;
        }
      }
    } while (*param_7 < param_8);
  }
  return 0;
}

