/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd18750
 * RVA: 0x118750
 * Ghidra symbol: FUN_1e5dcd18750
 * Signature: undefined FUN_1e5dcd18750(void)
 */

void FUN_1e5dcd18750(longlong param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined1 local_res8 [8];
  undefined2 local_res10 [4];
  longlong local_28;
  undefined2 *puStack_20;
  undefined8 local_18;
  undefined8 local_10;
  
  iVar1 = *(int *)(param_1 + 0x3cc);
  if (param_2 == 0xb) {
    if (iVar1 != 0) {
      if (iVar1 != 1) {
        return;
      }
      FUN_1e5dcd0cd10();
      return;
    }
    if (*(char *)(param_1 + 0x3d1) != '\0') {
      *(undefined1 *)(param_1 + 0x3d1) = 0;
      puStack_20 = (undefined2 *)0x0;
      local_28 = 0;
      local_18 = 0;
      local_10 = 0xf;
      FUN_1e5dcd0f880(0,0x3ea,&local_28);
    }
    local_res10[0] = 0x3ea;
  }
  else {
    if (iVar1 != 0) {
      return;
    }
    if (*(char *)(param_1 + 0x3d1) != '\0') {
      *(undefined1 *)(param_1 + 0x3d1) = 0;
      puStack_20 = (undefined2 *)0x0;
      local_28 = 0;
      local_18 = 0;
      local_10 = 0xf;
      FUN_1e5dcd0f880(0,0x3ef,&local_28);
      lVar2 = *(longlong *)(param_1 + 0x70);
      *(undefined4 *)(param_1 + 0x3cc) = 1;
      plVar3 = (longlong *)FUN_1e5dccd6c60(local_res8);
      *(longlong *)(param_1 + 0x130) = *plVar3 + *(longlong *)(lVar2 + 0x100);
    }
    local_res10[0] = 0x3ef;
  }
  puStack_20 = local_res10;
  if (*(char *)(param_1 + 0x3d0) != '\0') {
    *(undefined1 *)(param_1 + 0x3d0) = 0;
    local_28 = param_1;
    FUN_1e5dcd0f400(&local_28);
  }
  return;
}

