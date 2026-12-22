/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01e0c0
 * RVA: 0x41E0C0
 * Ghidra symbol: FUN_1e5dd01e0c0
 * Signature: undefined FUN_1e5dd01e0c0(void)
 */

int FUN_1e5dd01e0c0(longlong param_1,int param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x1c8);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  if (puVar1 == (undefined4 *)0x0) {
    iVar3 = 0;
  }
  else {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 2));
    *(undefined8 *)(puVar1 + 2) = 0;
    if (param_2 == 0) {
      iVar3 = 0;
      if (((*(char *)(param_1 + 0xa3a) == '\0') && (*(longlong *)(param_1 + 0xa20) != 0)) &&
         ((*(char *)(param_1 + 0x1369) != '\0' || (iVar3 = 0, *(int *)(param_1 + 0x358) != 0)))) {
        FUN_1e5dd01f640(param_1,0xb);
        iVar3 = FUN_1e5dd01e950(param_1,uVar2,0);
      }
    }
    else {
      FUN_1e5dd004d60(uVar2,1);
      iVar3 = param_2;
    }
    *puVar1 = 0;
    FUN_1e5dcfe9410(param_1,"smtp_done(status=%d, premature=%d) -> %d",param_2,param_3,iVar3);
  }
  return iVar3;
}

