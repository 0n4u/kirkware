/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc94a70
 * RVA: 0x94A70
 * Ghidra symbol: FUN_1e5dcc94a70
 * Signature: undefined FUN_1e5dcc94a70(void)
 */

undefined8 FUN_1e5dcc94a70(longlong param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong unaff_GS_OFFSET;
  int local_148;
  int local_144;
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  uVar3 = FUN_1e5dcc0ca20(local_90,"client");
  lVar4 = FUN_1e5dcc56f80(uVar3);
  if (lVar4 == 0) {
    (*DAT_1e5dd3ea218)(param_1,"linker: couldn\'t find client-state, make sure you are in-game");
    uVar3 = 0;
  }
  else {
    FUN_1e5dcc55e50(param_1);
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
                 0x10) < DAT_1e5dd76e680) &&
       (FUN_1e5dd09be68(&DAT_1e5dd76e680), DAT_1e5dd76e680 == -1)) {
      uVar3 = FUN_1e5dcc0ca20(local_70,"NetworkIDToString");
      uVar5 = FUN_1e5dcc0ca20(local_50,&DAT_1e5dd263c2c);
      DAT_1e5dd76e678 = FUN_1e5dcc93c00(uVar5,uVar3);
      _Init_thread_footer(&DAT_1e5dd76e680);
    }
    if (lVar4 == param_1) {
      for (local_148 = 1; local_148 < 0x1fa1; local_148 = local_148 + 1) {
        FUN_1e5dcc55ed0(param_1,DAT_1e5dd76e678);
        (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_148,0));
        iVar2 = (*DAT_1e5dd3ea4b0)(param_1,1,1,0);
        if (iVar2 != 0) {
          FUN_1e5dcc55e80(param_1,1);
          break;
        }
        cVar1 = FUN_1e5dcc55ba0(param_1,0xffffffff);
        if (cVar1 != '\0') {
          FUN_1e5dcc55e80(param_1,1);
          break;
        }
        (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_148,0));
        (*DAT_1e5dd3ea168)(param_1,0xfffffffe);
        (*DAT_1e5dd3ea468)(param_1,0xfffffffc);
        FUN_1e5dcc55e80(param_1,1);
      }
    }
    else {
      for (local_144 = 1; local_144 < 0x1fa1; local_144 = local_144 + 1) {
        FUN_1e5dcc55ed0(lVar4,DAT_1e5dd76e678);
        (*DAT_1e5dd3ea590)(lVar4,SUB84((double)local_144,0));
        FUN_1e5dcc58280(1);
        iVar2 = (*DAT_1e5dd3ea4b0)(lVar4,1,1,0);
        if (iVar2 != 0) {
          FUN_1e5dcc58280(0);
          FUN_1e5dcc55e80(lVar4,1);
          break;
        }
        FUN_1e5dcc58280(0);
        cVar1 = FUN_1e5dcc55ba0(lVar4,0xffffffff);
        if (cVar1 != '\0') {
          FUN_1e5dcc55e80(lVar4,1);
          break;
        }
        (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_144,0));
        uVar3 = FUN_1e5dcc557e0(local_30,lVar4,0xffffffff);
        FUN_1e5dcc55850(param_1,uVar3);
        (*DAT_1e5dd3ea468)(param_1,0xfffffffd);
        FUN_1e5dcc55e80(lVar4,1);
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}

