/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01a560
 * RVA: 0x41A560
 * Ghidra symbol: FUN_1e5dd01a560
 * Signature: undefined FUN_1e5dd01a560(void)
 */

int FUN_1e5dd01a560(longlong param_1,int param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x1c8);
  lVar2 = *(longlong *)(param_1 + 0x18);
  iVar3 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  if (param_2 != 0) {
    FUN_1e5dd004d60(lVar2,1);
    iVar3 = param_2;
    goto LAB_1e5dd01a63c;
  }
  if ((*(char *)(param_1 + 0xa3a) != '\0') || (*(longlong *)(puVar1 + 0x10) != 0))
  goto LAB_1e5dd01a63c;
  if ((*(longlong *)(puVar1 + 6) == 0) && (*(longlong *)(puVar1 + 8) == 0)) {
    if (*(char *)(param_1 + 0x1369) == '\0') {
      if (*(int *)(param_1 + 0x358) == 0) goto LAB_1e5dd01a63c;
      goto LAB_1e5dd01a5e1;
    }
LAB_1e5dd01a5fe:
    iVar3 = FUN_1e5dd03e590(param_1,lVar2 + 0x698,&DAT_1e5dd24786c,&DAT_1e5dd243c45);
    if (iVar3 != 0) goto LAB_1e5dd01a63c;
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x790) = 0xc;
  }
  else {
LAB_1e5dd01a5e1:
    if ((*(char *)(param_1 + 0x1369) != '\0') || (*(int *)(param_1 + 0x358) != 0))
    goto LAB_1e5dd01a5fe;
    *(undefined4 *)(lVar2 + 0x790) = 10;
  }
  iVar3 = FUN_1e5dd01ad50(param_1,lVar2,0);
LAB_1e5dd01a63c:
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 2));
  *(undefined8 *)(puVar1 + 2) = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 4));
  *(undefined8 *)(puVar1 + 4) = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 6));
  *(undefined8 *)(puVar1 + 6) = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 8));
  *(undefined8 *)(puVar1 + 8) = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 10));
  *(undefined8 *)(puVar1 + 10) = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 0xc));
  *(undefined8 *)(puVar1 + 0xc) = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 0xe));
  *(undefined8 *)(puVar1 + 0xe) = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 0x10));
  *(undefined8 *)(puVar1 + 0x10) = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(puVar1 + 0x12));
  *(undefined8 *)(puVar1 + 0x12) = 0;
  *puVar1 = 0;
  return iVar3;
}

