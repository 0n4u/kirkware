/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc39300
 * RVA: 0x39300
 * Ghidra symbol: FUN_1e5dcc39300
 * Signature: undefined FUN_1e5dcc39300(void)
 */

undefined8
FUN_1e5dcc39300(undefined8 param_1,undefined8 param_2,undefined4 *param_3,longlong param_4,
               undefined1 param_5,undefined4 param_6)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 local_res10;
  byte local_res11 [7];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 local_48 [64];
  
  local_res10 = 0x25;
  uVar1 = *(uint *)(param_4 + 0x18);
  pbVar4 = local_res11;
  if ((uVar1 & 0x20) != 0) {
    local_res11[0] = 0x2b;
    pbVar4 = local_res11 + 1;
  }
  if ((uVar1 & 8) != 0) {
    *pbVar4 = 0x23;
    pbVar4 = pbVar4 + 1;
  }
  *pbVar4 = 0x6c;
  if ((uVar1 & 0xe00) == 0x400) {
    bVar2 = 0x6f;
  }
  else if ((uVar1 & 0xe00) == 0x800) {
    bVar2 = ~((char)uVar1 << 3) & 0x20U | 0x58;
  }
  else {
    bVar2 = 0x75;
  }
  local_58 = *param_3;
  uStack_54 = param_3[1];
  uStack_50 = param_3[2];
  uStack_4c = param_3[3];
  pbVar4[1] = bVar2;
  pbVar4[2] = 0;
  iVar3 = FUN_1e5dcc153f0(local_48,0x40,&local_res10,param_6);
  FUN_1e5dcc3ae00(param_1,param_2,&local_58,param_4,param_5,local_48,(longlong)iVar3);
  return param_2;
}

