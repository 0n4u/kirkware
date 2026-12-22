/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf0e84a
 * RVA: 0x30E84A
 * Ghidra symbol: FUN_1e5dcf0e84a
 * Signature: undefined FUN_1e5dcf0e84a(void)
 */

void FUN_1e5dcf0e84a(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  undefined4 extraout_XMM0_Da;
  float unaff_XMM13_Da;
  
  uVar2 = FUN_1e5dcdc7780(1);
  lVar3 = FUN_1e5dcdc7770();
  uVar1 = *(undefined4 *)(lVar3 + 8);
  lVar3 = FUN_1e5dcdcaa60();
  puVar4 = (undefined8 *)FUN_1e5dcc3df30(*(longlong *)(lVar3 + 0x30) + 0x58,1);
  uVar6 = *puVar4;
  FUN_1e5dcc0f3c0(&stack0x00000630);
  lVar3 = FUN_1e5dcdcaa60();
  plVar5 = (longlong *)FUN_1e5dcc3df30(*(longlong *)(lVar3 + 0x30) + 0x58,1);
  lVar3 = FUN_1e5dcdff070(uVar6,&stack0x00000d00,*(undefined4 *)(*plVar5 + 0x14),0x7f7fffff);
  fVar8 = (float)FUN_1e5dcdd3570();
  uVar6 = FUN_1e5dcc3e330(&stack0x00000d08,uVar1,
                          (fVar8 * unaff_XMM13_Da - *(float *)(lVar3 + 4) * unaff_XMM13_Da) +
                          DAT_1e5dd2faa50);
  uVar7 = FUN_1e5dcdd3590(&stack0x00000d10);
  uVar6 = FUN_1e5dcc93450(&stack0x00000d18,uVar7,uVar6);
  lVar3 = FUN_1e5dcdcaa60();
  plVar5 = (longlong *)FUN_1e5dcc3df30(*(longlong *)(lVar3 + 0x30) + 0x58,1);
  uVar1 = *(undefined4 *)(*plVar5 + 0x14);
  lVar3 = FUN_1e5dcdcaa60();
  puVar4 = (undefined8 *)FUN_1e5dcc3df30(*(longlong *)(lVar3 + 0x30) + 0x58,1);
  FUN_1e5dcdfbc00(extraout_XMM0_Da,*puVar4,uVar1,uVar6,uVar2);
  FUN_1e5dcdd3920();
  FUN_1e5dcc0f3c0(&stack0x00000e08);
  FUN_1e5dcc15040();
  return;
}

