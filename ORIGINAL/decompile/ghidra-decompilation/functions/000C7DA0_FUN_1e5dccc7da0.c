/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc7da0
 * RVA: 0xC7DA0
 * Ghidra symbol: FUN_1e5dccc7da0
 * Signature: undefined FUN_1e5dccc7da0(void)
 */

undefined8 FUN_1e5dccc7da0(undefined8 param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  char cVar4;
  WORD wAttributes;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int local_d8;
  undefined4 local_c4;
  int local_c0;
  int local_bc;
  char *local_b8;
  undefined1 local_b0 [8];
  code *local_a8;
  code *local_a0;
  code *local_98;
  undefined8 local_90;
  undefined8 local_88;
  code *local_80;
  code *local_78;
  code *local_70;
  code *local_68;
  code *local_60;
  code *local_58;
  code *local_50;
  HANDLE local_48;
  _CONSOLE_SCREEN_BUFFER_INFO local_40;
  undefined1 local_28 [40];
  
  if ((DAT_1e5dd3ea600 != (HANDLE)0x0) && (DAT_1e5dd3ea0ba != '\0')) {
    local_a8 = DAT_1e5dd3ea140;
    local_c0 = (*DAT_1e5dd3ea140)(param_1);
    FUN_1e5dcc2f3b0(&local_c4,0xff,0xff,0xff);
    GetConsoleScreenBufferInfo(DAT_1e5dd3ea600,&local_40);
    for (local_d8 = 1; local_d8 <= local_c0; local_d8 = local_d8 + 1) {
      local_a0 = DAT_1e5dd3ea548;
      local_bc = (*DAT_1e5dd3ea548)(param_1,local_d8);
      if (local_bc == 1) {
        local_80 = DAT_1e5dd3ea160;
        iVar5 = (*DAT_1e5dd3ea160)(param_1,local_d8);
        if (iVar5 == 0) {
          local_b8 = "false";
        }
        else {
          local_b8 = "true";
        }
        FUN_1e5dcc35af0(&DAT_1e5dd3e4d20,local_b8);
      }
      else if (local_bc == 3) {
        local_98 = DAT_1e5dd3ea128;
        uVar7 = (*DAT_1e5dd3ea128)(param_1,local_d8);
        FUN_1e5dcccf9a0(&DAT_1e5dd3e4d20,uVar7);
      }
      else if (local_bc == 4) {
        local_90 = FUN_1e5dcc557e0(local_28,param_1,local_d8);
        local_88 = local_90;
        FUN_1e5dcc35ad0(&DAT_1e5dd3e4d20,local_90);
        thunk_FUN_1e5dcc10ce0(local_28);
      }
      else if (local_bc == 5) {
        local_78 = DAT_1e5dd3ea120;
        (*DAT_1e5dd3ea120)(param_1,local_d8,&DAT_1e5dd25fb74);
        local_70 = DAT_1e5dd3ea120;
        (*DAT_1e5dd3ea120)(param_1,local_d8,&DAT_1e5dd25fb80);
        local_68 = DAT_1e5dd3ea120;
        (*DAT_1e5dd3ea120)(param_1,local_d8,&DAT_1e5dd25faec);
        cVar4 = FUN_1e5dcc55b50(param_1,0xffffffff,3);
        if (((cVar4 != '\0') && (cVar4 = FUN_1e5dcc55b50(param_1,0xfffffffe,3), cVar4 != '\0')) &&
           (cVar4 = FUN_1e5dcc55b50(param_1,0xfffffffd,3), cVar4 != '\0')) {
          local_60 = DAT_1e5dd3ea128;
          dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
          local_58 = DAT_1e5dd3ea128;
          dVar2 = (double)(*DAT_1e5dd3ea128)(param_1,0xfffffffe);
          local_50 = DAT_1e5dd3ea128;
          dVar3 = (double)(*DAT_1e5dd3ea128)(param_1,0xfffffffd);
          puVar6 = (undefined4 *)
                   FUN_1e5dcc2f3b0(local_b0,(char)(int)dVar3,(char)(int)dVar2,(char)(int)dVar1);
          local_c4 = *puVar6;
          wAttributes = FUN_1e5dccc64d0(&local_c4);
          local_48 = DAT_1e5dd3ea600;
          SetConsoleTextAttribute(DAT_1e5dd3ea600,wAttributes);
        }
        FUN_1e5dcc55e80(param_1,3);
      }
    }
    FUN_1e5dcccfbd0(&DAT_1e5dd3e4d20,FUN_1e5dccccbf0);
    SetConsoleTextAttribute(DAT_1e5dd3ea600,local_40.wAttributes);
  }
  return 0;
}

