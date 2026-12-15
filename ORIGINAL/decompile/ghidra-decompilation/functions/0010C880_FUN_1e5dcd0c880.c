/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0c880
 * RVA: 0x10C880
 * Ghidra symbol: FUN_1e5dcd0c880
 * Signature: undefined FUN_1e5dcd0c880(void)
 */

void FUN_1e5dcd0c880(longlong param_1,undefined8 param_2,char param_3)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong unaff_GS_OFFSET;
  undefined1 local_res8 [8];
  undefined8 local_res10;
  undefined4 local_78 [2];
  undefined **local_70;
  undefined1 local_68 [96];
  
  local_res10 = param_2;
  if (*(longlong *)(param_1 + 0x88) == -1) {
    if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
                0x10) < DAT_1e5dd76e6dc) {
      FUN_1e5dd09be68(&DAT_1e5dd76e6dc);
      if (DAT_1e5dd76e6dc == -1) {
        atexit(FUN_1e5dd18ada0);
        _Init_thread_footer(&DAT_1e5dd76e6dc);
      }
    }
    local_78[0] = 100;
    local_70 = &PTR_PTR_1e5dd2fab00;
    FUN_1e5dccdfd70(param_2,local_78);
  }
  else {
    if (param_3 != '\0') {
      *(undefined2 *)(param_1 + 0x3d0) = 0;
      *(undefined4 *)(param_1 + 0x3c8) = 1;
      *(undefined4 *)(param_1 + 0x3cc) = 1;
      lVar1 = *(longlong *)(param_1 + 0x70);
      plVar2 = (longlong *)FUN_1e5dccd6c60(local_res8);
      *(longlong *)(param_1 + 0x130) = *plVar2 + *(longlong *)(lVar1 + 0x100);
    }
    uVar3 = FUN_1e5dccdfb60(local_68,param_2);
    FUN_1e5dcce40c0(param_1 + 0x390,uVar3);
    FUN_1e5dcd0f2c0(param_1);
  }
  FUN_1e5dccdfd10(param_2);
  return;
}

