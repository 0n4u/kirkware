/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda2b2b3
 * RVA: 0xE2B2B3
 * Ghidra symbol: FUN_1e5dda2b2b3
 * Signature: undefined FUN_1e5dda2b2b3(void)
 */

void FUN_1e5dda2b2b3(undefined8 param_1,uint param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong *puVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  uint in_EAX;
  longlong lVar8;
  undefined8 unaff_RBX;
  undefined8 *puVar9;
  undefined8 unaff_RSI;
  undefined1 *unaff_RDI;
  undefined8 in_R11;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  char in_CF;
  longlong unaff_retaddr;
  undefined1 local_res8 [32];
  
  lVar8 = CONCAT62((int6)((ulonglong)param_1 >> 0x10),
                   CONCAT11(((char)((ulonglong)param_1 >> 8) - (char)param_2) - in_CF,(char)param_1)
                  );
  *unaff_RDI = (char)(in_EAX ^ 0x29d40fd5);
  *(uint *)(unaff_RDI + lVar8 + 0x4d) = *(uint *)(unaff_RDI + lVar8 + 0x4d) & param_2;
  puVar9 = (undefined8 *)(ulonglong)((int)local_res8 - 8);
  puVar9[-2] = unaff_R14;
  puVar9[-1] = puVar9[-2];
  *puVar9 = puVar9[-1];
  *puVar9 = 0x5a;
  puVar9[-1] = 0x76be3b68;
  puVar9[-2] = unaff_R15;
  puVar9[-1] = unaff_R14;
  puVar9[-2] = unaff_R14;
  puVar9[-2] = puVar9[-2] + -0x6ff30324;
  lVar4 = puVar9[-2];
  puVar9[-1] = 0xe51b2e;
  puVar9[-2] = 0x7b5e4651;
  puVar9[-3] = in_R11;
  LOCK();
  puVar9[-3] = puVar9 + -3;
  UNLOCK();
  puVar5 = (ulonglong *)puVar9[-3];
  *puVar5 = (ulonglong)((uint)CONCAT71((int7)((ulonglong)lVar8 >> 8),0x23) ^ 0x489caea3);
  puVar5[1] = *puVar5;
  *puVar5 = 0x75bbbd3e;
  puVar5[-1] = param_3;
  LOCK();
  uVar1 = puVar5[-1];
  puVar5[-1] = (ulonglong)(puVar5 + -1);
  UNLOCK();
  puVar6 = (undefined8 *)puVar5[-1];
  *puVar6 = unaff_RBX;
  puVar6[1] = *puVar6;
  *puVar6 = puVar6[5];
  puVar6[-1] = *puVar6;
  uVar3 = puVar6[-1];
  *puVar6 = puVar6[3];
  puVar6[-1] = *puVar6;
  puVar6[-2] = puVar6[-1];
  LOCK();
  uVar2 = puVar6[-2];
  puVar6[-2] = puVar6;
  UNLOCK();
  plVar7 = (longlong *)puVar6[-2];
  plVar7[-1] = uVar3;
  *plVar7 = plVar7[-1];
  plVar7[3] = *plVar7;
  *plVar7 = 0x3bbfdd14;
  plVar7[-1] = uVar2;
  *plVar7 = plVar7[-1];
  plVar7[5] = *plVar7;
  *plVar7 = unaff_retaddr;
  plVar7[-1] = (longlong)(plVar7 + 2);
  plVar7[-2] = *plVar7;
  uVar2 = plVar7[-2];
  *plVar7 = plVar7[-1];
  puVar6 = (undefined8 *)*plVar7;
  puVar6[-1] = *puVar6;
  puVar6[-1] = uVar2;
  LOCK();
  uVar2 = puVar6[-1];
  puVar6[-1] = puVar6 + 1;
  UNLOCK();
  lVar8 = puVar6[-1];
  *(undefined8 *)(lVar8 + -8) = 0x77dfdf03;
  *(undefined8 *)(lVar8 + -0x10) = uVar2;
  *(undefined8 *)(lVar8 + -8) = unaff_RSI;
  *(longlong *)(lVar8 + -0x10) = lVar4 + 0x6ff30324;
  *(undefined8 *)(lVar8 + -8) = 0x1940e;
  thunk_FUN_1e5dd99b586(in_EAX ^ 0x29d40fd5,param_2,uVar1);
  return;
}

