/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd131c0
 * RVA: 0x1131C0
 * Ghidra symbol: FUN_1e5dcd131c0
 * Signature: undefined FUN_1e5dcd131c0(void)
 */

undefined8 * FUN_1e5dcd131c0(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  uint local_res8 [2];
  int local_48 [2];
  undefined **ppuStack_40;
  sockaddr local_38;
  undefined8 uStack_28;
  undefined4 local_20;
  
  local_20 = 0;
  local_38.sa_family = 2;
  local_38.sa_data[0] = '\0';
  local_38.sa_data[1] = '\0';
  local_38.sa_data[2] = '\0';
  local_38.sa_data[3] = '\0';
  local_38.sa_data[4] = '\0';
  local_38.sa_data[5] = '\0';
  local_38.sa_data[6] = '\0';
  local_38.sa_data[7] = '\0';
  local_38.sa_data[8] = '\0';
  local_38.sa_data[9] = '\0';
  local_38.sa_data[10] = '\0';
  local_38.sa_data[0xb] = '\0';
  local_38.sa_data[0xc] = '\0';
  local_38.sa_data[0xd] = '\0';
  uStack_28 = 0;
  if (*(SOCKET *)(param_1 + 8) == 0xffffffffffffffff) {
    iVar1 = 0x2719;
    local_48[0] = 0x2719;
    ppuStack_40 = (undefined **)FUN_1e5dccd6340();
  }
  else {
    local_res8[0] = 0x1c;
    iVar1 = getsockname(*(SOCKET *)(param_1 + 8),&local_38,(int *)local_res8);
    if (iVar1 == 0) {
      ppuStack_40 = &PTR_PTR_1e5dd2faa68;
      if (local_res8[0] < 0x81) {
        *param_2 = local_38._0_8_;
        param_2[1] = local_38.sa_data._6_8_;
        param_2[2] = uStack_28;
        *(undefined4 *)(param_2 + 3) = local_20;
        return param_2;
      }
      local_48[0] = 0x2726;
      ppuStack_40 = (undefined **)FUN_1e5dccd6340();
                    /* WARNING: Subroutine does not return */
      FUN_1e5dccd62e0(local_48);
    }
    uVar2 = FUN_1e5dccd6340();
    iVar1 = WSAGetLastError();
    local_48[0] = iVar1;
    ppuStack_40 = (undefined **)uVar2;
  }
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = 2;
  if (iVar1 == 0) {
    return param_2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd6310(local_48,"local_endpoint");
}

