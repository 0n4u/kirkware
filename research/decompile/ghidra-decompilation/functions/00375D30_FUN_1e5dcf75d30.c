/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf75d30
 * RVA: 0x375D30
 * Ghidra symbol: FUN_1e5dcf75d30
 * Signature: undefined FUN_1e5dcf75d30(void)
 */

void FUN_1e5dcf75d30(longlong param_1)

{
  short *psVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (param_1 != 0) {
    uVar3 = 0;
    uVar2 = uVar3;
    uVar5 = uVar3;
    if (*(short *)(param_1 + 0x60) != 0) {
      do {
        uVar4 = (int)uVar5 + 1;
        psVar1 = (short *)(*(longlong *)(param_1 + 0x78) + -2 + uVar2 + 2);
        *psVar1 = *psVar1 + *(short *)(param_1 + 0x1a);
        uVar2 = uVar2 + 2;
        uVar5 = (ulonglong)uVar4;
      } while ((int)uVar4 < (int)(uint)*(ushort *)(param_1 + 0x60));
    }
    *(short *)(param_1 + 0x1a) = *(short *)(param_1 + 0x1a) + *(short *)(param_1 + 0x62);
    *(short *)(param_1 + 0x18) = *(short *)(param_1 + 0x18) + *(short *)(param_1 + 0x60);
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + *(int *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined2 *)(param_1 + 0x60) = 0;
    *(undefined2 *)(param_1 + 0x62) = 0;
    FUN_1e5dcf75df0(param_1);
    if (*(longlong *)(param_1 + 0x58) != 0) {
      uVar3 = (ulonglong)*(uint *)(param_1 + 0x50) * 0x20 + *(longlong *)(param_1 + 0x58);
    }
    *(ulonglong *)(param_1 + 0xa0) = uVar3;
  }
  return;
}

