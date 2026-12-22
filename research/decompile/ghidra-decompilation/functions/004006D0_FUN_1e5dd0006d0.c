/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0006d0
 * RVA: 0x4006D0
 * Ghidra symbol: FUN_1e5dd0006d0
 * Signature: undefined FUN_1e5dd0006d0(void)
 */

ulonglong FUN_1e5dd0006d0(longlong param_1,undefined8 param_2,undefined8 param_3,code *param_4,
                         code *param_5,undefined8 param_6)

{
  char cVar1;
  byte bVar2;
  ulonglong in_RAX;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  if (param_1 != 0) {
    lVar6 = *(longlong *)(param_1 + 0xf8);
    if ((lVar6 == 0) || ((*(byte *)(lVar6 + 4) & 0x20) == 0)) {
      lVar6 = *(longlong *)(param_1 + 0xf0);
      if ((lVar6 == 0) && (lVar6 = *(longlong *)(param_1 + 0xe8), lVar6 == 0)) goto LAB_1e5dd000804;
      lVar6 = lVar6 + 0x188;
    }
    else {
      lVar6 = lVar6 + 0x28;
    }
    uVar5 = 0;
    if (lVar6 != 0) {
      if ((*(longlong *)(lVar6 + 0x88) != 0) &&
         ((*(byte *)(*(longlong *)(lVar6 + 0x88) + 4) & 0x20) != 0)) {
        FUN_1e5dcff7940(*(undefined8 *)(lVar6 + 0x78),5,2);
      }
      *(undefined1 *)(lVar6 + 0x98) = 1;
      lVar3 = FUN_1e5dd0364a0(lVar6,param_2,param_3);
      if ((lVar3 != 0) && (lVar3 = FUN_1e5dcc0eab0(lVar3), lVar3 != 0)) {
        do {
          uVar4 = FUN_1e5dcc0eaa0(lVar3);
          lVar3 = FUN_1e5dcc50d80(lVar3);
          cVar1 = (*param_4)(uVar4,param_6);
          if (cVar1 != '\0') {
            uVar5 = 1;
            goto LAB_1e5dd0007c3;
          }
        } while (lVar3 != 0);
        uVar5 = 0;
      }
LAB_1e5dd0007c3:
      if (param_5 != (code *)0x0) {
        bVar2 = (*param_5)(uVar5,param_6);
        uVar5 = (ulonglong)bVar2;
      }
      *(undefined1 *)(lVar6 + 0x98) = 0;
      if (*(longlong *)(lVar6 + 0x88) == 0) {
        return uVar5;
      }
      if ((*(byte *)(*(longlong *)(lVar6 + 0x88) + 4) & 0x20) == 0) {
        return uVar5;
      }
      FUN_1e5dcff7980(*(undefined8 *)(lVar6 + 0x78),5);
      return uVar5;
    }
  }
LAB_1e5dd000804:
  return in_RAX & 0xffffffffffffff00;
}

