/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0243a0
 * RVA: 0x4243A0
 * Ghidra symbol: FUN_1e5dd0243a0
 * Signature: undefined FUN_1e5dd0243a0(void)
 */

ulonglong FUN_1e5dd0243a0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  
  puVar4 = &DAT_1e5dd243c45;
  if (*(undefined1 **)(param_2 + 0x1e0) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(param_2 + 0x1e0);
  }
  uVar2 = FUN_1e5dd03e590(param_1,param_2 + 0x698,"USER %s",puVar4);
  if ((int)uVar2 == 0) {
    *(char *)(param_2 + 0x7aa) = (char)uVar2;
    lVar1 = *(longlong *)(param_1 + 0x18);
    if (*(byte *)(lVar1 + 0x7a6) != 3) {
      if (lVar1 == 0) {
        puVar3 = &DAT_1e5dd26f54c;
      }
      else {
        puVar3 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(lVar1 + 0x7a6)];
      }
      FUN_1e5dcfe9350(param_1,"[%s] -> [%s]",puVar3,&DAT_1e5dd276808);
    }
    *(undefined1 *)(lVar1 + 0x7a6) = 3;
    uVar2 = uVar2 & 0xffffffff;
  }
  return uVar2;
}

