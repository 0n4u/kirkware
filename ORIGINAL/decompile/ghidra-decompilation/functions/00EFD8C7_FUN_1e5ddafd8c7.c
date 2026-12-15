/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddafd8c7
 * RVA: 0xEFD8C7
 * Ghidra symbol: FUN_1e5ddafd8c7
 * Signature: undefined FUN_1e5ddafd8c7(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddafd912) overlaps instruction at (ram,0x01e5ddafd910)
    */

void FUN_1e5ddafd8c7(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulonglong in_RAX;
  undefined8 unaff_RBX;
  undefined8 *puVar5;
  undefined8 in_R11;
  longlong unaff_R12;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  if (!in_ZF && in_OF == in_SF) {
    in_RAX = in_RAX & 0xffffffffffffff20;
  }
  puVar5 = (undefined8 *)(ulonglong)~(uint)&stack0x00000000;
  puVar5[-1] = param_3;
  uVar2 = puVar5[-1];
  puVar5[-1] = unaff_R12 + 0x80fb3efb;
  puVar5[1] = puVar5[-1];
  puVar5[-2] = in_RAX;
  puVar5[-1] = puVar5[-2];
  *puVar5 = puVar5[-1];
  puVar5[-2] = 0x7fe6b86a;
  puVar5[-3] = unaff_RBX;
  puVar5[-2] = puVar5[-3];
  puVar5[-1] = puVar5[-2];
  puVar5[-2] = puVar5[3];
  puVar5[-3] = puVar5[-2];
  puVar5[-4] = puVar5[-3];
  uVar3 = puVar5[-4];
  puVar5[-2] = puVar5[1];
  uVar1 = puVar5[-2];
  puVar5[-3] = unaff_R14;
  puVar5[-3] = puVar5[-3] ^ (ulonglong)(puVar5 + -1) ^ puVar5[-3];
  puVar4 = (undefined8 *)puVar5[-3];
  puVar4[-1] = 0x7fb1b64b;
  puVar4[-2] = 0x3ffe14ea;
  puVar4[-2] = uVar3;
  puVar4[-1] = puVar4[-2];
  puVar4[2] = puVar4[-1];
  puVar4[-1] = 0x7d3ef6ba;
  puVar4[-3] = uVar1;
  puVar4[-2] = puVar4[-3];
  puVar4[-1] = puVar4[-2];
  puVar4[4] = puVar4[-1];
  puVar4[-1] = *puVar4;
  puVar4[-2] = 0x6df349ed;
  puVar4[-2] = param_4;
  LOCK();
  uVar1 = puVar4[-2];
  puVar4[-2] = puVar4;
  UNLOCK();
  puVar4 = (undefined8 *)puVar4[-2];
  *puVar4 = puVar4[1];
  uVar3 = *puVar4;
  puVar4[-1] = unaff_R15;
  puVar4[-1] = puVar4[-1] ^ (ulonglong)(puVar4 + 1) ^ puVar4[-1];
  puVar4 = (undefined8 *)puVar4[-1];
  *puVar4 = in_R11;
  puVar4[-1] = unaff_R13;
  puVar4[-2] = in_R11;
  puVar4[-2] = puVar4[-2] + -0x55ffb3a5;
  puVar4[-1] = uVar3;
  *puVar4 = 0x32fe77;
  thunk_FUN_1e5dd995586(param_1,param_2,uVar2,uVar1);
  return;
}

