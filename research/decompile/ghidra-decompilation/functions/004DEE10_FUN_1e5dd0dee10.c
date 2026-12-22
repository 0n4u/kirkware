/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0dee10
 * RVA: 0x4DEE10
 * Ghidra symbol: FUN_1e5dd0dee10
 * Signature: undefined FUN_1e5dd0dee10(void)
 */

void FUN_1e5dd0dee10(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd0e6670();
  if (iVar1 == 0) {
    if (*(short *)(param_3 + 0x80) != 0) {
      FUN_1e5dd0df55c(param_1,param_2,2,&DAT_1e5dd1f74e8,(short *)(param_3 + 0x80));
    }
    if (*(short *)(param_3 + 0x100) != 0) {
      FUN_1e5dd0df55c(param_1,param_2,2,&DAT_1e5dd262f9c,(short *)(param_3 + 0x100));
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
}

