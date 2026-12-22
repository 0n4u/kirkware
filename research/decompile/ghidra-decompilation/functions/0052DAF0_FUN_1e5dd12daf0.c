/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12daf0
 * RVA: 0x52DAF0
 * Ghidra symbol: FUN_1e5dd12daf0
 * Signature: undefined FUN_1e5dd12daf0(void)
 */

undefined8 FUN_1e5dd12daf0(longlong param_1,ulonglong param_2,undefined8 param_3,ulonglong param_4)

{
  undefined8 uVar1;
  
  if ((((param_4 != 2) && (param_4 < 0x11)) && ((param_4 & 1) == 0)) && (param_2 < 0xff00)) {
    *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 2;
    *(undefined8 *)(param_1 + 0x20) = param_3;
    *(ulonglong *)(param_1 + 0x28) = param_2;
    *(ulonglong *)(param_1 + 0x30) = param_4;
    *(undefined8 *)(param_1 + 0x38) = 0;
    uVar1 = FUN_1e5dd12d830();
    return uVar1;
  }
  return 0xfffffff3;
}

