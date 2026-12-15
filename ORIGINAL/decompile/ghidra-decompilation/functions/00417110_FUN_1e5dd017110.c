/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd017110
 * RVA: 0x417110
 * Ghidra symbol: FUN_1e5dd017110
 * Signature: undefined FUN_1e5dd017110(void)
 */

void FUN_1e5dd017110(longlong param_1,undefined8 param_2,int param_3,int param_4)

{
  char *pcVar1;
  undefined *puVar2;
  
  if (*(char *)(param_1 + 0xa59) == '\0') {
    return;
  }
  if (param_3 == 0xff) {
    if (0x13 < param_4 - 0xecU) {
      FUN_1e5dcfe9190(param_1,"%s IAC %d",param_2,param_4);
      return;
    }
    FUN_1e5dcfe9190(param_1,"%s IAC %s",param_2,
                    *(undefined8 *)(&DAT_1e5dd1b6f30 + (longlong)param_4 * 8));
    return;
  }
  if (param_3 == 0xfb) {
    puVar2 = &DAT_1e5dd1b7948;
  }
  else if (param_3 == 0xfc) {
    puVar2 = &DAT_1e5dd1b7950;
  }
  else if (param_3 == 0xfd) {
    puVar2 = &DAT_1e5dd1b7958;
  }
  else {
    puVar2 = (undefined *)0x0;
    if (param_3 == 0xfe) {
      puVar2 = &DAT_1e5dd1b795c;
    }
    if (puVar2 == (undefined *)0x0) {
      FUN_1e5dcfe9190(param_1,"%s %d %d",param_2,param_3,param_4);
      return;
    }
  }
  if (param_4 < 0x28) {
    pcVar1 = (&PTR_s_BINARY_1e5dd1b7550)[param_4];
    if (pcVar1 != (char *)0x0) {
LAB_1e5dd017204:
      FUN_1e5dcfe9190(param_1,"%s %s %s",param_2,puVar2,pcVar1);
      return;
    }
  }
  else if (param_4 == 0xff) {
    pcVar1 = "EXOPL";
    goto LAB_1e5dd017204;
  }
  FUN_1e5dcfe9190(param_1,"%s %s %d",param_2,puVar2,param_4);
  return;
}

