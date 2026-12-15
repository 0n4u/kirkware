/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca3300
 * RVA: 0xA3300
 * Ghidra symbol: FUN_1e5dcca3300
 * Signature: undefined FUN_1e5dcca3300(void)
 */

void FUN_1e5dcca3300(longlong param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  uVar3 = FUN_1e5dcc0f400(local_68,param_1 + 0x40);
  lVar4 = FUN_1e5dcc56f80(uVar3);
  if ((lVar4 != 0) && (cVar1 = FUN_1e5dcc56eb0(lVar4), cVar1 != '\0')) {
    uVar3 = FUN_1e5dcc0f400(local_48,param_1);
    uVar5 = FUN_1e5dcc0ca20(local_28,&DAT_1e5dd2643b4);
    iVar2 = FUN_1e5dcd4c6f0(DAT_1e5dd769668,lVar4,uVar5,uVar3);
    if (iVar2 != 0) {
      DAT_1e5dd43c64c = 1;
      FUN_1e5dcc2a060(&DAT_1e5dd2fa5e0,param_1 + 0x40);
      FUN_1e5dcc2a060(&DAT_1e5dd2fa650,param_1);
      FUN_1e5dcc12130(&DAT_1e5dd769680);
      DAT_1e5dd43c64b = 0;
      FUN_1e5dcc55970(lVar4,iVar2);
      cVar1 = FUN_1e5dcc55b50(lVar4,0xffffffff,6);
      if (cVar1 == '\0') {
        FUN_1e5dcc55e80(lVar4,1);
        DAT_1e5dd43c64c = 0;
        FUN_1e5dcc29f50(&DAT_1e5dd2fa5e0);
        FUN_1e5dcc29f50(&DAT_1e5dd2fa650);
        FUN_1e5dcc12130(&DAT_1e5dd769680);
      }
      else {
        iVar2 = (*DAT_1e5dd3ea4b0)(lVar4,0,0,0);
        if (iVar2 != 0) {
          FUN_1e5dcc557e0(local_a8,lVar4,0xffffffff);
          FUN_1e5dcc55e80(lVar4,1);
          cVar1 = FUN_1e5dcc0f3a0(local_a8);
          if (cVar1 == '\0') {
            uVar3 = FUN_1e5dcc0ca20(local_88,"[ui.window draw] failed: ");
            FUN_1e5dcc5f9f0(local_c8,uVar3,local_a8);
            thunk_FUN_1e5dcc10ce0(local_88);
            uVar3 = FUN_1e5dcc0f3c0(local_c8);
            FUN_1e5dce826e0(uVar3,2);
            uVar3 = FUN_1e5dcc0f3c0(local_c8);
            FUN_1e5dce7cd20(uVar3,2);
            thunk_FUN_1e5dcc10ce0(local_c8);
          }
          thunk_FUN_1e5dcc10ce0(local_a8);
        }
        DAT_1e5dd43c64c = 0;
        FUN_1e5dcc29f50(&DAT_1e5dd2fa5e0);
        FUN_1e5dcc29f50(&DAT_1e5dd2fa650);
        FUN_1e5dcc12130(&DAT_1e5dd769680);
      }
    }
  }
  return;
}

