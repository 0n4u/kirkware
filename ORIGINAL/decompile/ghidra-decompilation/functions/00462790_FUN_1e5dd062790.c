/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd062790
 * RVA: 0x462790
 * Ghidra symbol: FUN_1e5dd062790
 * Signature: undefined FUN_1e5dd062790(void)
 */

void FUN_1e5dd062790(undefined1 *param_1)

{
  undefined1 local_38 [4];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  FUN_1e5dd061ae0(local_38);
  param_1[1] = local_38[1];
  param_1[2] = local_38[2];
  *param_1 = local_38[0];
  param_1[4] = (char)(local_34 >> 6);
  param_1[5] = (char)(local_34 >> 0xe);
  param_1[3] = local_38[3] | (char)local_34 << 2;
  param_1[7] = (char)(local_30 >> 5);
  param_1[8] = (char)(local_30 >> 0xd);
  param_1[6] = (byte)(local_34 >> 0x16) | (char)local_30 << 3;
  param_1[10] = (char)(local_2c >> 3);
  param_1[0xb] = (char)(local_2c >> 0xb);
  param_1[9] = (byte)(local_30 >> 0x15) | (char)local_2c << 5;
  param_1[0xd] = (char)(local_28 >> 2);
  param_1[0xe] = (char)(local_28 >> 10);
  param_1[0xf] = (char)(local_28 >> 0x12);
  param_1[0x11] = (char)((uint)local_24 >> 8);
  param_1[0x12] = (char)((uint)local_24 >> 0x10);
  param_1[0x10] = (char)local_24;
  param_1[0xc] = (byte)(local_2c >> 0x13) | (char)local_28 << 6;
  param_1[0x13] = (byte)((uint)local_24 >> 0x18) | (char)local_20 * '\x02';
  param_1[0x14] = (char)(local_20 >> 7);
  param_1[0x15] = (char)(local_20 >> 0xf);
  param_1[0x17] = (char)(local_1c >> 5);
  param_1[0x18] = (char)(local_1c >> 0xd);
  param_1[0x16] = (byte)(local_20 >> 0x17) | (char)local_1c << 3;
  param_1[0x1a] = (char)(local_18 >> 4);
  param_1[0x1b] = (char)(local_18 >> 0xc);
  param_1[0x19] = (byte)(local_1c >> 0x15) | (char)local_18 << 4;
  param_1[0x1d] = (char)(local_14 >> 2);
  param_1[0x1f] = (char)(local_14 >> 0x12);
  param_1[0x1c] = (byte)(local_18 >> 0x14) | (char)local_14 << 6;
  param_1[0x1e] = (char)(local_14 >> 10);
  return;
}

