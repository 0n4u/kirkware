/* Ghidra decompilation of payload RVA 0x1CA080.
   Recorded boundary 461 bytes; Ghidra body 461 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


uint FUN_001ca080(longlong param_1,float *param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bStack_18;
  byte bStack_14;
  byte bStack_10;
  byte bStack_c;
  
  fVar3 = *param_2 - *(float *)(param_1 + 0x110);
  fVar5 = param_2[2] - *(float *)(param_1 + 0x110);
  fVar4 = param_2[1] - *(float *)(param_1 + 0x114);
  fVar2 = param_2[3] - *(float *)(param_1 + 0x114);
  bStack_18 = SUB41(fVar3,0);
  uVar1 = ~*(uint *)(*(longlong *)(param_1 + 0xf8) + -4 + (longlong)*(int *)(param_1 + 0xf0) * 4);
  uVar1 = uVar1 >> 8 ^ *(uint *)(((ulonglong)(uVar1 & 0xff) ^ (ulonglong)bStack_18) * 4 + 0x656440);
  uVar1 = uVar1 >> 8 ^ *(uint *)((ulonglong)((uint)fVar3 >> 8 & 0xff ^ uVar1 & 0xff) * 4 + 0x656440)
  ;
  uVar1 = uVar1 >> 8 ^
          *(uint *)((ulonglong)((uint)fVar3 >> 0x10 & 0xff ^ uVar1 & 0xff) * 4 + 0x656440);
  bStack_14 = SUB41(fVar4,0);
  uVar1 = uVar1 >> 8 ^ *(uint *)((ulonglong)(uVar1 & 0xff ^ (uint)fVar3 >> 0x18) * 4 + 0x656440);
  uVar1 = uVar1 >> 8 ^ *(uint *)(((ulonglong)(uVar1 & 0xff) ^ (ulonglong)bStack_14) * 4 + 0x656440);
  uVar1 = uVar1 >> 8 ^ *(uint *)((ulonglong)((uint)fVar4 >> 8 & 0xff ^ uVar1 & 0xff) * 4 + 0x656440)
  ;
  uVar1 = uVar1 >> 8 ^
          *(uint *)((ulonglong)((uint)fVar4 >> 0x10 & 0xff ^ uVar1 & 0xff) * 4 + 0x656440);
  bStack_10 = SUB41(fVar5,0);
  uVar1 = uVar1 >> 8 ^ *(uint *)((ulonglong)(uVar1 & 0xff ^ (uint)fVar4 >> 0x18) * 4 + 0x656440);
  uVar1 = uVar1 >> 8 ^ *(uint *)(((ulonglong)(uVar1 & 0xff) ^ (ulonglong)bStack_10) * 4 + 0x656440);
  uVar1 = uVar1 >> 8 ^ *(uint *)((ulonglong)((uint)fVar5 >> 8 & 0xff ^ uVar1 & 0xff) * 4 + 0x656440)
  ;
  uVar1 = uVar1 >> 8 ^
          *(uint *)((ulonglong)((uint)fVar5 >> 0x10 & 0xff ^ uVar1 & 0xff) * 4 + 0x656440);
  bStack_c = SUB41(fVar2,0);
  uVar1 = uVar1 >> 8 ^ *(uint *)((ulonglong)(uVar1 & 0xff ^ (uint)fVar5 >> 0x18) * 4 + 0x656440);
  uVar1 = uVar1 >> 8 ^ *(uint *)(((ulonglong)(uVar1 & 0xff) ^ (ulonglong)bStack_c) * 4 + 0x656440);
  uVar1 = uVar1 >> 8 ^ *(uint *)((ulonglong)((uint)fVar2 >> 8 & 0xff ^ uVar1 & 0xff) * 4 + 0x656440)
  ;
  uVar1 = uVar1 >> 8 ^
          *(uint *)((ulonglong)((uint)fVar2 >> 0x10 & 0xff ^ uVar1 & 0xff) * 4 + 0x656440);
  return ~(uVar1 >> 8 ^ *(uint *)((ulonglong)((uint)fVar2 >> 0x18 ^ uVar1 & 0xff) * 4 + 0x656440));
}

