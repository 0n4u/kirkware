/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6f0f0
 * RVA: 0x6F0F0
 * Ghidra symbol: FUN_1e5dcc6f0f0
 * Signature: undefined FUN_1e5dcc6f0f0(void)
 */

int FUN_1e5dcc6f0f0(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  int local_188;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  code *local_158;
  code *local_150;
  ulonglong *local_148;
  ulonglong local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  code *local_118;
  code *local_110;
  code *local_108;
  code *local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  code *local_e0;
  code *local_d8;
  undefined1 local_d0 [8];
  undefined1 local_c8 [8];
  undefined1 local_c0 [8];
  undefined1 local_b8 [8];
  undefined1 local_b0 [40];
  undefined1 local_88 [136];
  
  local_158 = DAT_1e5dd3ea360;
  iVar2 = (*DAT_1e5dd3ea360)(param_1,0,local_88);
  if (iVar2 == 0) {
    iVar3 = 0;
  }
  else {
    local_150 = DAT_1e5dd3ea510;
    iVar2 = (*DAT_1e5dd3ea510)(param_1,&DAT_1e5dd261cd8,local_88);
    if (iVar2 == 0) {
      iVar3 = 0;
    }
    else {
      local_148 = (ulonglong *)FUN_1e5dcc55920(param_1,0xffffffff);
      local_140 = *local_148 & 0x7fffffffffff;
      local_168 = *(undefined8 *)(local_140 + 0x28);
      local_170 = FUN_1e5dcc57130(param_1);
      FUN_1e5dcc55e80(param_1,1);
      local_130 = FUN_1e5dcc60130(&DAT_1e5dd769560,local_d0,&local_170);
      local_138 = FUN_1e5dcc0e880(&DAT_1e5dd769560,local_c8);
      cVar1 = FUN_1e5dcc0e860(local_130,local_138);
      if (cVar1 == '\0') {
        uVar4 = FUN_1e5dcc79150(&DAT_1e5dd769560,&local_170);
        local_120 = FUN_1e5dcc60130(uVar4,local_c0,&local_168);
        local_128 = FUN_1e5dcc0e880(uVar4,local_b8);
        cVar1 = FUN_1e5dcc0e860(local_120,local_128);
        if (cVar1 == '\0') {
          local_118 = DAT_1e5dd3ea140;
          iVar2 = (*DAT_1e5dd3ea140)(param_1);
          puVar5 = (undefined4 *)FUN_1e5dcc60280(uVar4,&local_168);
          FUN_1e5dcc55970(param_1,*puVar5);
          for (local_188 = 1; local_188 <= iVar2; local_188 = local_188 + 1) {
            local_110 = DAT_1e5dd3ea168;
            (*DAT_1e5dd3ea168)(param_1);
          }
          FUN_1e5dcc58280(1);
          FUN_1e5dcc79070(&DAT_1e5dd3ea5a8,0);
          local_108 = DAT_1e5dd3ea4b0;
          iVar3 = (*DAT_1e5dd3ea4b0)(param_1,iVar2,0xffffffff,0);
          FUN_1e5dcc79060(&DAT_1e5dd3ea5a8,0);
          FUN_1e5dcc58280(0);
          if ((iVar3 == 0) || (iVar3 == 1)) {
            local_d8 = DAT_1e5dd3ea140;
            iVar3 = (*DAT_1e5dd3ea140)(param_1);
            iVar3 = iVar3 - iVar2;
          }
          else {
            local_160 = 0;
            local_100 = DAT_1e5dd3ea3b0;
            local_f8 = (*DAT_1e5dd3ea3b0)(param_1,0xffffffff,&local_160);
            FUN_1e5dcc55e80(param_1,1);
            local_e0 = DAT_1e5dd3ea218;
            local_f0 = FUN_1e5dcc36c90(local_b0,local_f8,local_160);
            local_e8 = local_f0;
            uVar4 = FUN_1e5dcc0f3c0(local_f0);
            (*local_e0)(param_1,uVar4);
            thunk_FUN_1e5dcc10ce0(local_b0);
            iVar3 = 0;
          }
        }
        else {
          iVar3 = 0;
        }
      }
      else {
        iVar3 = 0;
      }
    }
  }
  return iVar3;
}

