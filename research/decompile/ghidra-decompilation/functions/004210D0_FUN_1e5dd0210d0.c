/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0210d0
 * RVA: 0x4210D0
 * Ghidra symbol: FUN_1e5dd0210d0
 * Signature: undefined FUN_1e5dd0210d0(void)
 */

undefined8 FUN_1e5dd0210d0(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  bool bVar5;
  char local_res8 [8];
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  FUN_1e5dcfe9350(param_1,"InitiateTransfer()");
  uVar3 = 1;
  uVar2 = FUN_1e5dd0025d0(param_1,1,1,local_res8);
  if (((int)uVar2 == 0) && (local_res8[0] != (char)uVar2)) {
    bVar5 = *(char *)(lVar1 + 0x7a7) != '!';
    if (bVar5) {
      uVar2 = *(undefined8 *)(lVar1 + 0x778);
    }
    else {
      FUN_1e5dd0070f0(param_1,*(undefined8 *)(param_1 + 0x1160));
      FUN_1e5dcff15d0(*(undefined8 *)(lVar1 + 0x240));
      uVar2 = 0xffffffffffffffff;
      uVar3 = 2;
    }
    FUN_1e5dd033760(param_1,uVar3,uVar2,1,!bVar5);
    *(undefined1 *)(lVar1 + 0x6a0) = 1;
    lVar1 = *(longlong *)(param_1 + 0x18);
    if (*(byte *)(lVar1 + 0x7a6) != 0) {
      if (lVar1 == 0) {
        puVar4 = &DAT_1e5dd26f54c;
      }
      else {
        puVar4 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(lVar1 + 0x7a6)];
      }
      FUN_1e5dcfe9350(param_1,"[%s] -> [%s]",puVar4,&DAT_1e5dd1b8ed0);
    }
    *(undefined1 *)(lVar1 + 0x7a6) = 0;
    uVar2 = 0;
  }
  return uVar2;
}

