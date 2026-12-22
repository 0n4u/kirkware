/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb709b2
 * RVA: 0xF709B2
 * Ghidra symbol: FUN_1e5ddb709b2
 * Signature: undefined FUN_1e5ddb709b2(void)
 */

void FUN_1e5ddb709b2(undefined8 param_1,undefined8 param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined8 uVar8;
  char *in_RAX;
  byte bVar9;
  undefined8 unaff_RBX;
  undefined8 ***pppuVar10;
  undefined8 unaff_RBP;
  undefined8 in_R10;
  undefined8 in_R11;
  undefined8 **local_18;
  undefined8 local_8;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  pbVar1 = (byte *)(in_RAX + 0x5a);
  bVar2 = *pbVar1;
  bVar9 = (byte)((ulonglong)param_1 >> 8);
  *pbVar1 = *pbVar1 + bVar9;
  pppuVar10 = (undefined8 ***)&local_8;
  local_8 = param_2;
  if (CARRY1(bVar2,bVar9) || *pbVar1 == 0) {
    local_8 = 0xfbe192;
    pppuVar10 = &local_18;
    local_18 = &local_18;
  }
  puVar4 = *pppuVar10;
  *puVar4 = unaff_RBX;
  puVar4[-1] = puVar4[4];
  puVar4[-2] = puVar4[-1];
  puVar4[-3] = puVar4[-2];
  lVar5 = puVar4[-3];
  puVar4[-1] = puVar4[2];
  puVar4[-2] = puVar4[-1];
  puVar4[-3] = puVar4[-2];
  uVar6 = puVar4[-3];
  puVar4[-1] = in_R11;
  LOCK();
  uVar3 = puVar4[-1];
  puVar4[-1] = puVar4 + -1;
  UNLOCK();
  plVar7 = (longlong *)puVar4[-1];
  plVar7[-1] = lVar5;
  *plVar7 = plVar7[-1];
  plVar7[3] = *plVar7;
  *plVar7 = lVar5;
  plVar7[-1] = (longlong)plVar7;
  plVar7[-2] = *plVar7;
  *plVar7 = plVar7[-1];
  puVar4 = (undefined8 *)*plVar7;
  *puVar4 = uVar6;
  puVar4[5] = *puVar4;
  *puVar4 = puVar4[1];
  *puVar4 = param_1;
  puVar4[-1] = puVar4 + 2;
  puVar4[-2] = *puVar4;
  uVar6 = puVar4[-2];
  *puVar4 = puVar4[-1];
  puVar4 = (undefined8 *)*puVar4;
  puVar4[-1] = *puVar4;
  puVar4[-2] = puVar4[-1];
  uVar8 = puVar4[-2];
  puVar4[-1] = uVar3;
  LOCK();
  puVar4[-1] = puVar4 + 1;
  UNLOCK();
  lVar5 = puVar4[-1];
  *(undefined8 *)(lVar5 + -8) = uVar8;
  *(undefined8 *)(lVar5 + -0x10) = unaff_RBP;
  *(undefined8 *)(lVar5 + -0x18) = in_R10;
  *(undefined8 *)(lVar5 + -0x18) = 0x761dd6ff;
  *(undefined8 *)(lVar5 + -0x18) = uVar8;
  *(longlong *)(lVar5 + -0x18) = *(longlong *)(lVar5 + -0x18) + 0x7fdfd996;
  *(undefined8 *)(lVar5 + -8) = 0x32fe77;
  thunk_FUN_1e5dd995586(uVar6,param_2);
  return;
}

