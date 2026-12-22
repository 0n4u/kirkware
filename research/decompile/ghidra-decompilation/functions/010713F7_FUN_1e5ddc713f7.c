/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc713f7
 * RVA: 0x10713F7
 * Ghidra symbol: FUN_1e5ddc713f7
 * Signature: undefined FUN_1e5ddc713f7(void)
 */

void FUN_1e5ddc713f7(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  byte *pbVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  ulonglong in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 *in_R10;
  undefined8 unaff_R13;
  undefined8 unaff_R15;
  undefined8 unaff_retaddr;
  
  pbVar1 = (byte *)(param_1 * 5 + 0x14);
  *pbVar1 = *pbVar1 | (byte)param_1;
  LOCK();
  UNLOCK();
  in_R10[-1] = in_RAX & 0xffffffffffffff49;
  *in_R10 = in_R10[-1];
  in_R10[-2] = 0x7ffdd1d9;
  in_R10[-2] = unaff_RBX;
  in_R10[-1] = in_R10[-2];
  in_R10[-2] = in_R10[3];
  in_R10[-3] = in_R10[-2];
  in_R10[-4] = in_R10[-3];
  uVar3 = in_R10[-4];
  in_R10[-2] = in_R10[1];
  in_R10[-3] = in_R10[-2];
  uVar2 = in_R10[-3];
  in_R10[-4] = unaff_RBP;
  LOCK();
  in_R10[-4] = in_R10 + -2;
  UNLOCK();
  puVar4 = (undefined8 *)in_R10[-4];
  puVar4[-1] = 0x75fd547e;
  puVar4[-1] = uVar3;
  *puVar4 = puVar4[-1];
  puVar4[3] = *puVar4;
  *puVar4 = unaff_R13;
  puVar4[-1] = uVar2;
  puVar4[-1] = puVar4[-1] + -0x7fefc562;
  puVar4[-1] = puVar4[-1] + 0x7fefc562;
  puVar4[5] = puVar4[-1];
  puVar4[-1] = *puVar4;
  uVar2 = puVar4[-1];
  *puVar4 = puVar4[1];
  *puVar4 = unaff_R15;
  LOCK();
  *puVar4 = puVar4 + 2;
  UNLOCK();
  puVar4 = (undefined8 *)*puVar4;
  puVar4[-1] = *puVar4;
  puVar4[-1] = uVar2;
  puVar4[-2] = puVar4 + 1;
  puVar4[-3] = puVar4[-1];
  puVar4[-1] = puVar4[-2];
  lVar5 = puVar4[-1];
  *(undefined8 *)(lVar5 + -8) = param_3;
  *(undefined8 *)(lVar5 + -0x10) = param_3;
  *(ulonglong *)(lVar5 + -0x10) = *(ulonglong *)(lVar5 + -0x10) ^ 0x7fbfaeab;
  *(undefined8 *)(lVar5 + -0x18) = *(undefined8 *)(lVar5 + -0x10);
  *(undefined8 *)(lVar5 + -0x10) = unaff_retaddr;
  *(undefined1 **)(lVar5 + -8) = &DAT_00339be0;
  thunk_FUN_1e5dd9a3586
            ((byte)param_1,(ulonglong)&stack0x00000000 & 0xffffffff,
             *(ulonglong *)(lVar5 + -0x18) ^ 0x7fbfaeab);
  return;
}

