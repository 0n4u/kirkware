/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01bdb0
 * RVA: 0x41BDB0
 * Ghidra symbol: FUN_1e5dd01bdb0
 * Signature: undefined FUN_1e5dd01bdb0(void)
 */

int FUN_1e5dd01bdb0(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  if (*(longlong *)(param_1 + 0x1328) == 0) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x790) = 0;
    return 0;
  }
  puVar2 = (undefined1 *)FUN_1e5dd01ac30(*(undefined8 *)(param_2 + 0x1e0),0);
  puVar3 = (undefined1 *)FUN_1e5dd01ac30(*(undefined8 *)(param_2 + 0x1e8),0);
  puVar5 = &DAT_1e5dd243c45;
  if (puVar3 != (undefined1 *)0x0) {
    puVar5 = puVar3;
  }
  puVar4 = &DAT_1e5dd243c45;
  if (puVar2 != (undefined1 *)0x0) {
    puVar4 = puVar2;
  }
  iVar1 = FUN_1e5dd01bfc0(param_1,"LOGIN %s %s",puVar4,puVar5);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar2);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar3);
  if (iVar1 == 0) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x790) = 6;
  }
  return iVar1;
}

