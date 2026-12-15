/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01edf0
 * RVA: 0x41EDF0
 * Ghidra symbol: FUN_1e5dd01edf0
 * Signature: undefined FUN_1e5dd01edf0(void)
 */

ulonglong FUN_1e5dd01edf0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  *(undefined2 *)(lVar2 + 0x750) = 0;
  *(undefined2 *)(lVar2 + 0x754) = 0;
  *(undefined1 *)(lVar2 + 0x771) = 0;
  *(undefined1 *)(lVar2 + 0x774) = 0;
  uVar3 = FUN_1e5dd03e590(param_1,lVar2 + 0x698,"EHLO %s",*(undefined8 *)(lVar2 + 0x768));
  if ((int)uVar3 == 0) {
    lVar2 = *(longlong *)(param_1 + 0x18);
    iVar1 = *(int *)(lVar2 + 0x760);
    if (iVar1 != 2) {
      FUN_1e5dcfe9410(param_1,"state change from %s to %s",(&PTR_DAT_1e5dd1b8cc0)[iVar1],
                      &DAT_1e5dd1b8ee4);
    }
    *(undefined4 *)(lVar2 + 0x760) = 2;
    uVar3 = uVar3 & 0xffffffff;
  }
  return uVar3;
}

