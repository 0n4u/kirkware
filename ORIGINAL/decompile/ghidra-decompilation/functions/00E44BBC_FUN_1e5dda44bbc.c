/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda44bbc
 * RVA: 0xE44BBC
 * Ghidra symbol: FUN_1e5dda44bbc
 * Signature: undefined FUN_1e5dda44bbc(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dda44bbc(longlong param_1,uint *param_2,undefined8 param_3)

{
  uint uVar1;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulonglong *puVar10;
  undefined8 uVar11;
  ulonglong in_RAX;
  longlong unaff_RBX;
  ulonglong uVar12;
  undefined8 unaff_RBP;
  uint uVar13;
  undefined4 *unaff_RSI;
  undefined8 unaff_RDI;
  ulonglong unaff_R12;
  byte in_CF;
  bool in_PF;
  byte in_AF;
  char in_ZF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar2;
  
  if (!in_PF) {
    _DAT_51357680a9d4b781 =
         (int)CONCAT71((int7)(in_RAX >> 8),*(undefined1 *)(unaff_RBX + (in_RAX & 0xff)));
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_1 + -1 == 0 || in_ZF != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  out(*unaff_RSI,(short)param_2);
  uVar12 = in_RAX & 0xffffffff;
  uVar4 = (uint)in_CF;
  uVar1 = *param_2;
  uVar13 = (uint)(unaff_RSI + 1);
  uVar2 = *param_2;
  uVar5 = *param_2 + uVar13;
  *param_2 = uVar5 + uVar4;
  *(ulonglong *)(uVar12 - 8) =
       (ulonglong)(in_NT & 1) * 0x4000 |
       (ulonglong)(SCARRY4(uVar2,uVar13) != SCARRY4(uVar5,uVar4)) * 0x800 |
       (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
       (ulonglong)((int)*param_2 < 0) * 0x80 | (ulonglong)(*param_2 == 0) * 0x40 |
       (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(*param_2 & 0xff) & 1U) == 0) * 4 |
       (ulonglong)(CARRY4(uVar1,uVar13) || CARRY4(uVar5,uVar4)) | (ulonglong)(in_ID & 1) * 0x200000
       | (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
       (ulonglong)(in_AC & 1) * 0x40000;
  *(undefined4 **)(uVar12 - 0x10) = unaff_RSI + 1;
  LOCK();
  *(ulonglong *)(uVar12 - 0x10) = uVar12 - 0x10;
  UNLOCK();
  puVar6 = *(undefined8 **)(uVar12 - 0x10);
  *puVar6 = unaff_RBP;
  puVar6[-1] = unaff_RBP;
  uVar7 = puVar6[-1];
  puVar6[-1] = unaff_RBX;
  *puVar6 = 0x5a;
  uVar8 = puVar6[-1];
  puVar6[-2] = uVar7;
  puVar6[-1] = puVar6[-2];
  puVar6[-2] = param_3;
  puVar6[-3] = 0xe4b177;
  puVar6[-1] = puVar6[-3];
  uVar9 = puVar6[-2];
  puVar6[-3] = uVar7;
  LOCK();
  puVar6[-3] = puVar6 + -3;
  UNLOCK();
  puVar10 = (ulonglong *)puVar6[-3];
  *puVar10 = (ulonglong)&stack0x00000000 & 0xffffffff;
  puVar10[1] = *puVar10;
  *puVar10 = unaff_R12;
  LOCK();
  uVar3 = *puVar10;
  *puVar10 = (ulonglong)puVar10;
  UNLOCK();
  puVar6 = (undefined8 *)*puVar10;
  puVar6[-1] = 0x4fbd8a3c;
  puVar6[-1] = uVar8;
  *puVar6 = puVar6[-1];
  puVar6[-1] = puVar6[4];
  puVar6[-2] = puVar6[-1];
  uVar11 = puVar6[-2];
  puVar6[-2] = uVar8;
  LOCK();
  puVar6[-2] = puVar6;
  UNLOCK();
  puVar6 = (undefined8 *)puVar6[-2];
  puVar6[-1] = puVar6[2];
  puVar6[-2] = puVar6[-1];
  uVar7 = puVar6[-2];
  puVar6[-2] = uVar9;
  puVar6[-3] = uVar11;
  puVar6[-3] = puVar6[-3] + 0x7ffbdc69;
  puVar6[-3] = puVar6[-3] + -0x7ffbdc69;
  puVar6[-1] = puVar6[-3];
  uVar8 = puVar6[-2];
  puVar6[2] = puVar6[-1];
  puVar6[-1] = 0x7f64173d;
  puVar6[-2] = uVar7;
  puVar6[-1] = puVar6[-2];
  puVar6[4] = puVar6[-1];
  puVar6[-1] = *puVar6;
  puVar6[-2] = puVar6[-1];
  puVar6[-2] = uVar3;
  LOCK();
  puVar6[-2] = puVar6;
  UNLOCK();
  puVar6 = (undefined8 *)puVar6[-2];
  *puVar6 = puVar6[1];
  puVar6[-1] = *puVar6;
  puVar6[1] = unaff_RDI;
  *puVar6 = 0x5576a3d8;
  *puVar6 = unaff_RDI;
  puVar6[-1] = *puVar6;
  puVar6[1] = 0x1940e;
  thunk_FUN_1e5dd99b586(param_1 + -1,(short)param_2,uVar8);
  return;
}

