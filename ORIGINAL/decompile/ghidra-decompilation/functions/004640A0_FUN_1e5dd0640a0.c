/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0640a0
 * RVA: 0x4640A0
 * Ghidra symbol: FUN_1e5dd0640a0
 * Signature: undefined FUN_1e5dd0640a0(void)
 */

void FUN_1e5dd0640a0(longlong param_1,longlong param_2)

{
  char local_88 [40];
  undefined1 local_60 [40];
  undefined1 local_38 [48];
  
  FUN_1e5dd060d10(local_88,param_2 + 0x50);
  FUN_1e5dd060f70(local_38,param_2,local_88);
  FUN_1e5dd060f70(local_60,param_2 + 0x28,local_88);
  FUN_1e5dd062790(param_1,local_60);
  FUN_1e5dd062790(local_88,local_38);
  *(byte *)(param_1 + 0x1f) = *(byte *)(param_1 + 0x1f) ^ local_88[0] << 7;
  return;
}

