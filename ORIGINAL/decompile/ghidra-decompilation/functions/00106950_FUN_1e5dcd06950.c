/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd06950
 * RVA: 0x106950
 * Ghidra symbol: FUN_1e5dcd06950
 * Signature: undefined FUN_1e5dcd06950(void)
 */

void FUN_1e5dcd06950(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong local_res8;
  longlong local_res10;
  longlong local_28;
  longlong *plStack_20;
  
  lVar1 = *param_1;
  local_res10 = lVar1;
  FUN_1e5dccd6c60(&local_res8);
  if (((*(char *)(lVar1 + 0x358) == '\0') || (local_res8 == *(longlong *)(lVar1 + 0x128))) ||
     (local_res8 < *(longlong *)(lVar1 + 0x128))) {
    if ((local_res8 == *(longlong *)(lVar1 + 0x130)) || (local_res8 < *(longlong *)(lVar1 + 0x130)))
    {
      local_28 = 0;
      plStack_20 = (longlong *)0x0;
      lVar2 = *(longlong *)(lVar1 + 0x140);
      if (lVar2 != 0) {
        local_28 = *(longlong *)(lVar1 + 0x138);
        LOCK();
        *(int *)(lVar2 + 0xc) = *(int *)(lVar2 + 0xc) + 1;
        UNLOCK();
        plStack_20 = (longlong *)lVar2;
      }
      FUN_1e5dcce1020(lVar1 + 0x148,&local_28);
    }
    else if (*(char *)(lVar1 + 0x3d2) != '\0') {
      *(undefined1 *)(lVar1 + 0x3d2) = 0;
      local_res8 = lVar1;
      FUN_1e5dcd0ef20();
      local_res8 = lVar1;
      FUN_1e5dcd0ef60();
    }
  }
  else {
    *(undefined1 *)(lVar1 + 0x3d1) = 0;
    local_res8 = CONCAT62(local_res8._2_6_,0x3f3);
    plStack_20 = &local_res8;
    local_28 = lVar1;
    if (*(char *)(lVar1 + 0x3d0) != '\0') {
      *(undefined1 *)(lVar1 + 0x3d0) = 0;
      FUN_1e5dcd0f400(&local_28);
    }
    if (*(char *)(lVar1 + 0x3d2) != '\0') {
      *(undefined1 *)(lVar1 + 0x3d2) = 0;
      local_res8 = lVar1;
      FUN_1e5dcd0ef20();
      local_res8 = lVar1;
      FUN_1e5dcd0ef60();
    }
  }
  return;
}

