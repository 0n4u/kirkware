/* Ghidra decompilation of payload RVA 0x4E3B20.
   Recorded boundary 778 bytes; Ghidra body 778 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e3b20(uint *param_1,ulonglong *param_2,ulonglong param_3,int param_4,uint *param_5,
                 uint *param_6,int param_7)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  uint *puStackX_8;
  
  uVar3 = 0xc000000d;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if ((param_3 & 0x10) != 0) {
    uVar3 = 0xc000008f;
    param_1[1] = param_1[1] | 1;
  }
  if ((param_3 & 2) != 0) {
    uVar3 = 0xc0000093;
    param_1[1] = param_1[1] | 2;
  }
  if ((param_3 & 1) != 0) {
    uVar3 = 0xc0000091;
    param_1[1] = param_1[1] | 4;
  }
  if ((param_3 & 4) != 0) {
    uVar3 = 0xc000008e;
    param_1[1] = param_1[1] | 8;
  }
  if ((param_3 & 8) != 0) {
    uVar3 = 0xc0000090;
    param_1[1] = param_1[1] | 0x10;
  }
  param_1[2] = param_1[2] ^ (~((int)(*param_2 >> 7) << 4) ^ param_1[2]) & 0x10;
  param_1[2] = param_1[2] ^ (~((int)(*param_2 >> 9) << 3) ^ param_1[2]) & 8;
  param_1[2] = param_1[2] ^ (~((int)(*param_2 >> 10) << 2) ^ param_1[2]) & 4;
  param_1[2] = param_1[2] ^ (~((int)(*param_2 >> 0xb) * 2) ^ param_1[2]) & 2;
  param_1[2] = param_1[2] ^ (~((uint)*param_2 >> 0xc) ^ param_1[2]) & 1;
  puStackX_8 = param_1;
  uVar2 = FUN_004e44b0();
  if ((uVar2 & 1) != 0) {
    puStackX_8[3] = puStackX_8[3] | 0x10;
  }
  if ((uVar2 & 4) != 0) {
    puStackX_8[3] = puStackX_8[3] | 8;
  }
  if ((uVar2 & 8) != 0) {
    puStackX_8[3] = puStackX_8[3] | 4;
  }
  if ((uVar2 & 0x10) != 0) {
    puStackX_8[3] = puStackX_8[3] | 2;
  }
  if ((uVar2 & 0x20) != 0) {
    puStackX_8[3] = puStackX_8[3] | 1;
  }
  uVar1 = (uint)*param_2 & 0x6000;
  if (uVar1 == 0) {
    *puStackX_8 = *puStackX_8 & 0xfffffffc;
  }
  else if (uVar1 == 0x2000) {
    *puStackX_8 = *puStackX_8 & 0xfffffffd;
    *puStackX_8 = *puStackX_8 | 1;
  }
  else if (uVar1 == 0x4000) {
    *puStackX_8 = *puStackX_8 & 0xfffffffe;
    *puStackX_8 = *puStackX_8 | 2;
  }
  else if (uVar1 == 0x6000) {
    *puStackX_8 = *puStackX_8 | 3;
  }
  *puStackX_8 = *puStackX_8 ^ (param_4 << 5 ^ *puStackX_8) & 0x1ffe0;
  puStackX_8[8] = puStackX_8[8] | 1;
  if (param_7 == 0) {
    puStackX_8[8] = puStackX_8[8] & 0xffffffe3 | 2;
    *(undefined8 *)(puStackX_8 + 4) = *(undefined8 *)param_5;
    puStackX_8[0x18] = puStackX_8[0x18] | 1;
    puStackX_8[0x18] = puStackX_8[0x18] & 0xffffffe3 | 2;
    *(undefined8 *)(puStackX_8 + 0x14) = *(undefined8 *)param_6;
  }
  else {
    puStackX_8[8] = puStackX_8[8] & 0xffffffe1;
    puStackX_8[4] = *param_5;
    puStackX_8[0x18] = puStackX_8[0x18] | 1;
    puStackX_8[0x18] = puStackX_8[0x18] & 0xffffffe1;
    puStackX_8[0x14] = *param_6;
  }
  FUN_004e43d0();
  (*_DAT_0058f618)(uVar3,0,1,&puStackX_8);
  if ((puStackX_8[2] & 0x10) != 0) {
    *param_2 = *param_2 & 0xffffffffffffff7f;
  }
  if ((puStackX_8[2] & 8) != 0) {
    *param_2 = *param_2 & 0xfffffffffffffdff;
  }
  if ((puStackX_8[2] & 4) != 0) {
    *param_2 = *param_2 & 0xfffffffffffffbff;
  }
  if ((puStackX_8[2] & 2) != 0) {
    *param_2 = *param_2 & 0xfffffffffffff7ff;
  }
  if ((puStackX_8[2] & 1) != 0) {
    *param_2 = *param_2 & 0xffffffffffffefff;
  }
  uVar1 = *puStackX_8 & 3;
  if (uVar1 == 0) {
    *param_2 = *param_2 & 0xffffffffffff9fff;
  }
  else if (uVar1 == 1) {
    *param_2 = *param_2 & 0xffffffffffffbfff;
    *param_2 = *param_2 | 0x2000;
  }
  else if (uVar1 == 2) {
    *param_2 = *param_2 & 0xffffffffffffdfff;
    *param_2 = *param_2 | 0x4000;
  }
  else if (uVar1 == 3) {
    *param_2 = *param_2 | 0x6000;
  }
  if (param_7 == 0) {
    *(undefined8 *)param_6 = *(undefined8 *)(puStackX_8 + 0x14);
  }
  else {
    *param_6 = puStackX_8[0x14];
  }
  return;
}

