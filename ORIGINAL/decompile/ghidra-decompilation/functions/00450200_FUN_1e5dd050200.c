/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd050200
 * RVA: 0x450200
 * Ghidra symbol: FUN_1e5dd050200
 * Signature: undefined FUN_1e5dd050200(void)
 */

void FUN_1e5dd050200(longlong param_1,undefined8 param_2,int param_3)

{
  if (((byte)*(uint *)(param_1 + 0x164) & 5) == 5) {
    *(uint *)(param_1 + 0x164) = *(uint *)(param_1 + 0x164) | 0x18;
    FUN_1e5dd04f980(param_1,param_3);
    if (param_3 != 0) {
      FUN_1e5dd044ac0(param_1,"invalid");
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd044ae0(param_1,"out of place");
}

