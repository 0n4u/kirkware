/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd8bf0
 * RVA: 0x1D8BF0
 * Ghidra symbol: FUN_1e5dcdd8bf0
 * Signature: undefined FUN_1e5dcdd8bf0(void)
 */

undefined8 * FUN_1e5dcdd8bf0(undefined8 *param_1,longlong param_2)

{
  float fVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  float local_res10;
  float local_res14;
  float local_res18;
  float local_res1c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined1 local_28 [32];
  
  lVar4 = DAT_1e5dd3ea8c8;
  FUN_1e5dcdd8b20(local_28);
  uVar2 = *(uint *)(param_2 + 0x14);
  if ((uVar2 >> 0x1c & 1) == 0) {
    if ((uVar2 >> 0x1a & 1) == 0) {
      if ((uVar2 >> 0x19 & 1) == 0) {
        *param_1 = *(undefined8 *)(param_2 + 0x20);
        return param_1;
      }
      fVar1 = *(float *)(lVar4 + 0x39c4);
      FUN_1e5dcdd9ed0(&local_res10);
      local_res1c = fVar1 * 10.0 + local_res14;
      local_res18 = fVar1 * 16.0 + local_res10;
      if (((*(char *)(lVar4 + 0x4b62) == '\0') && (*(char *)(lVar4 + 0x4b63) != '\0')) &&
         ((*(byte *)(lVar4 + 8) & 4) == 0)) {
        local_2c = local_res14 + 8.0;
        local_30 = local_res10 + 16.0;
      }
      else {
        local_30 = fVar1 * 24.0 + local_res10;
        local_2c = fVar1 * 24.0 + local_res14;
      }
      local_38 = local_res10 - 16.0;
      local_34 = local_res14 - 8.0;
      FUN_1e5dcdd87e0(param_1,&local_res18,param_2 + 0x28,param_2 + 0xd4,local_28,&local_38,2);
      return param_1;
    }
    local_38 = *(float *)(param_2 + 0x20);
    local_34 = *(float *)(param_2 + 0x24);
    local_30 = local_38;
    local_2c = local_34;
  }
  else {
    lVar3 = *(longlong *)
             (((longlong)*(int *)(lVar4 + 0x4018) + -2) * 0x58 + *(longlong *)(lVar4 + 0x4020));
    if (*(char *)(lVar3 + 0x163) == '\0') {
      local_34 = -3.4028235e+38;
      local_38 = *(float *)(lVar3 + 0x20) + *(float *)(lVar4 + 0x3944);
      local_2c = 3.4028235e+38;
      local_30 = ((*(float *)(lVar3 + 0x20) + *(float *)(lVar3 + 0x28)) - *(float *)(lVar4 + 0x3944)
                 ) - *(float *)(lVar3 + 0xac);
    }
    else {
      local_34 = *(float *)(lVar3 + 0x23c);
      local_2c = *(float *)(lVar3 + 0x244);
      local_38 = -3.4028235e+38;
      local_30 = 3.4028235e+38;
    }
  }
  FUN_1e5dcdd87e0(param_1,param_2 + 0x20,param_2 + 0x28,param_2 + 0xd4,local_28,&local_38,0);
  return param_1;
}

