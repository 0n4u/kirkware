/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12d830
 * RVA: 0x52D830
 * Ghidra symbol: FUN_1e5dd12d830
 * Signature: undefined FUN_1e5dd12d830(void)
 */

undefined8 FUN_1e5dd12d830(byte *param_1)

{
  undefined8 uVar1;
  byte bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 local_res8 [32];
  
  if (((byte)*(undefined4 *)(param_1 + 0xa8) & 3) == 3) {
    bVar2 = 0;
    if (*(longlong *)(param_1 + 0x30) == 0) {
      if (1 < *(int *)(param_1 + 0x44) - 2U) {
        return 0xfffffff3;
      }
      param_1[0x20] = 0;
      param_1[0x21] = 0;
      param_1[0x22] = 0;
      param_1[0x23] = 0;
      param_1[0x24] = 0;
      param_1[0x25] = 0;
      param_1[0x26] = 0;
      param_1[0x27] = 0;
    }
    uVar4 = *(ulonglong *)(param_1 + 0x20);
    if (*(longlong *)(param_1 + 0x28) != 0) {
      bVar2 = 0x40;
    }
    *param_1 = *param_1 |
               ((char)*(longlong *)(param_1 + 0x30) - 2U & 0x3e) << 2 | bVar2 | param_1[0x40] - 1;
    uVar3 = 0;
    if (*(int *)(param_1 + 0x40) != 0) {
      do {
        bVar2 = (char)uVar3 + 1;
        param_1[0xf - uVar3] = (byte)uVar4;
        uVar4 = uVar4 >> 8;
        uVar3 = (ulonglong)bVar2;
      } while ((uint)bVar2 < *(uint *)(param_1 + 0x40));
    }
    if (uVar4 != 0) {
      *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 0x10;
      return 0xfffffff3;
    }
    uVar1 = FUN_1e5dd12b960(param_1 + 0x48,param_1,0x10,param_1,local_res8);
    if ((int)uVar1 != 0) {
      *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 0x10;
      return uVar1;
    }
  }
  return 0;
}

