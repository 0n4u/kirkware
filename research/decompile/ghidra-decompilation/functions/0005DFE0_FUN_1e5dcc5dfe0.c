/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5dfe0
 * RVA: 0x5DFE0
 * Ghidra symbol: FUN_1e5dcc5dfe0
 * Signature: undefined FUN_1e5dcc5dfe0(void)
 */

int FUN_1e5dcc5dfe0(longlong param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  (*DAT_1e5dd3ea278)(param_1,1,6);
  uVar5 = FUN_1e5dcc0ca20(local_30,"lua.state");
  uVar5 = FUN_1e5dcc580a0(param_1,2,uVar5);
  lVar6 = FUN_1e5dcc571e0(uVar5);
  if (lVar6 == 0) {
    (*DAT_1e5dd3ea218)(param_1,"invalid lua instance");
    iVar4 = 0;
  }
  else {
    cVar2 = FUN_1e5dcc57380(param_1);
    if (cVar2 == '\0') {
      if (lVar6 == param_1) {
        (*DAT_1e5dd3ea218)(param_1,"cannot target the same lua_State as current");
        iVar4 = 0;
      }
      else {
        DAT_1e5dd3ea580 = param_1;
        iVar3 = (*DAT_1e5dd3ea140)(param_1);
        FUN_1e5dcc58280(1);
        FUN_1e5dcc55ed0(lVar6,FUN_1e5dcc5dee0);
        iVar4 = (*DAT_1e5dd3ea4b0)(lVar6,0,0,0);
        if (iVar4 == 0) {
          FUN_1e5dcc58280(0);
          iVar4 = (*DAT_1e5dd3ea140)(param_1);
          iVar4 = iVar4 - iVar3;
        }
        else {
          FUN_1e5dcc58280(0);
          FUN_1e5dcc557e0(local_50,lVar6,0xffffffff);
          FUN_1e5dcc55e80(lVar6,1);
          pcVar1 = DAT_1e5dd3ea218;
          uVar5 = FUN_1e5dcc0f3c0(local_50);
          (*pcVar1)(param_1,uVar5);
          thunk_FUN_1e5dcc10ce0(local_50);
          iVar4 = 0;
        }
      }
    }
    else {
      (*DAT_1e5dd3ea218)(param_1,"cannot access this function in this lua_State");
      iVar4 = 0;
    }
  }
  return iVar4;
}

