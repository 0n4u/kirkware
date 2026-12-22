/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6b750
 * RVA: 0x6B750
 * Ghidra symbol: FUN_1e5dcc6b750
 * Signature: undefined FUN_1e5dcc6b750(void)
 */

void FUN_1e5dcc6b750(longlong param_1,undefined8 param_2,ulonglong param_3,uint param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  
  uVar4 = param_4 & 0xffffffdf;
  if (param_3 < 0x80000000) {
    if ((param_3 == 0) || (((byte)uVar4 & 6) == 6)) {
      *(undefined8 *)(param_1 + 0x68) = 0;
    }
    else {
      lVar2 = FUN_1e5dcc108e0(param_3);
      FUN_1e5dd16b4d0(lVar2,param_2,param_3);
      *(ulonglong *)(param_1 + 0x68) = lVar2 + param_3;
      if ((param_4 & 4) == 0) {
        **(longlong **)(param_1 + 0x18) = lVar2;
        **(longlong **)(param_1 + 0x38) = lVar2;
        **(int **)(param_1 + 0x50) = (int)(lVar2 + param_3) - (int)lVar2;
      }
      if ((param_4 & 2) == 0) {
        lVar1 = *(longlong *)(param_1 + 0x68);
        lVar3 = lVar2;
        if ((param_4 & 0x18) != 0) {
          lVar3 = lVar1;
        }
        **(longlong **)(param_1 + 0x20) = lVar2;
        **(longlong **)(param_1 + 0x40) = lVar3;
        **(int **)(param_1 + 0x58) = (int)lVar1 - (int)lVar3;
        if ((param_4 & 4) != 0) {
          **(longlong **)(param_1 + 0x18) = lVar2;
          **(longlong **)(param_1 + 0x38) = lVar2;
          **(undefined4 **)(param_1 + 0x50) = 0;
        }
      }
      uVar4 = uVar4 | 1;
    }
    *(uint *)(param_1 + 0x70) = uVar4;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd09cfe8();
}

