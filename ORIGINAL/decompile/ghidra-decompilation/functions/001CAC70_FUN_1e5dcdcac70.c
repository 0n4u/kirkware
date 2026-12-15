/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdcac70
 * RVA: 0x1CAC70
 * Ghidra symbol: FUN_1e5dcdcac70
 * Signature: undefined FUN_1e5dcdcac70(void)
 */

void FUN_1e5dcdcac70(longlong param_1)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = DAT_1e5dd3ea8c8;
  FUN_1e5dcdd2b30(param_1,0);
  FUN_1e5dcdca250(*(undefined4 *)(param_1 + 0x7c),param_1);
  lVar4 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(lVar3 + 0x4b62) = 1;
  fVar1 = *(float *)(*(longlong *)(param_1 + 0x378) + 0x24);
  fVar2 = *(float *)(*(longlong *)(param_1 + 0x378) + 0x20);
  *(undefined1 *)(lVar3 + 0x40b6) = 1;
  *(float *)(lVar3 + 0x40c0) = *(float *)(lVar3 + 0x381c) - fVar1;
  *(float *)(lVar3 + 0x40bc) = *(float *)(lVar3 + 0x3818) - fVar2;
  *(undefined4 *)(lVar4 + 0x4980) = 0xf;
  *(undefined1 *)(lVar4 + 0x4984) = 1;
  *(bool *)(lVar4 + 0x4b64) = *(char *)(lVar4 + 0x4b65) != '\0';
  *(undefined2 *)(lVar4 + 0x4ba8) = 0;
  if (((*(byte *)(param_1 + 0x14) & 4) == 0) &&
     ((*(byte *)(*(longlong *)(param_1 + 0x378) + 0x14) & 4) == 0)) {
    *(longlong *)(lVar3 + 0x4060) = param_1;
  }
  return;
}

