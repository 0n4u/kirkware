/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc86dac
 * RVA: 0x1086DAC
 * Ghidra symbol: FUN_1e5ddc86dac
 * Signature: undefined FUN_1e5ddc86dac(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_1e5ddc86dac(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  byte *pbVar1;
  byte bVar2;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 in_RAX;
  byte bVar9;
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  undefined8 in_R10;
  longlong unaff_R12;
  undefined8 unaff_R15;
  longlong in_FS_OFFSET;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ulonglong unaff_retaddr;
  byte bVar3;
  
  _DAT_17298488 =
       (ulonglong)((uint)CONCAT71((int7)((ulonglong)in_RAX >> 8),DAT_2268e69f42c40173) & param_2);
  pbVar1 = (byte *)(in_FS_OFFSET + _DAT_17298488);
  bVar2 = *pbVar1;
  bVar9 = (byte)param_1;
  bVar3 = *pbVar1;
  *pbVar1 = *pbVar1 + bVar9;
  _DAT_172984a0 =
       (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SCARRY1(bVar3,bVar9) * 0x800 |
       (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
       (ulonglong)((char)*pbVar1 < '\0') * 0x80 | (ulonglong)(*pbVar1 == 0) * 0x40 |
       (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(*pbVar1) & 1U) == 0) * 4 |
       (ulonglong)CARRY1(bVar2,bVar9) | (ulonglong)(in_ID & 1) * 0x200000 |
       (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
       (ulonglong)(in_AC & 1) * 0x40000;
  LOCK();
  UNLOCK();
  _DAT_17298498 = 0x3b;
  _DAT_17298490 = 0x110e514;
  LOCK();
  UNLOCK();
  puVar4 = (undefined8 *)(unaff_retaddr ^ unaff_retaddr ^ 0x17298480);
  _DAT_17298478 = param_4;
  _DAT_17298480 = puVar4;
  *puVar4 = unaff_RBX;
  puVar4[-1] = puVar4[4];
  puVar4[-2] = puVar4[-1];
  uVar6 = puVar4[-2];
  puVar4[-2] = unaff_retaddr;
  LOCK();
  uVar5 = puVar4[-2];
  puVar4[-2] = puVar4;
  UNLOCK();
  lVar7 = puVar4[-2];
  *(undefined8 *)(lVar7 + -8) = *(undefined8 *)(lVar7 + 0x10);
  *(undefined8 *)(lVar7 + -0x10) = *(undefined8 *)(lVar7 + -8);
  *(undefined8 *)(lVar7 + -0x18) = *(undefined8 *)(lVar7 + -0x10);
  *(undefined8 *)(lVar7 + -8) = 0x6dfab3b9;
  *(undefined8 *)(lVar7 + -0x10) = unaff_R15;
  *(undefined8 *)(lVar7 + -8) = uVar6;
  *(undefined8 *)(lVar7 + 0x10) = *(undefined8 *)(lVar7 + -8);
  *(undefined8 *)(lVar7 + -8) = unaff_RBP;
  *(ulonglong *)(lVar7 + -8) = *(ulonglong *)(lVar7 + -8) ^ lVar7 - 8U ^ *(ulonglong *)(lVar7 + -8);
  plVar8 = *(longlong **)(lVar7 + -8);
  plVar8[-1] = *(undefined8 *)(lVar7 + -0x18);
  *plVar8 = plVar8[-1];
  plVar8[5] = *plVar8;
  *plVar8 = plVar8[1];
  *plVar8 = unaff_R12;
  plVar8[-1] = (longlong)plVar8;
  LOCK();
  *plVar8 = plVar8[-1] + 0x10;
  UNLOCK();
  puVar4 = (undefined8 *)*plVar8;
  puVar4[-1] = *puVar4;
  puVar4[-2] = puVar4[-1];
  puVar4[-2] = in_R10;
  LOCK();
  puVar4[-2] = puVar4;
  UNLOCK();
  puVar4 = (undefined8 *)puVar4[-2];
  *puVar4 = unaff_RSI;
  puVar4[-1] = 0x347b850a;
  puVar4[-1] = unaff_RSI;
  puVar4[-1] = param_1;
  *puVar4 = 0x346952;
  thunk_FUN_1e5dd9a5586(puVar4[-1],uVar5,param_3,param_4);
  return;
}

