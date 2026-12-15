/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfcb490
 * RVA: 0x3CB490
 * Ghidra symbol: FUN_1e5dcfcb490
 * Signature: undefined FUN_1e5dcfcb490(void)
 */

int FUN_1e5dcfcb490(undefined8 param_1,ushort *param_2)

{
  byte bVar1;
  ushort uVar2;
  int local_res18 [4];
  
  local_res18[0] = 0;
  bVar1 = FUN_1e5dcf7a430(param_1,local_res18);
  if (local_res18[0] == 0) {
    if (bVar1 == 0xfd) {
      uVar2 = FUN_1e5dcf7a940(param_1,local_res18);
      if (local_res18[0] == 0) {
        *param_2 = uVar2;
        return 0;
      }
    }
    else if (bVar1 == 0xff) {
      bVar1 = FUN_1e5dcf7a430(param_1,local_res18);
      if (local_res18[0] == 0) {
        *param_2 = bVar1 + 0xfd;
        return 0;
      }
    }
    else if (bVar1 == 0xfe) {
      bVar1 = FUN_1e5dcf7a430(param_1,local_res18);
      if (local_res18[0] == 0) {
        *param_2 = bVar1 + 0x1fa;
        return 0;
      }
    }
    else {
      *param_2 = (ushort)bVar1;
      local_res18[0] = 0;
    }
  }
  return local_res18[0];
}

