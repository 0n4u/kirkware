/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc7c30
 * RVA: 0xC7C30
 * Ghidra symbol: FUN_1e5dccc7c30
 * Signature: undefined FUN_1e5dccc7c30(void)
 */

undefined4 FUN_1e5dccc7c30(undefined8 param_1)

{
  int iVar1;
  DWORD DVar2;
  LPCSTR lpConsoleTitle;
  undefined8 uVar3;
  undefined1 local_a8 [4];
  DWORD local_a4;
  DWORD local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  code *local_90;
  undefined8 local_88;
  LPSTR local_80;
  undefined1 *local_78;
  undefined8 local_70;
  undefined1 local_68 [24];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  if ((DAT_1e5dd3ea600 == 0) || (DAT_1e5dd3ea0ba == '\0')) {
    local_9c = 0;
  }
  else {
    local_90 = DAT_1e5dd3ea118;
    iVar1 = (*DAT_1e5dd3ea118)(param_1,1);
    if (iVar1 == 0) {
      local_a4 = GetConsoleTitleA((LPSTR)0x0,0);
      if (local_a4 == 0) {
        local_9c = 0;
      }
      else {
        uVar3 = FUN_1e5dcc05b00(local_a8);
        FUN_1e5dcc29b00(local_68,local_a4 + 1,uVar3);
        local_a0 = FUN_1e5dcc8d9a0(local_68);
        local_80 = (LPSTR)FUN_1e5dcc0eab0(local_68);
        DVar2 = GetConsoleTitleA(local_80,local_a0);
        if (DVar2 == 0) {
          local_9c = 0;
          thunk_FUN_1e5dcc10990(local_68);
        }
        else {
          local_78 = local_30;
          uVar3 = FUN_1e5dcc0eab0(local_68);
          local_70 = FUN_1e5dcc0ca20(local_78,uVar3);
          FUN_1e5dcc55850(param_1,local_70);
          local_98 = 1;
          thunk_FUN_1e5dcc10990(local_68);
          local_9c = local_98;
        }
      }
    }
    else {
      local_88 = FUN_1e5dcc52d50(local_50,param_1,1);
      lpConsoleTitle = (LPCSTR)FUN_1e5dcc0f3c0(local_88);
      SetConsoleTitleA(lpConsoleTitle);
      thunk_FUN_1e5dcc10ce0(local_50);
      local_9c = 0;
    }
  }
  return local_9c;
}

