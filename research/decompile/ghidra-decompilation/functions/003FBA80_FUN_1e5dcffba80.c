/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffba80
 * RVA: 0x3FBA80
 * Ghidra symbol: FUN_1e5dcffba80
 * Signature: undefined FUN_1e5dcffba80(void)
 */

void FUN_1e5dcffba80(longlong param_1,longlong param_2)

{
  longlong lVar1;
  char cVar2;
  code *pcVar3;
  
  FUN_1e5dd0031d0();
  if (*(longlong *)(param_1 + 0x18) == 0) {
    return;
  }
  switch(*(undefined4 *)(param_1 + 0x60)) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
    goto LAB_1e5dcffbb91;
  case 4:
    FUN_1e5dd003010(param_1,param_2,&LAB_1e5dd014530);
    return;
  case 5:
  case 6:
    pcVar3 = FUN_1e5dcffa960;
    break;
  case 7:
  case 8:
    pcVar3 = FUN_1e5dcffd390;
    break;
  case 9:
  case 10:
    pcVar3 = (code *)&LAB_1e5dcffb3c0;
    break;
  case 0xb:
    pcVar3 = (code *)&LAB_1e5dcffb400;
    break;
  case 0xc:
  case 0xd:
    pcVar3 = FUN_1e5dcffd290;
    break;
  default:
    FUN_1e5dcfe90a0(param_1,"multi_getsock: unexpected multi state %d");
    goto LAB_1e5dcffbb91;
  }
  FUN_1e5dd003010(param_1,param_2,pcVar3);
  FUN_1e5dd001ef0(param_1,param_2);
  if ((((*(int *)(param_2 + 0x28) == 0) && (lVar1 = FUN_1e5dcc50d80(param_1 + 0xdb0), lVar1 == 0))
      && (cVar2 = thunk_FUN_1e5dd0067e0(param_1), cVar2 == '\0')) &&
     ((cVar2 = FUN_1e5dcfe7450(param_1), cVar2 == '\0' &&
      (cVar2 = FUN_1e5dd002d30(param_1,0), cVar2 != '\0')))) {
    FUN_1e5dcfe9190(param_1,"WARNING: no socket in pollset or timer, transfer may stall!");
  }
LAB_1e5dcffbb91:
  return;
}

