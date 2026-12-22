/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d5ac0
 * RVA: 0x4D5AC0
 * Ghidra symbol: thunk_FUN_1e5dd0d529c
 * Signature: undefined thunk_FUN_1e5dd0d529c(void)
 */

undefined8 thunk_FUN_1e5dd0d529c(wchar_t *param_1,int *param_2)

{
  char cVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined1 *hObject;
  undefined8 uVar4;
  int aiStackX_10 [2];
  undefined4 uVar5;
  
  if (param_2 != (int *)0x0) {
    param_2[0] = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    if (param_1 != (wchar_t *)0x0) {
      uVar5 = 0;
      hObject = CreateFileW(param_1,0x80,7,(LPSECURITY_ATTRIBUTES)0x0,3,0x2000000,(HANDLE)0x0);
      if (hObject == &DAT_ffffffffffffffff) {
        cVar1 = FUN_1e5dd0d5830(param_1);
        if (cVar1 == '\0') {
          FUN_1e5dd0c5c00(2);
        }
        else {
          uVar2 = convert_to_stat_mode(0x10,param_1);
          aiStackX_10[0] = 0;
          *(ushort *)((longlong)param_2 + 6) = uVar2;
          *(undefined2 *)(param_2 + 2) = 1;
          cVar1 = FUN_1e5dd0d57d0(param_1,aiStackX_10);
          if (cVar1 != '\0') {
            param_2[4] = aiStackX_10[0] + -1;
            *param_2 = aiStackX_10[0] + -1;
            uVar4 = thunk_FUN_1e5dd0e6e44(0x7bc,1,1,0,0,0,CONCAT44(uVar5,0xffffffff));
            *(undefined8 *)(param_2 + 10) = uVar4;
            *(undefined8 *)(param_2 + 8) = uVar4;
            *(undefined8 *)(param_2 + 0xc) = uVar4;
            return 0;
          }
        }
        param_2[0] = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        param_2[4] = 0;
        param_2[5] = 0;
        param_2[6] = 0;
        param_2[7] = 0;
        param_2[8] = 0;
        param_2[9] = 0;
        param_2[10] = 0;
        param_2[0xb] = 0;
        param_2[0xc] = 0;
        param_2[0xd] = 0;
        return 0xffffffff;
      }
      cVar1 = FUN_1e5dd0d543c(param_1,0xffffffff,hObject,param_2);
      if (cVar1 == '\0') {
        param_2[0] = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        param_2[4] = 0;
        param_2[5] = 0;
        param_2[6] = 0;
        param_2[7] = 0;
        param_2[8] = 0;
        param_2[9] = 0;
        param_2[10] = 0;
        param_2[0xb] = 0;
        param_2[0xc] = 0;
        param_2[0xd] = 0;
        CloseHandle(hObject);
        return 0xffffffff;
      }
      CloseHandle(hObject);
      return 0;
    }
  }
  puVar3 = (undefined4 *)FUN_1e5dd0c5c4c();
  *puVar3 = 0;
  puVar3 = (undefined4 *)FUN_1e5dd0c5c70();
  *puVar3 = 0x16;
  FUN_1e5dd0c1fd4();
  return 0xffffffff;
}

