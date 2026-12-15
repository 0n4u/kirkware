/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe8d10
 * RVA: 0x3E8D10
 * Ghidra symbol: FUN_1e5dcfe8d10
 * Signature: undefined FUN_1e5dcfe8d10(void)
 */

longlong FUN_1e5dcfe8d10(longlong param_1,longlong param_2,ulonglong param_3,undefined4 *param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  lVar4 = 0;
  if (param_3 != 0) {
    do {
      lVar1 = FUN_1e5dcfe8e00(param_1);
      if (lVar1 == 0) {
        if ((*(ulonglong *)(param_1 + 0x20) < *(ulonglong *)(param_1 + 0x28)) ||
           ((*(byte *)(param_1 + 0x38) & 1) != 0)) {
          *param_4 = 0x1b;
          return -1;
        }
        break;
      }
      uVar3 = *(longlong *)(lVar1 + 8) - *(longlong *)(lVar1 + 0x18);
      uVar2 = uVar3;
      if (uVar3 != 0) {
        uVar2 = param_3;
        if (uVar3 < param_3) {
          uVar2 = uVar3;
        }
        FUN_1e5dd16b4d0(*(longlong *)(lVar1 + 0x18) + 0x20 + lVar1,param_2,uVar2);
        *(longlong *)(lVar1 + 0x18) = *(longlong *)(lVar1 + 0x18) + uVar2;
      }
      if (uVar2 == 0) break;
      lVar4 = lVar4 + uVar2;
      param_2 = param_2 + uVar2;
      param_3 = param_3 - uVar2;
    } while (param_3 != 0);
    if ((lVar4 == 0) && (param_3 != 0)) {
      *param_4 = 0x51;
      return -1;
    }
  }
  *param_4 = 0;
  return lVar4;
}

