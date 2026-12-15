/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce30880
 * RVA: 0x230880
 * Ghidra symbol: FUN_1e5dce30880
 * Signature: undefined FUN_1e5dce30880(void)
 */

ulonglong FUN_1e5dce30880(float param_1,float *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  longlong in_RCX;
  ulonglong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  float extraout_XMM0_Da;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  uVar1 = *(uint *)(in_RCX + 0x20);
  uVar2 = (ulonglong)uVar1;
  if (uVar1 == 0) {
    if (((*(float *)(in_RCX + 0x24) <= *param_2) && (*(float *)(in_RCX + 0x28) <= param_2[1])) &&
       ((*param_2 < *(float *)(in_RCX + 0x2c) && (param_2[1] < *(float *)(in_RCX + 0x30))))) {
      return 0x20;
    }
  }
  else if (uVar1 == 1) {
    pbVar4 = &DAT_1e5dd270ee8;
    pbVar5 = &DAT_1e5dd270ef2;
    do {
      uVar3 = (ulonglong)*pbVar4;
      uVar2 = FUN_1e5dce304a0(param_1,&local_18,uVar3);
      param_1 = extraout_XMM0_Da;
      if ((((local_18 <= *param_2) && (param_1 = extraout_XMM0_Da, local_14 <= param_2[1])) &&
          (param_1 = local_10, *param_2 < local_10)) && (param_1 = local_c, param_2[1] < local_c)) {
        return uVar3 & 0xff;
      }
      pbVar4 = pbVar4 + 1;
    } while (pbVar4 != pbVar5);
  }
  return uVar2 & 0xffffffffffffff00;
}

