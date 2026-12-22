/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef3ad0
 * RVA: 0x2F3AD0
 * Ghidra symbol: FUN_1e5dcef3ad0
 * Signature: undefined FUN_1e5dcef3ad0(void)
 */

uint FUN_1e5dcef3ad0(byte *param_1)

{
  uint uVar1;
  
  uVar1 = (*(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)(byte)~*param_1 * 4) ^ 0xffffff) >> 8 ^
          *(uint *)(&DAT_1e5dd25b1f0 +
                   (ulonglong)
                   (((uint)param_1[1] ^
                    *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)(byte)~*param_1 * 4) ^ 0xffffff) & 0xff)
                   * 4);
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[2] ^ uVar1) & 0xff) * 4);
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[3] ^ uVar1) & 0xff) * 4);
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[4] ^ uVar1) & 0xff) * 4);
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[5] ^ uVar1) & 0xff) * 4);
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[6] ^ uVar1) & 0xff) * 4);
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[7] ^ uVar1) & 0xff) * 4);
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((uVar1 ^ param_1[8]) & 0xff) * 4);
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[9] ^ uVar1) & 0xff) * 4);
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[10] ^ uVar1) & 0xff) * 4);
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0xb] ^ uVar1) & 0xff) * 4);
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0xc] ^ uVar1) & 0xff) * 4);
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0xd] ^ uVar1) & 0xff) * 4);
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0xe] ^ uVar1) & 0xff) * 4);
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0xf] ^ uVar1) & 0xff) * 4);
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x10] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x11] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x12] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x13] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((uVar1 ^ param_1[0x14]) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x15] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x16] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x17] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x18] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x19] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x1a] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x1b] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x1c] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x1d] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x1e] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x1f] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x20] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x21] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x22] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x23] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x35] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((uVar1 ^ param_1[0x24]) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x25] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x26] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x27] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x28] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x29] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x2a] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x2b] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x2c] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x2d] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x2e] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x2f] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x30] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x31] ^ uVar1) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((uVar1 ^ param_1[0x32]) & 0xff) * 4)
  ;
  uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x33] ^ uVar1) & 0xff) * 4)
  ;
  return ~(uVar1 >> 8 ^
          *(uint *)(&DAT_1e5dd25b1f0 + (ulonglong)((param_1[0x3d] ^ uVar1) & 0xff) * 4));
}

