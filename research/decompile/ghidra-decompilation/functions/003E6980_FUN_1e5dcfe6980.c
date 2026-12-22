/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe6980
 * RVA: 0x3E6980
 * Ghidra symbol: FUN_1e5dcfe6980
 * Signature: undefined FUN_1e5dcfe6980(void)
 */

undefined8 FUN_1e5dcfe6980(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(char *)(*(longlong *)(param_2 + 0x10) + 0x46) != '\0') {
    if (*(longlong *)(param_1 + 0x238) == 0) {
      if (*(longlong *)(param_1 + 0x280) == 0) {
        if (*(code **)(param_1 + 0x1168) == fread) {
          iVar1 = FUN_1e5dd0ccf50(*(undefined8 *)(param_1 + 0x1170),0,0);
          puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
          FUN_1e5dcfe93b0(param_1,"cr_in, rewind via fseek -> %d(%d)",iVar1,*puVar2);
          if (iVar1 != -1) {
            return 0;
          }
        }
        FUN_1e5dcfe90a0(param_1,"necessary data rewind was not possible");
        return 0x41;
      }
      FUN_1e5dcffa720(param_1,1);
      iVar1 = (**(code **)(param_1 + 0x280))(param_1,1,*(undefined8 *)(param_1 + 0x2f8));
      FUN_1e5dcffa720(param_1,0);
      FUN_1e5dcfe93b0(param_1,"cr_in, rewind via set.ioctl_func -> %d",iVar1);
      if (iVar1 != 0) {
        FUN_1e5dcfe90a0(param_1,"ioctl callback returned error %d",iVar1);
        return 0x41;
      }
    }
    else {
      FUN_1e5dcffa720(param_1,1);
      iVar1 = (**(code **)(param_1 + 0x238))(*(undefined8 *)(param_1 + 0x2c8),0,0);
      FUN_1e5dcffa720(param_1,0);
      FUN_1e5dcfe93b0(param_1,"cr_in, rewind via set.seek_func -> %d",iVar1);
      if (iVar1 != 0) {
        FUN_1e5dcfe90a0(param_1,"seek callback returned error %d",iVar1);
        return 0x41;
      }
    }
  }
  return 0;
}

