/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe6040
 * RVA: 0x3E6040
 * Ghidra symbol: FUN_1e5dcfe6040
 * Signature: undefined FUN_1e5dcfe6040(void)
 */

undefined8 FUN_1e5dcfe6040(undefined8 param_1,byte *param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  byte *pbVar3;
  longlong lVar4;
  byte local_res10 [8];
  byte local_res20;
  char local_res21;
  char cStackX_22;
  char local_48 [24];
  undefined1 local_30 [40];
  
  if (param_2 != (byte *)0x0) {
    if (-1 < param_3) {
      if (param_3 == 0) {
        lVar4 = -1;
        do {
          lVar4 = lVar4 + 1;
        } while (param_2[lVar4] != 0);
      }
      else {
        lVar4 = (longlong)param_3;
      }
      if (lVar4 == 0) {
        uVar2 = (*(code *)PTR_FUN_1e5dd2f6db0)(&DAT_1e5dd243c45);
        return uVar2;
      }
      FUN_1e5dcfe85a0(local_30,lVar4 * 3 + 1);
      while( true ) {
        local_res10[0] = *param_2;
        param_2 = param_2 + 1;
        lVar4 = lVar4 + -1;
        if ((((local_res10[0] < 0x30) || (0x39 < local_res10[0])) &&
            (0x19 < (byte)(local_res10[0] + 0x9f))) &&
           (((0x32 < (byte)(local_res10[0] - 0x2d) ||
             ((0x43ffffff00003U >> ((ulonglong)(local_res10[0] - 0x2d) & 0x3f) & 1) == 0)) &&
            (local_res10[0] != 0x7e)))) {
          pbVar3 = &local_res20;
          builtin_strncpy(local_48,"0123456789ABCDEF",0x11);
          uVar2 = 3;
          local_res20 = 0x25;
          _local_res21 = CONCAT11(local_48[local_res10[0] & 0xf],local_48[local_res10[0] >> 4]);
        }
        else {
          uVar2 = 1;
          pbVar3 = local_res10;
        }
        iVar1 = thunk_FUN_1e5dcfe86d0(local_30,pbVar3,uVar2);
        if (iVar1 != 0) break;
        if (lVar4 == 0) {
          uVar2 = FUN_1e5dcc0eab0(local_30);
          return uVar2;
        }
      }
    }
  }
  return 0;
}

