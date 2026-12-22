/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd045270
 * RVA: 0x445270
 * Ghidra symbol: FUN_1e5dd045270
 * Signature: undefined FUN_1e5dd045270(void)
 */

void FUN_1e5dd045270(longlong param_1,char *param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (param_1 != 0) {
    if (*param_2 == '#') {
      iVar3 = 1;
      pcVar1 = param_2 + 1;
      do {
        if (*pcVar1 == ' ') break;
        if (pcVar1[1] == ' ') {
          iVar3 = iVar3 + 1;
          break;
        }
        pcVar1 = pcVar1 + 2;
        iVar3 = iVar3 + 2;
      } while ((longlong)pcVar1 - (longlong)param_2 < 0xf);
    }
    if (*(code **)(param_1 + 0x120) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd0452ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x120))(param_1,param_2 + iVar3);
      return;
    }
  }
  uVar2 = FUN_1e5dd0cbfc0(2);
  FUN_1e5dcdc43c0(uVar2,"libpng warning: %s",param_2 + iVar3);
  uVar2 = FUN_1e5dd0cbfc0(2);
  FUN_1e5dcdc43c0(uVar2,&DAT_1e5dd261cfc);
  return;
}

