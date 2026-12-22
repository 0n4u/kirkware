/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01cea0
 * RVA: 0x41CEA0
 * Ghidra symbol: FUN_1e5dd01cea0
 * Signature: undefined FUN_1e5dd01cea0(void)
 */

undefined8 FUN_1e5dd01cea0(longlong param_1,longlong param_2,char param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  
  lVar1 = param_2 + 0x698;
  if (((param_3 == '\0') && (*(char *)(param_2 + 0x3c5) != '\0')) &&
     (iVar2 = FUN_1e5dd03e590(param_1,lVar1,&DAT_1e5dd24786c,&DAT_1e5dd1b8b8c), iVar2 == 0)) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x738) = 10;
    iVar3 = 0;
    iVar2 = *(int *)(param_2 + 0x738);
    while ((iVar2 != 0 && (iVar3 == 0))) {
      iVar3 = FUN_1e5dd03e790(param_1,lVar1,1);
      iVar2 = *(int *)(param_2 + 0x738);
    }
  }
  FUN_1e5dd03e190(lVar1);
  FUN_1e5dd03ebf0(param_2,*(undefined2 *)(param_2 + 0x76c));
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x778));
  *(undefined8 *)(param_2 + 0x778) = 0;
  return 0;
}

