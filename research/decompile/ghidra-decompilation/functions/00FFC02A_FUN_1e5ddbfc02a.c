/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbfc02a
 * RVA: 0xFFC02A
 * Ghidra symbol: FUN_1e5ddbfc02a
 * Signature: undefined FUN_1e5ddbfc02a(void)
 */

void FUN_1e5ddbfc02a(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulonglong *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 *puVar9;
  int in_EAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  undefined8 in_R11;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  undefined8 unaff_retaddr;
  
  *param_3 = param_4;
  param_3[-1] = param_4;
  uVar6 = param_3[-1];
  *param_3 = 0x103a6ed;
  param_3[-1] = unaff_retaddr;
  LOCK();
  uVar1 = param_3[-1];
  param_3[-1] = param_3 + -1;
  UNLOCK();
  puVar3 = (ulonglong *)param_3[-1];
  *puVar3 = (ulonglong)(in_EAX - 8);
  puVar3[-1] = param_2;
  LOCK();
  uVar2 = puVar3[-1];
  puVar3[-1] = (ulonglong)(puVar3 + -1);
  UNLOCK();
  puVar7 = (undefined8 *)puVar3[-1];
  puVar7[-1] = 0x77cb9fcb;
  puVar7[-2] = unaff_RBX;
  puVar7[-1] = puVar7[-2];
  *puVar7 = puVar7[-1];
  puVar7[-1] = puVar7[4];
  uVar4 = puVar7[-1];
  puVar7[-2] = unaff_RBX;
  puVar7[-2] = puVar7[-2] ^ (ulonglong)puVar7 ^ puVar7[-2];
  lVar8 = puVar7[-2];
  *(undefined8 *)(lVar8 + -8) = *(undefined8 *)(lVar8 + 0x10);
  *(undefined8 *)(lVar8 + -0x10) = *(undefined8 *)(lVar8 + -8);
  uVar5 = *(undefined8 *)(lVar8 + -0x10);
  *(undefined8 *)(lVar8 + -8) = unaff_RSI;
  *(longlong *)(lVar8 + -0x10) = lVar8 + -8;
  *(undefined8 *)(lVar8 + -0x18) = *(undefined8 *)(lVar8 + -8);
  *(undefined8 *)(lVar8 + -8) = *(undefined8 *)(lVar8 + -0x10);
  puVar7 = *(undefined8 **)(lVar8 + -8);
  puVar7[-1] = uVar4;
  *puVar7 = puVar7[-1];
  puVar7[3] = *puVar7;
  *puVar7 = in_R11;
  puVar7[-1] = uVar5;
  puVar7[5] = puVar7[-1];
  puVar7[-1] = 0x7f33b5f6;
  puVar7[-1] = uVar2;
  LOCK();
  uVar2 = puVar7[-1];
  puVar7[-1] = puVar7 + 1;
  UNLOCK();
  puVar7 = (undefined8 *)puVar7[-1];
  puVar7[-1] = *puVar7;
  puVar7[-2] = puVar7[-1];
  *puVar7 = puVar7[1];
  puVar7[-1] = *puVar7;
  puVar7[-1] = unaff_RDI;
  LOCK();
  puVar7[-1] = puVar7 + 1;
  UNLOCK();
  puVar9 = (undefined8 *)puVar7[-1];
  *puVar9 = puVar7[-2];
  puVar9[-1] = unaff_R15;
  puVar9[-2] = uVar2;
  puVar9[-1] = unaff_R14;
  *puVar9 = 0x336daf;
  thunk_FUN_1e5dd97d586(param_1,puVar9[-2],uVar1,uVar6);
  return;
}

