/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd020520
 * RVA: 0x420520
 * Ghidra symbol: FUN_1e5dd020520
 * Signature: undefined FUN_1e5dd020520(void)
 */

void FUN_1e5dd020520(longlong param_1,undefined1 *param_2)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  undefined *puVar4;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  *param_2 = 0;
  FUN_1e5dd004d60(lVar1,0);
  *(undefined8 *)(lVar1 + 0x6d0) = 120000;
  *(code **)(lVar1 + 0x728) = FUN_1e5dd0245b0;
  *(code **)(lVar1 + 0x730) = FUN_1e5dd0214a0;
  cVar2 = FUN_1e5dd002db0(lVar1,0);
  if (cVar2 != '\0') {
    iVar3 = FUN_1e5dd0025d0(param_1,0,1,param_2);
    if (iVar3 != 0) {
      return;
    }
    *(undefined1 *)(lVar1 + 0x3ca) = 1;
  }
  FUN_1e5dd03e280(lVar1 + 0x698);
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (*(byte *)(lVar1 + 0x7a6) != 1) {
    if (lVar1 == 0) {
      puVar4 = &DAT_1e5dd26f54c;
    }
    else {
      puVar4 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(lVar1 + 0x7a6)];
    }
    FUN_1e5dcfe9350(param_1,"[%s] -> [%s]",puVar4,"WAIT220");
  }
  *(undefined1 *)(lVar1 + 0x7a6) = 1;
  lVar1 = *(longlong *)(param_1 + 0x18);
  FUN_1e5dd03e790(param_1,lVar1 + 0x698,0,0);
  *param_2 = *(char *)(lVar1 + 0x7a6) == '\0';
  return;
}

