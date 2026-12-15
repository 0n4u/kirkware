/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9f650
 * RVA: 0x39F650
 * Ghidra symbol: FUN_1e5dcf9f650
 * Signature: undefined FUN_1e5dcf9f650(void)
 */

undefined8 FUN_1e5dcf9f650(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x38);
  if (*(ulonglong *)(param_1 + 0x28) < *(longlong *)(param_1 + 0x20) + 0x28U) {
    return 0xa1;
  }
  iVar2 = FUN_1e5dcfa1b80();
  if (iVar2 - 2U < 0xf) {
    *(short *)(lVar1 + 0xb0) = (short)iVar2;
    *(short *)(lVar1 + 0xb2) =
         (short)((longlong)(ulonglong)(uint)(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) >>
                3) + -4;
    *(short *)(param_1 + 0x40) = (short)iVar2;
    *(undefined2 *)(param_1 + 0x42) = *(undefined2 *)(lVar1 + 0xb2);
    return 0;
  }
  return 3;
}

