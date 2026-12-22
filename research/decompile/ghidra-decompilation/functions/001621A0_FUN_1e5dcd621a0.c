/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd621a0
 * RVA: 0x1621A0
 * Ghidra symbol: FUN_1e5dcd621a0
 * Signature: undefined FUN_1e5dcd621a0(void)
 */

void FUN_1e5dcd621a0(undefined8 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  (*DAT_1e5dd3ea3c8)(param_1,&DAT_1e5dd243c45);
  iVar1 = (*DAT_1e5dd3ea338)(param_1,0xffffffff);
  if (iVar1 != 0) {
    uVar2 = FUN_1e5dcc53060(param_1,0xffffffff);
    FUN_1e5dcc55e50(param_1);
    (*DAT_1e5dd3ea530)(param_1,0xfffffffe);
    FUN_1e5dcc56770(param_1);
    (*DAT_1e5dd3ea2f8)(param_1);
    FUN_1e5dcc56810(param_1);
    FUN_1e5dcc55970(param_1,uVar2);
    FUN_1e5dcc530d0(param_1,uVar2);
    (*DAT_1e5dd3ea530)(param_1,0xfffffffd);
                    /* WARNING: Could not recover jumptable at 0x01e5dcd62242. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_1e5dd3ea138)(param_1,0xfffffffe);
    return;
  }
  FUN_1e5dcc55e80(param_1,1);
  FUN_1e5dcc55e50(param_1);
  return;
}

