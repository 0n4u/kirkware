/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdca080
 * RVA: 0x1CA080
 * Ghidra symbol: FUN_1e5dcdca080
 * Signature: undefined FUN_1e5dcdca080(void)
 */

uint FUN_1e5dcdca080(longlong param_1,float *param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte local_18;
  byte local_14;
  byte local_10;
  byte local_c;
  
  fVar3 = *param_2 - *(float *)(param_1 + 0x110);
  fVar5 = param_2[2] - *(float *)(param_1 + 0x110);
  fVar4 = param_2[1] - *(float *)(param_1 + 0x114);
  fVar2 = param_2[3] - *(float *)(param_1 + 0x114);
  local_18 = SUB41(fVar3,0);
  uVar1 = ~*(uint *)(*(longlong *)(param_1 + 0xf8) + -4 + (longlong)*(int *)(param_1 + 0xf0) * 4);
  uVar1 = uVar1 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 + ((ulonglong)(uVar1 & 0xff) ^ (ulonglong)local_18) * 4);
  uVar1 = uVar1 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 + (ulonglong)((uint)fVar3 >> 8 & 0xff ^ uVar1 & 0xff) * 4);
  uVar1 = uVar1 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 + (ulonglong)((uint)fVar3 >> 0x10 & 0xff ^ uVar1 & 0xff) * 4);
  local_14 = SUB41(fVar4,0);
  uVar1 = uVar1 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 + (ulonglong)(uVar1 & 0xff ^ (uint)fVar3 >> 0x18) * 4);
  uVar1 = uVar1 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 + ((ulonglong)(uVar1 & 0xff) ^ (ulonglong)local_14) * 4);
  uVar1 = uVar1 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 + (ulonglong)((uint)fVar4 >> 8 & 0xff ^ uVar1 & 0xff) * 4);
  uVar1 = uVar1 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 + (ulonglong)((uint)fVar4 >> 0x10 & 0xff ^ uVar1 & 0xff) * 4);
  local_10 = SUB41(fVar5,0);
  uVar1 = uVar1 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 + (ulonglong)(uVar1 & 0xff ^ (uint)fVar4 >> 0x18) * 4);
  uVar1 = uVar1 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 + ((ulonglong)(uVar1 & 0xff) ^ (ulonglong)local_10) * 4);
  uVar1 = uVar1 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 + (ulonglong)((uint)fVar5 >> 8 & 0xff ^ uVar1 & 0xff) * 4);
  uVar1 = uVar1 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 + (ulonglong)((uint)fVar5 >> 0x10 & 0xff ^ uVar1 & 0xff) * 4);
  local_c = SUB41(fVar2,0);
  uVar1 = uVar1 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 + (ulonglong)(uVar1 & 0xff ^ (uint)fVar5 >> 0x18) * 4);
  uVar1 = uVar1 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 + ((ulonglong)(uVar1 & 0xff) ^ (ulonglong)local_c) * 4);
  uVar1 = uVar1 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 + (ulonglong)((uint)fVar2 >> 8 & 0xff ^ uVar1 & 0xff) * 4);
  uVar1 = uVar1 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 + (ulonglong)((uint)fVar2 >> 0x10 & 0xff ^ uVar1 & 0xff) * 4);
  return ~(uVar1 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 + (ulonglong)((uint)fVar2 >> 0x18 ^ uVar1 & 0xff) * 4));
}

