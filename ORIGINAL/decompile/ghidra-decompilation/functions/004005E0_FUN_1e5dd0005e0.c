/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0005e0
 * RVA: 0x4005E0
 * Ghidra symbol: FUN_1e5dd0005e0
 * Signature: undefined FUN_1e5dd0005e0(void)
 */

void FUN_1e5dd0005e0(longlong param_1,undefined8 param_2,code *param_3,undefined8 param_4)

{
  longlong lVar1;
  
  if (param_1 != 0) {
    lVar1 = *(longlong *)(param_1 + 0xf8);
    if ((lVar1 == 0) || ((*(byte *)(lVar1 + 4) & 0x20) == 0)) {
      lVar1 = *(longlong *)(param_1 + 0xf0);
      if ((lVar1 == 0) && (lVar1 = *(longlong *)(param_1 + 0xe8), lVar1 == 0)) goto LAB_1e5dd0006aa;
      lVar1 = lVar1 + 0x188;
    }
    else {
      lVar1 = lVar1 + 0x28;
    }
    if (lVar1 != 0) {
      if ((*(longlong *)(lVar1 + 0x88) != 0) &&
         ((*(byte *)(*(longlong *)(lVar1 + 0x88) + 4) & 0x20) != 0)) {
        FUN_1e5dcff7940(*(undefined8 *)(lVar1 + 0x78),5,2);
      }
      *(undefined1 *)(lVar1 + 0x98) = 1;
      (*param_3)(param_2,param_1,param_4);
      *(undefined1 *)(lVar1 + 0x98) = 0;
      if (*(longlong *)(lVar1 + 0x88) == 0) {
        return;
      }
      if ((*(byte *)(*(longlong *)(lVar1 + 0x88) + 4) & 0x20) == 0) {
        return;
      }
      FUN_1e5dcff7980(*(undefined8 *)(lVar1 + 0x78),5);
      return;
    }
  }
LAB_1e5dd0006aa:
  (*param_3)(param_2,param_1,param_4);
  return;
}

