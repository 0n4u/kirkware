/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0db30
 * RVA: 0x10DB30
 * Ghidra symbol: FUN_1e5dcd0db30
 * Signature: undefined FUN_1e5dcd0db30(void)
 */

void FUN_1e5dcd0db30(longlong param_1)

{
  undefined8 *puVar1;
  DWORD DVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (*(char *)(param_1 + 0x20) == '\x01') {
    puVar1 = *(undefined8 **)(param_1 + 0x10);
    for (puVar4 = *(undefined8 **)(param_1 + 8); puVar4 != puVar1; puVar4 = puVar4 + 2) {
      if (*(int *)(puVar4 + 1) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0a0268(1);
      }
      DVar2 = GetCurrentThreadId();
      if (*(DWORD *)(puVar4 + 1) == DVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0a0268(5);
      }
      local_18 = *(undefined4 *)puVar4;
      uStack_14 = *(undefined4 *)((longlong)puVar4 + 4);
      uStack_10 = *(undefined4 *)(puVar4 + 1);
      uStack_c = *(undefined4 *)((longlong)puVar4 + 0xc);
      iVar3 = FUN_1e5dd0a06d8(&local_18,0);
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0a0268(2);
      }
      *puVar4 = 0;
      puVar4[1] = 0;
    }
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return;
}

