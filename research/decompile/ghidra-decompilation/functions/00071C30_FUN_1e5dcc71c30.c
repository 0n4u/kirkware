/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc71c30
 * RVA: 0x71C30
 * Ghidra symbol: FUN_1e5dcc71c30
 * Signature: undefined FUN_1e5dcc71c30(void)
 */

undefined8 FUN_1e5dcc71c30(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  double dVar3;
  int local_f8;
  int local_f4;
  undefined8 local_f0;
  longlong local_e8;
  code *local_e0;
  code *local_d8;
  code *local_d0;
  code *local_c8;
  code *local_c0;
  code *local_b8;
  code *local_b0;
  code *local_a8;
  code *local_a0;
  code *local_98;
  code *local_90;
  undefined1 local_88 [136];
  
  local_f0 = FUN_1e5dcc719e0(param_1,&local_f8);
  local_e0 = DAT_1e5dd3ea108;
  dVar3 = (double)(*DAT_1e5dd3ea108)(param_1,local_f8 + 2);
  local_f4 = (int)dVar3;
  if (local_f4 < 1) {
    uVar2 = 0;
  }
  else if ((int)((longlong)*(undefined8 *)(*(longlong *)(param_1 + 0x20) + (longlong)local_f8 * 8)
                >> 0x2f) == -9) {
    *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x20) + 8 + (longlong)local_f8 * 8;
    local_d0 = DAT_1e5dd3ea3c8;
    local_d8 = DAT_1e5dd3ea410;
    uVar2 = (*DAT_1e5dd3ea410)(param_1,0,local_f4);
    (*local_d0)(param_1,uVar2);
    uVar2 = 1;
  }
  else {
    local_c0 = DAT_1e5dd3ea360;
    local_c8 = DAT_1e5dd3ea108;
    dVar3 = (double)(*DAT_1e5dd3ea108)(param_1,local_f8 + 1);
    iVar1 = (*local_c0)(local_f0,(int)dVar3,local_88);
    if (iVar1 == 0) {
      local_b8 = DAT_1e5dd3ea238;
      uVar2 = (*DAT_1e5dd3ea238)(param_1,local_f8 + 1,"level out of range");
    }
    else {
      local_b0 = DAT_1e5dd3ea410;
      local_e8 = (*DAT_1e5dd3ea410)(local_f0,local_88,local_f4);
      if (local_e8 == 0) {
        local_90 = DAT_1e5dd3ea458;
        (*DAT_1e5dd3ea458)(param_1);
        uVar2 = 1;
      }
      else {
        local_a8 = DAT_1e5dd3ea430;
        (*DAT_1e5dd3ea430)(local_f0,param_1,1);
        local_a0 = DAT_1e5dd3ea3c8;
        (*DAT_1e5dd3ea3c8)(param_1,local_e8);
        local_98 = DAT_1e5dd3ea168;
        (*DAT_1e5dd3ea168)(param_1,0xfffffffe);
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}

