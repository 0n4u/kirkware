/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd063660
 * RVA: 0x463660
 * Ghidra symbol: FUN_1e5dd063660
 * Signature: undefined FUN_1e5dd063660(void)
 */

int FUN_1e5dd063660(byte *param_1)

{
  return 1 - ((0xec - *param_1 &
              (byte)(~param_1[0x1f] & 0x7f |
                    ~(param_1[0x1e] & param_1[0x1d] & param_1[0x1c] & param_1[0x1b] & param_1[0x1a]
                      & param_1[0x19] & param_1[0x18] & param_1[0x17] & param_1[0x16] &
                      param_1[0x15] & param_1[0x14] & param_1[0x13] & param_1[0x12] & param_1[0x11]
                      & param_1[0x10] & param_1[0xf] & param_1[0xe] & param_1[0xd] & param_1[0xc] &
                      param_1[0xb] & param_1[10] & param_1[9] & param_1[8] & param_1[7] & param_1[6]
                      & param_1[5] & param_1[4] & param_1[3] & param_1[2] & param_1[1])) - 1) >> 8 &
             1);
}

