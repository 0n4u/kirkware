/* Ghidra decompilation of payload RVA 0x4D4950.
   Recorded boundary 530 bytes; Ghidra body 530 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * FUN_004d4950(byte *param_1,uint param_2,int param_3,byte param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int aiStackX_10 [2];
  
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  uVar6 = param_2 & 3;
  uVar7 = 0xffffffff;
  if (uVar6 == 0) {
    iVar3 = -0x80000000;
  }
  else if (uVar6 == 1) {
    iVar3 = (-(uint)((param_2 & 0x70000) != 0 && (param_2 & 8) != 0) & 0x80000000) + 0x40000000;
  }
  else if (uVar6 == 2) {
    iVar3 = -0x40000000;
  }
  else {
    puVar4 = (undefined4 *)FUN_004c5c70();
    *puVar4 = 0x16;
    FUN_004c1fd4();
    iVar3 = -1;
  }
  *(int *)(param_1 + 4) = iVar3;
  uVar6 = param_2 & 0x700;
  if (uVar6 == 0) {
LAB_004d4a3c:
    uVar2 = 3;
  }
  else if (uVar6 == 0x100) {
    uVar2 = 4;
  }
  else if (uVar6 == 0x200) {
LAB_004d4a2e:
    uVar2 = 5;
  }
  else if (uVar6 == 0x300) {
    uVar2 = 2;
  }
  else {
    if (uVar6 == 0x400) goto LAB_004d4a3c;
    if (uVar6 != 0x500) {
      if (uVar6 == 0x600) goto LAB_004d4a2e;
      if (uVar6 != 0x700) {
        puVar4 = (undefined4 *)FUN_004c5c70();
        *puVar4 = 0x16;
        FUN_004c1fd4();
        uVar2 = 0xffffffff;
        goto LAB_004d4a41;
      }
    }
    uVar2 = 1;
  }
LAB_004d4a41:
  *(undefined4 *)(param_1 + 8) = uVar2;
  if (param_3 == 0x10) {
    uVar7 = 0;
  }
  else if (param_3 == 0x20) {
    uVar7 = 1;
  }
  else if (param_3 == 0x30) {
    uVar7 = 2;
  }
  else if (param_3 == 0x40) {
    uVar7 = 3;
  }
  else if (param_3 == 0x80) {
    uVar7 = (uint)(*(int *)(param_1 + 4) == -0x80000000);
  }
  else {
    puVar4 = (undefined4 *)FUN_004c5c70();
    *puVar4 = 0x16;
    FUN_004c1fd4();
  }
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(uint *)(param_1 + 0xc) = uVar7;
  param_1[0x10] = 0x80;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  if ((char)param_2 < '\0') {
    *param_1 = *param_1 | 0x10;
  }
  if ((param_2 & 0x8000) == 0) {
    if ((param_2 & 0x74000) == 0) {
      aiStackX_10[0] = 0;
      iVar3 = FUN_004d9d74(aiStackX_10);
      if (iVar3 != 0) {
        FUN_004c2024(0,0,0,0,0);
        pcVar1 = (code *)swi(3);
        pbVar5 = (byte *)(*pcVar1)();
        return pbVar5;
      }
      if (aiStackX_10[0] == 0x8000) goto LAB_004d4ad8;
    }
    *param_1 = *param_1 | 0x80;
  }
LAB_004d4ad8:
  if (((param_2 & 0x100) != 0) && (-1 < (char)(~(byte)_DAT_007e62b0 & param_4))) {
    param_1[0x10] = 1;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
  }
  if ((param_2 & 0x40) != 0) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x4000000;
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x10000;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 4;
  }
  if ((param_2 >> 0xc & 1) != 0) {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x100;
  }
  if ((param_2 >> 0xd & 1) != 0) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x2000000;
  }
  if ((param_2 & 0x20) == 0) {
    if ((param_2 & 0x10) != 0) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x10000000;
    }
  }
  else {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x8000000;
  }
  return param_1;
}

