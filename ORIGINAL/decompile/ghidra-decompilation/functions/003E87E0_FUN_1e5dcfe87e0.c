/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe87e0
 * RVA: 0x3E87E0
 * Ghidra symbol: FUN_1e5dcfe87e0
 * Signature: undefined FUN_1e5dcfe87e0(void)
 */

longlong FUN_1e5dcfe87e0(longlong *param_1,longlong param_2,ulonglong param_3,longlong *param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar3 = 0;
  lVar4 = lVar3;
  lVar5 = lVar3;
  if (param_3 != 0) {
    do {
      lVar5 = *param_1;
      if (lVar5 == 0) break;
      lVar1 = lVar5 + 0x20 + *(longlong *)(lVar5 + 0x10);
      uVar2 = *(longlong *)(lVar5 + 0x18) - *(longlong *)(lVar5 + 0x10);
      if (uVar2 != 0) {
        if (param_3 < uVar2) {
          FUN_1e5dd16b4d0(param_2,lVar1,param_3);
          *(longlong *)(lVar5 + 0x10) = *(longlong *)(lVar5 + 0x10) + param_3;
          uVar2 = param_3;
          if (param_3 == 0) goto LAB_1e5dcfe8864;
        }
        else {
          FUN_1e5dd16b4d0(param_2,lVar1,uVar2);
          *(undefined8 *)(lVar5 + 0x18) = 0;
          *(undefined8 *)(lVar5 + 0x10) = 0;
        }
        lVar4 = lVar4 + uVar2;
        param_2 = param_2 + uVar2;
        param_3 = param_3 - uVar2;
      }
LAB_1e5dcfe8864:
      FUN_1e5dcfe8f10(param_1);
    } while (param_3 != 0);
    lVar5 = lVar4;
    if (lVar4 != 0) goto LAB_1e5dcfe888a;
  }
  lVar4 = -1;
LAB_1e5dcfe888a:
  lVar1 = 0x51;
  if (lVar5 != 0) {
    lVar1 = lVar3;
  }
  if (lVar4 < 0) {
    lVar4 = lVar3;
  }
  *param_4 = lVar4;
  return lVar1;
}

