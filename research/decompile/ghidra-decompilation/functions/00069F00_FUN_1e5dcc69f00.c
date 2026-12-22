/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc69f00
 * RVA: 0x69F00
 * Ghidra symbol: FUN_1e5dcc69f00
 * Signature: undefined FUN_1e5dcc69f00(void)
 */

bool FUN_1e5dcc69f00(undefined8 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 *lpParameter;
  HANDLE hObject;
  longlong lVar3;
  uint *puVar4;
  bool bVar5;
  uint local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  
  bVar5 = false;
  FUN_1e5dcc557e0(&local_38,param_1,1);
  cVar1 = FUN_1e5dcc55cf0(param_1,2);
  if (cVar1 == '\0') {
    lVar3 = _malloc_base(0x20);
    puVar4 = &local_38;
    if (0xf < uStack_20) {
      puVar4 = (uint *)CONCAT44(uStack_34,local_38);
    }
    cVar1 = FUN_1e5dcc674c0(puVar4,local_28 & 0xffffffff);
    bVar5 = cVar1 != '\0';
    if (bVar5) {
      (*DAT_1e5dd3ea558)(param_1,lVar3);
    }
    if (lVar3 != 0) {
      thunk_FUN_1e5dd0e06e0();
    }
  }
  else {
    uVar2 = FUN_1e5dcc53060(param_1,2);
    lpParameter = (undefined8 *)FUN_1e5dd09bee4(0x30);
    *lpParameter = param_1;
    *(undefined4 *)(lpParameter + 1) = uVar2;
    lpParameter[2] = 0;
    lpParameter[3] = 0;
    lpParameter[4] = 0;
    lpParameter[5] = 0;
    *(uint *)(lpParameter + 2) = local_38;
    *(undefined4 *)((longlong)lpParameter + 0x14) = uStack_34;
    *(undefined4 *)(lpParameter + 3) = uStack_30;
    *(undefined4 *)((longlong)lpParameter + 0x1c) = uStack_2c;
    *(undefined4 *)(lpParameter + 4) = (undefined4)local_28;
    *(undefined4 *)((longlong)lpParameter + 0x24) = local_28._4_4_;
    *(undefined4 *)(lpParameter + 5) = (undefined4)uStack_20;
    *(undefined4 *)((longlong)lpParameter + 0x2c) = uStack_20._4_4_;
    local_28 = 0;
    uStack_20 = 0xf;
    local_38 = local_38 & 0xffffff00;
    hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_1e5dcc6a3d0,lpParameter,0,(LPDWORD)0x0);
    if (hObject != (HANDLE)0x0) {
      CloseHandle(hObject);
    }
  }
  if (0xf < uStack_20) {
    if ((0xfff < uStack_20 + 1) &&
       (0x1f < (CONCAT44(uStack_34,local_38) - *(longlong *)(CONCAT44(uStack_34,local_38) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return bVar5;
}

