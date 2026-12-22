/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda95d7c
 * RVA: 0xE95D7C
 * Ghidra symbol: FUN_1e5dda95d7c
 * Signature: undefined FUN_1e5dda95d7c(void)
 */

void FUN_1e5dda95d7c(longlong param_1,undefined8 param_2,char param_3)

{
  byte *pbVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined1 uVar8;
  undefined8 in_RAX;
  char *pcVar9;
  undefined8 unaff_RBX;
  undefined8 *puVar11;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  undefined8 in_R10;
  undefined7 uVar10;
  
  uVar10 = (undefined7)((ulonglong)in_RAX >> 8);
  pcVar9 = (char *)CONCAT71(uVar10,(char)in_RAX + '$');
  *pcVar9 = *pcVar9 + param_3;
  pcVar9[-0x7d] = pcVar9[-0x7d] + (byte)param_1;
  uVar8 = in((short)param_2);
  pbVar1 = (byte *)(param_1 * 5 + 0x24);
  *pbVar1 = *pbVar1 | (byte)param_1;
  puVar11 = (undefined8 *)((ulonglong)&stack0x00000000 & 0xffffffff);
  puVar11[-1] = unaff_RSI;
  puVar11[-2] = in_R10;
  uVar6 = puVar11[-2];
  *puVar11 = 0xf09456;
  puVar11[-2] = 0x7dfff6c9;
  puVar11[-3] = 0x6b5b103e;
  puVar11[-3] = CONCAT71(uVar10,uVar8) & 0xffffffffffffff4d;
  puVar11[-2] = puVar11[-3];
  puVar11[-1] = puVar11[-2];
  puVar11[-3] = 0x69a68977;
  puVar11[-3] = param_2;
  puVar11[-2] = unaff_RBX;
  puVar11[-4] = puVar11[-3];
  puVar11[-3] = puVar11[2];
  uVar3 = puVar11[-3];
  puVar11[-4] = puVar11[-4];
  puVar11[-5] = puVar11 + -4;
  LOCK();
  uVar2 = puVar11[-4];
  puVar11[-4] = puVar11[-5] + 0x10;
  UNLOCK();
  lVar4 = puVar11[-4];
  *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(lVar4 + 0x10);
  *(undefined8 *)(lVar4 + -0x10) = *(undefined8 *)(lVar4 + -8);
  uVar5 = *(undefined8 *)(lVar4 + -0x10);
  *(undefined8 *)(lVar4 + -0x18) = unaff_RBP;
  LOCK();
  *(longlong *)(lVar4 + -0x18) = lVar4 + -8;
  UNLOCK();
  puVar7 = *(undefined8 **)(lVar4 + -0x18);
  *puVar7 = 0x7cff01c6;
  puVar7[-2] = uVar3;
  puVar7[-1] = puVar7[-2];
  *puVar7 = puVar7[-1];
  puVar7[3] = *puVar7;
  *puVar7 = 0x4bad718c;
  puVar7[-1] = 0x3bfebd4b;
  puVar7[-2] = uVar5;
  puVar7[-1] = puVar7[-2];
  *puVar7 = puVar7[-1];
  puVar7[5] = *puVar7;
  *puVar7 = puVar7[1];
  puVar7[-1] = *puVar7;
  puVar7[1] = 0x7db73b01;
  *puVar7 = 0x67bf2f4a;
  *puVar7 = uVar6;
  puVar7[1] = *puVar7;
  LOCK();
  puVar7[1] = puVar7 + 3;
  UNLOCK();
  lVar4 = puVar7[1];
  *(longlong *)(lVar4 + -0x10) = param_1;
  *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(lVar4 + -0x10);
  *(longlong *)(lVar4 + -0x10) = param_1;
  *(undefined8 *)(lVar4 + -8) = 0x32e909;
  thunk_FUN_1e5dd94d2b5(*(undefined8 *)(lVar4 + -0x10),uVar2);
  return;
}

