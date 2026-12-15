/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd044c70
 * RVA: 0x444C70
 * Ghidra symbol: FUN_1e5dd044c70
 * Signature: undefined FUN_1e5dd044c70(void)
 */

void FUN_1e5dd044c70(undefined8 param_1,char *param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  
  pcVar2 = "undefined";
  if (param_2 != (char *)0x0) {
    pcVar2 = param_2;
  }
  uVar1 = FUN_1e5dd0cbfc0(2);
  FUN_1e5dcdc43c0(uVar1,"libpng error: %s",pcVar2);
  uVar1 = FUN_1e5dd0cbfc0(2);
  FUN_1e5dcdc43c0(uVar1,&DAT_1e5dd261cfc);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0450c0(param_1,1);
}

