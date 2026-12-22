/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04e400
 * RVA: 0x44E400
 * Ghidra symbol: FUN_1e5dd04e400
 * Signature: undefined FUN_1e5dd04e400(void)
 */

void FUN_1e5dd04e400(longlong param_1,longlong param_2,undefined4 param_3,undefined8 param_4)

{
  longlong lVar1;
  
  if (((param_1 != 0) && (param_2 != 0)) && ((*(uint *)(param_1 + 0x164) & 0x4000) == 0)) {
    lVar1 = FUN_1e5dd04df60(param_1,param_3);
    if (lVar1 == 0) {
      FUN_1e5dd045270(param_1,"Insufficient memory for eXIf chunk data");
    }
    else {
      FUN_1e5dd16b4d0(lVar1,param_4,param_3);
      FUN_1e5dd047630(param_1,param_2,0x8000,0);
      *(uint *)(param_2 + 0x134) = *(uint *)(param_2 + 0x134) | 0x8000;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10000;
      *(undefined4 *)(param_2 + 0xf4) = param_3;
      *(longlong *)(param_2 + 0xf8) = lVar1;
    }
  }
  return;
}

