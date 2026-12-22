/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd022d10
 * RVA: 0x422D10
 * Ghidra symbol: FUN_1e5dd022d10
 * Signature: undefined FUN_1e5dd022d10(void)
 */

ulonglong FUN_1e5dd022d10(longlong param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined *puVar3;
  
  uVar2 = FUN_1e5dd03e590(param_1,param_2 + 0x698,&DAT_1e5dd24786c,&DAT_1e5dd1b94f0);
  if ((int)uVar2 == 0) {
    lVar1 = *(longlong *)(param_1 + 0x18);
    if (*(byte *)(lVar1 + 0x7a6) != 9) {
      if (lVar1 == 0) {
        puVar3 = &DAT_1e5dd26f54c;
      }
      else {
        puVar3 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(lVar1 + 0x7a6)];
      }
      FUN_1e5dcfe9350(param_1,"[%s] -> [%s]",puVar3,&DAT_1e5dd1b94f0);
    }
    *(undefined1 *)(lVar1 + 0x7a6) = 9;
    uVar2 = uVar2 & 0xffffffff;
  }
  return uVar2;
}

