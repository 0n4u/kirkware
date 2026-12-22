/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01e380
 * RVA: 0x41E380
 * Ghidra symbol: FUN_1e5dd01e380
 * Signature: undefined FUN_1e5dd01e380(void)
 */

undefined8 FUN_1e5dd01e380(longlong param_1,longlong param_2,char param_3)

{
  longlong lVar1;
  int iVar2;
  
  if ((param_3 == '\0') && (*(char *)(param_2 + 0x3c5) != '\0')) {
    iVar2 = FUN_1e5dd03e590(param_1,param_2 + 0x698,&DAT_1e5dd24786c,&DAT_1e5dd1b8b8c);
    if (iVar2 == 0) {
      lVar1 = *(longlong *)(param_1 + 0x18);
      iVar2 = *(int *)(lVar1 + 0x760);
      if (iVar2 != 0xc) {
        FUN_1e5dcfe9410(param_1,"state change from %s to %s",(&PTR_DAT_1e5dd1b8cc0)[iVar2],
                        &DAT_1e5dd1b8b8c);
      }
      *(undefined4 *)(lVar1 + 0x760) = 0xc;
      FUN_1e5dd01e950(param_1,param_2,1);
    }
  }
  FUN_1e5dd03e190(param_2 + 0x698);
  FUN_1e5dd03ebf0(param_2,*(undefined2 *)(param_2 + 0x754));
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x768));
  *(undefined8 *)(param_2 + 0x768) = 0;
  FUN_1e5dcfe9410(param_1,"smtp_disconnect(), finished");
  return 0;
}

