/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13e7c0
 * RVA: 0x53E7C0
 * Ghidra symbol: FUN_1e5dd13e7c0
 * Signature: undefined FUN_1e5dd13e7c0(void)
 */

void FUN_1e5dd13e7c0(longlong param_1)

{
  longlong *plVar1;
  byte *pbVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  
  lVar3 = *(longlong *)(param_1 + 0x70);
  if (lVar3 != 0) {
    uVar5 = 0;
    if (*(longlong *)(lVar3 + 0x738) != 0) {
      *(longlong *)(lVar3 + 0x6c8) = *(longlong *)(lVar3 + 0x6c8) - *(longlong *)(lVar3 + 0x740);
      thunk_FUN_1e5dd0e06e0();
      *(undefined8 *)(lVar3 + 0x738) = 0;
    }
    do {
      pbVar2 = (byte *)(*(longlong *)(param_1 + 0x70) + ((uVar5 & 0xff) + 0x49) * 0x18);
      if (((byte)uVar5 < 4) && ((*pbVar2 & 1) != 0)) {
        plVar1 = (longlong *)(*(longlong *)(param_1 + 0x70) + 0x6c8);
        *plVar1 = *plVar1 - *(longlong *)(pbVar2 + 0x10);
        FUN_1e5dd1016d0(*(undefined8 *)(pbVar2 + 8),*(undefined8 *)(pbVar2 + 0x10));
        pbVar2[0] = 0;
        pbVar2[1] = 0;
        pbVar2[2] = 0;
        pbVar2[3] = 0;
        pbVar2[4] = 0;
        pbVar2[5] = 0;
        pbVar2[6] = 0;
        pbVar2[7] = 0;
        pbVar2[8] = 0;
        pbVar2[9] = 0;
        pbVar2[10] = 0;
        pbVar2[0xb] = 0;
        pbVar2[0xc] = 0;
        pbVar2[0xd] = 0;
        pbVar2[0xe] = 0;
        pbVar2[0xf] = 0;
        pbVar2[0x10] = 0;
        pbVar2[0x11] = 0;
        pbVar2[0x12] = 0;
        pbVar2[0x13] = 0;
        pbVar2[0x14] = 0;
        pbVar2[0x15] = 0;
        pbVar2[0x16] = 0;
        pbVar2[0x17] = 0;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
    } while (uVar4 < 4);
  }
  return;
}

