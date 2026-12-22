/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe8bc0
 * RVA: 0x3E8BC0
 * Ghidra symbol: FUN_1e5dcfe8bc0
 * Signature: undefined FUN_1e5dcfe8bc0(void)
 */

longlong FUN_1e5dcfe8bc0(longlong param_1,ulonglong param_2,code *param_3,undefined8 param_4,
                        undefined4 *param_5)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  *param_5 = 0x51;
  lVar1 = FUN_1e5dcfe8e00();
  if (lVar1 == 0) {
    lVar2 = -1;
    if (*(ulonglong *)(param_1 + 0x20) < *(ulonglong *)(param_1 + 0x28)) {
      *param_5 = 0x1b;
    }
    else {
      *param_5 = 0x51;
    }
  }
  else {
    uVar3 = *(longlong *)(lVar1 + 8) - *(longlong *)(lVar1 + 0x18);
    if (uVar3 == 0) {
      *param_5 = 0x51;
      lVar2 = -1;
    }
    else {
      if ((param_2 != 0) && (param_2 < uVar3)) {
        uVar3 = param_2;
      }
      lVar2 = (*param_3)(param_4,lVar1 + 0x20 + *(longlong *)(lVar1 + 0x18),uVar3,param_5);
      if (lVar2 < 1) {
        if (lVar2 < 0) {
          lVar2 = -1;
        }
        else {
          *param_5 = 0;
        }
      }
      else {
        *(longlong *)(lVar1 + 0x18) = *(longlong *)(lVar1 + 0x18) + lVar2;
      }
    }
  }
  return lVar2;
}

