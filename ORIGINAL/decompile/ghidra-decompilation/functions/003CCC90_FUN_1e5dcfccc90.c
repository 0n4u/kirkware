/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfccc90
 * RVA: 0x3CCC90
 * Ghidra symbol: FUN_1e5dcfccc90
 * Signature: undefined FUN_1e5dcfccc90(void)
 */

void FUN_1e5dcfccc90(undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = FUN_1e5dd047c50();
  iVar2 = FUN_1e5dcf79e20(lVar3,param_3 & 0xffffffff);
  if (iVar2 == 0) {
    FUN_1e5dd16b4d0(param_2,*(undefined8 *)(lVar3 + 0x38),param_3);
    FUN_1e5dcf79f60(lVar3);
    return;
  }
  puVar1 = (undefined4 *)FUN_1e5dd0450b0(param_1);
  *puVar1 = 0x54;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd044cd0(param_1,0);
}

