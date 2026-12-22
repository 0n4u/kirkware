/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b1740
 * RVA: 0x4B1740
 * Ghidra symbol: FUN_1e5dd0b1740
 * Signature: undefined FUN_1e5dd0b1740(void)
 */

char * FUN_1e5dd0b1740(longlong param_1,char *param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined1 local_res10 [8];
  undefined1 local_48 [56];
  undefined8 local_10;
  
  local_10 = 0;
  FUN_1e5dd0b0c40(param_1,param_2,9,param_3,0,local_48);
  if (*param_2 != '\0') {
    iVar1 = FUN_1e5dd0a02c8(param_1 + 0x3f8);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(5);
    }
    if (*(int *)(param_1 + 0x444) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x444) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(6);
    }
    puVar2 = (undefined8 *)FUN_1e5dccd6c60(local_res10);
    *(undefined8 *)(param_1 + 0x448) = *puVar2;
    FUN_1e5dd0a02d0(param_1 + 0x3f8);
  }
  return param_2;
}

