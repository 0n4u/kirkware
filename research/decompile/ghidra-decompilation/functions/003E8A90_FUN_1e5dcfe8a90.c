/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe8a90
 * RVA: 0x3E8A90
 * Ghidra symbol: FUN_1e5dcfe8a90
 * Signature: undefined FUN_1e5dcfe8a90(void)
 */

longlong FUN_1e5dcfe8a90(longlong *param_1,longlong param_2,ulonglong param_3,undefined4 *param_4)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  lVar4 = 0;
  *param_4 = 0;
  if (param_3 != 0) {
    do {
      lVar1 = *param_1;
      if (lVar1 == 0) break;
      lVar2 = lVar1 + 0x20 + *(longlong *)(lVar1 + 0x10);
      uVar3 = *(longlong *)(lVar1 + 0x18) - *(longlong *)(lVar1 + 0x10);
      if (uVar3 != 0) {
        if (param_3 < uVar3) {
          FUN_1e5dd16b4d0(param_2,lVar2,param_3);
          *(longlong *)(lVar1 + 0x10) = *(longlong *)(lVar1 + 0x10) + param_3;
          uVar3 = param_3;
          if (param_3 == 0) goto LAB_1e5dcfe8b21;
        }
        else {
          FUN_1e5dd16b4d0(param_2,lVar2,uVar3);
          *(undefined8 *)(lVar1 + 0x18) = 0;
          *(undefined8 *)(lVar1 + 0x10) = 0;
        }
        lVar4 = lVar4 + uVar3;
        param_2 = param_2 + uVar3;
        param_3 = param_3 - uVar3;
      }
LAB_1e5dcfe8b21:
      FUN_1e5dcfe8f10(param_1);
    } while (param_3 != 0);
    if (lVar4 != 0) {
      return lVar4;
    }
  }
  *param_4 = 0x51;
  return -1;
}

