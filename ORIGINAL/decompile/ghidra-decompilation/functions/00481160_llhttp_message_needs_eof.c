/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd081160
 * RVA: 0x481160
 * Ghidra symbol: llhttp_message_needs_eof
 * Signature: undefined llhttp_message_needs_eof(void)
 */

undefined8 llhttp_message_needs_eof(longlong param_1)

{
  ushort uVar1;
  
                    /* 0x481160  50  llhttp_message_needs_eof */
  if ((((*(char *)(param_1 + 0x48) != '\x01') &&
       (uVar1 = *(ushort *)(param_1 + 0x54), uVar1 / 100 != 1)) && (uVar1 != 0xcc)) &&
     (((uVar1 != 0x130 && (uVar1 = *(ushort *)(param_1 + 0x52), (uVar1 & 0x40) == 0)) &&
      (((uVar1 & 0x208) == 0x200 || ((uVar1 & 0x28) == 0)))))) {
    return 1;
  }
  return 0;
}

