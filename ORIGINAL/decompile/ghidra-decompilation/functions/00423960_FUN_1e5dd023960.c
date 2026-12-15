/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd023960
 * RVA: 0x423960
 * Ghidra symbol: FUN_1e5dd023960
 * Signature: undefined FUN_1e5dd023960(void)
 */

ulonglong FUN_1e5dd023960(longlong param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  char cVar3;
  undefined *puVar4;
  
  cVar3 = *(char *)(param_2 + 0x3c7);
  if ((cVar3 == '\0') && (*(char *)(param_2 + 0x3c3) != '\0')) {
    *(undefined1 *)(param_2 + 0x3c7) = 1;
    cVar3 = '\x01';
  }
  uVar2 = FUN_1e5dd03e590(param_1,param_2 + 0x698,&DAT_1e5dd24786c,
                          &DAT_1e5dd1b9368 + (ulonglong)(cVar3 == '\0') * 5);
  if ((int)uVar2 == 0) {
    *(uint *)(param_2 + 0x798) = (uint)(cVar3 == '\0');
    lVar1 = *(longlong *)(param_1 + 0x18);
    if (*(byte *)(lVar1 + 0x7a6) != 0x1e) {
      if (lVar1 == 0) {
        puVar4 = &DAT_1e5dd26f54c;
      }
      else {
        puVar4 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(lVar1 + 0x7a6)];
      }
      FUN_1e5dcfe9350(param_1,"[%s] -> [%s]",puVar4,&DAT_1e5dd1b95cc);
    }
    *(undefined1 *)(lVar1 + 0x7a6) = 0x1e;
    FUN_1e5dcfe9190(param_1,"Connect data stream passively");
    uVar2 = uVar2 & 0xffffffff;
  }
  return uVar2;
}

