/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb0124f
 * RVA: 0xF0124F
 * Ghidra symbol: FUN_1e5ddb0124f
 * Signature: undefined FUN_1e5ddb0124f(void)
 */

void FUN_1e5ddb0124f(longlong param_1)

{
  byte *pbVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong unaff_RBX;
  ulonglong uVar8;
  undefined8 unaff_RSI;
  undefined8 in_R10;
  undefined8 unaff_R12;
  longlong unaff_R14;
  
  pbVar1 = (byte *)(unaff_RBX + 0x14 + param_1 * 4);
  *pbVar1 = *pbVar1 | (byte)param_1;
  uVar8 = (ulonglong)((int)&stack0x00000000 + 8);
  *(undefined8 *)(uVar8 - 8) = 0x7fbf0a42;
  *(longlong *)(uVar8 - 0x18) = unaff_RBX;
  *(undefined8 *)(uVar8 - 0x10) = *(undefined8 *)(uVar8 - 0x18);
  *(undefined8 *)(uVar8 - 8) = *(undefined8 *)(uVar8 - 0x10);
  *(undefined8 *)(uVar8 - 0x10) = *(undefined8 *)(uVar8 + 0x18);
  *(undefined8 *)(uVar8 - 0x18) = *(undefined8 *)(uVar8 - 0x10);
  uVar3 = *(undefined8 *)(uVar8 - 0x18);
  *(undefined8 *)(uVar8 - 0x18) = unaff_RSI;
  LOCK();
  *(ulonglong *)(uVar8 - 0x18) = uVar8 - 8;
  UNLOCK();
  lVar4 = *(longlong *)(uVar8 - 0x18);
  *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(lVar4 + 0x10);
  *(undefined8 *)(lVar4 + -0x10) = *(undefined8 *)(lVar4 + -8);
  uVar5 = *(undefined8 *)(lVar4 + -0x10);
  *(undefined8 *)(lVar4 + -0x10) = 0x5ffe3d5e;
  *(undefined8 *)(lVar4 + -0x10) = unaff_R12;
  LOCK();
  *(longlong *)(lVar4 + -0x10) = lVar4;
  UNLOCK();
  lVar4 = *(longlong *)(lVar4 + -0x10);
  *(undefined8 *)(lVar4 + -8) = in_R10;
  LOCK();
  *(longlong *)(lVar4 + -8) = lVar4 + -8;
  UNLOCK();
  puVar2 = *(undefined8 **)(lVar4 + -8);
  puVar2[-1] = uVar3;
  *puVar2 = puVar2[-1];
  puVar2[3] = *puVar2;
  *puVar2 = 0x5b2c377c;
  puVar2[-1] = 0x7feb2ccb;
  puVar2[-2] = uVar5;
  puVar2[-1] = puVar2[-2];
  *puVar2 = puVar2[-1];
  puVar2[5] = *puVar2;
  *puVar2 = puVar2[1];
  puVar2[-1] = param_1;
  uVar7 = puVar2[-1];
  puVar2[-1] = puVar2[-1] ^ (ulonglong)(puVar2 + 1) ^ uVar7;
  uVar7 = (ulonglong)(puVar2 + 1) ^ uVar7 ^ puVar2[-1];
  plVar6 = (longlong *)puVar2[-1];
  *plVar6 = 0x7cf7f8f5;
  *plVar6 = unaff_R14;
  plVar6[-1] = (longlong)plVar6;
  LOCK();
  *plVar6 = plVar6[-1] + 0x10;
  UNLOCK();
  lVar4 = *plVar6;
  *(ulonglong *)(lVar4 + -8) = uVar7;
  *(undefined8 *)(lVar4 + -0x10) = 0x7bfb86d3;
  *(ulonglong *)(lVar4 + -0x10) = uVar7;
  *(undefined8 *)(lVar4 + -8) = 0x32ee89;
  thunk_FUN_1e5dd97b586(*(undefined8 *)(lVar4 + -0x10));
  return;
}

