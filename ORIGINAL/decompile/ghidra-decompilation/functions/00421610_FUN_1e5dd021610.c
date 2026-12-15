/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd021610
 * RVA: 0x421610
 * Ghidra symbol: FUN_1e5dd021610
 * Signature: undefined FUN_1e5dd021610(void)
 */

ulonglong FUN_1e5dd021610(longlong param_1,longlong param_2,char param_3,byte param_4)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  char cVar5;
  undefined *puVar6;
  
  uVar4 = (ulonglong)param_4;
  cVar5 = 'I';
  if (param_3 != '\0') {
    cVar5 = 'A';
  }
  if (*(char *)(param_2 + 0x770) == cVar5) {
    lVar1 = *(longlong *)(param_1 + 0x18);
    if (*(byte *)(lVar1 + 0x7a6) != param_4) {
      if (lVar1 == 0) {
        puVar6 = &DAT_1e5dd26f54c;
      }
      else {
        puVar6 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(lVar1 + 0x7a6)];
      }
      FUN_1e5dcfe9350(param_1,"[%s] -> [%s]",puVar6,(&PTR_DAT_1e5dd1b9240)[uVar4]);
    }
    *(byte *)(lVar1 + 0x7a6) = param_4;
    uVar3 = FUN_1e5dd023540(param_1,200,uVar4);
  }
  else {
    uVar2 = FUN_1e5dd03e590(param_1,param_2 + 0x698,"TYPE %c",cVar5);
    uVar3 = (ulonglong)uVar2;
    if (uVar2 == 0) {
      FUN_1e5dd0211d0(param_1,uVar4);
      *(char *)(param_2 + 0x770) = cVar5;
    }
  }
  return uVar3;
}

