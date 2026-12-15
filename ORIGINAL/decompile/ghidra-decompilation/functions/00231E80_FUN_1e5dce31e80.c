/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce31e80
 * RVA: 0x231E80
 * Ghidra symbol: FUN_1e5dce31e80
 * Signature: undefined FUN_1e5dce31e80(void)
 */

void FUN_1e5dce31e80(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(char *)(param_1 + 0x820) != '\0') {
    FUN_1e5dce35600();
  }
  lVar1 = *(longlong *)(param_1 + 0x2a8);
  for (lVar2 = *(longlong *)(param_1 + 0x2a0); lVar2 != lVar1; lVar2 = lVar2 + 0x10) {
    if (*(longlong *)(lVar2 + 8) != 0) {
      thunk_FUN_1e5dcd2e250(*(longlong *)(lVar2 + 8),0x50);
    }
  }
  lVar1 = *(longlong *)(param_1 + 0x290);
  for (lVar2 = *(longlong *)(param_1 + 0x288); lVar2 != lVar1; lVar2 = lVar2 + 0x10) {
    if (*(longlong *)(lVar2 + 8) != 0) {
      thunk_FUN_1e5dcd2e250(*(longlong *)(lVar2 + 8),0x88);
    }
  }
  lVar1 = *(longlong *)(param_1 + 0x278);
  for (lVar2 = *(longlong *)(param_1 + 0x270); lVar2 != lVar1; lVar2 = lVar2 + 0x10) {
    if (*(longlong *)(lVar2 + 8) != 0) {
      thunk_FUN_1e5dcd2e250(*(longlong *)(lVar2 + 8),0x88);
    }
  }
  FUN_1e5dcdfbfe0(param_1 + 0x890);
  FUN_1e5dcdfbfe0(param_1 + 0x890);
  if (*(longlong *)(param_1 + 0x8a0) != 0) {
    FUN_1e5dcdca910();
  }
  FUN_1e5dcc20360(param_1 + 0x848);
  FUN_1e5dce411b0(param_1 + 0x830);
  FUN_1e5dce3a400(param_1 + 0x7a8);
  FUN_1e5dcc0e9c0(param_1 + 0x790);
  FUN_1e5dcc0e9c0(param_1 + 0x770);
  FUN_1e5dcc0e9c0(param_1 + 0x750);
  *(undefined ***)(param_1 + 0x738) = &PTR_FUN_1e5dd271040;
  *(undefined ***)(param_1 + 0x6e0) = &PTR_FUN_1e5dd271040;
  FUN_1e5dcc0e9c0(param_1 + 0x6c8);
  *(undefined ***)(param_1 + 0x6b0) = &PTR_FUN_1e5dd271040;
  *(undefined ***)(param_1 + 0x688) = &PTR_FUN_1e5dd271040;
  *(undefined ***)(param_1 + 0x668) = &PTR_FUN_1e5dd270f88;
  FUN_1e5dce39c40();
  FUN_1e5dcc0e9c0(param_1 + 0x650);
  FUN_1e5dcc0e9c0(param_1 + 0x638);
  *(undefined ***)(param_1 + 0x610) = &PTR_FUN_1e5dd271040;
  FUN_1e5dcc0e9c0(param_1 + 0x5f8);
  *(undefined ***)(param_1 + 0x5d8) = &PTR_FUN_1e5dd271040;
  *(undefined ***)(param_1 + 0x578) = &PTR_FUN_1e5dd271040;
  *(undefined ***)(param_1 + 0x4f8) = &PTR_FUN_1e5dd270f88;
  FUN_1e5dce39c40();
  *(undefined ***)(param_1 + 0x4a0) = &PTR_FUN_1e5dd271040;
  FUN_1e5dcdfbfe0(param_1 + 0x448);
  FUN_1e5dcdfbfe0(param_1 + 0x460);
  FUN_1e5dcdfbfe0(param_1 + 0x460);
  if (*(longlong *)(param_1 + 0x470) != 0) {
    FUN_1e5dcdca910();
  }
  FUN_1e5dcdfbfe0(param_1 + 0x448);
  if (*(longlong *)(param_1 + 0x458) != 0) {
    FUN_1e5dcdca910();
  }
  FUN_1e5dcc0e9c0(param_1 + 0x310);
  FUN_1e5dcc0e9c0(param_1 + 0x2f8);
  FUN_1e5dcc0e9c0(param_1 + 0x2d0);
  FUN_1e5dcc0e9c0(param_1 + 0x2b8);
  FUN_1e5dcc20360(param_1 + 0x2a0);
  FUN_1e5dcc20360(param_1 + 0x288);
  FUN_1e5dcc20360(param_1 + 0x270);
  FUN_1e5dce40700(param_1 + 600);
  FUN_1e5dce40700(param_1 + 0x240);
  if (*(longlong *)(param_1 + 0x48) != 0) {
    FUN_1e5dcdca910();
  }
  return;
}

