/* Ghidra decompilation of payload RVA 0x19DE0.
   Recorded boundary 1728 bytes; Ghidra body 1728 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_00019de0(undefined8 *param_1,undefined8 *param_2,char param_3,char param_4,char param_5,
            char param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined2 uVar6;
  undefined1 uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  undefined8 *puStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  ulonglong uStack_b0;
  undefined8 *puStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  ulonglong uStack_90;
  undefined8 *puStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulonglong uStack_70;
  undefined1 auStack_68 [16];
  undefined8 *puStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  ulonglong uStack_40;
  
  if ((param_4 == '\0') || (param_6 == '\0')) {
    if ((param_3 == '\0') || (param_5 == '\0')) {
      uVar5 = param_2[1];
      *param_1 = *param_2;
      param_1[1] = uVar5;
      return param_1;
    }
    puStack_58 = (undefined8 *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    puStack_58 = (undefined8 *)FUN_000108e0(0x20);
    uVar5 = uRam0000000000643c50;
    uStack_48 = _DAT_00683a00;
    uStack_40 = uRam0000000000683a08;
    *puStack_58 = _DAT_00643c48;
    puStack_58[1] = uVar5;
    *(undefined4 *)(puStack_58 + 2) = _DAT_00643c58;
    uVar6 = _DAT_00643c5c;
    *(undefined2 *)((longlong)puStack_58 + 0x14) = _DAT_00643c5c;
    *(undefined1 *)((longlong)puStack_58 + 0x16) = DAT_00643c5e;
    *(undefined1 *)((longlong)puStack_58 + 0x17) = 0;
    plVar9 = (longlong *)FUN_000200c0(uVar6,auStack_68,&puStack_58);
    uVar1 = *(undefined4 *)(*plVar9 + 0x3c);
    puStack_c8 = (undefined8 *)0x0;
    uStack_c0 = 0;
    uStack_b8 = 0;
    uStack_b0 = 0;
    puStack_c8 = (undefined8 *)FUN_000108e0(0x20);
    uVar5 = uRam0000000000643c50;
    uStack_b8 = _DAT_00683a00;
    uStack_b0 = uRam0000000000683a08;
    *puStack_c8 = _DAT_00643c48;
    puStack_c8[1] = uVar5;
    *(undefined4 *)(puStack_c8 + 2) = _DAT_00643c58;
    uVar6 = _DAT_00643c5c;
    *(undefined2 *)((longlong)puStack_c8 + 0x14) = _DAT_00643c5c;
    *(undefined1 *)((longlong)puStack_c8 + 0x16) = DAT_00643c5e;
    *(undefined1 *)((longlong)puStack_c8 + 0x17) = 0;
    plVar9 = (longlong *)FUN_000200c0(uVar6,auStack_68,&puStack_c8);
    uVar2 = *(undefined4 *)(*plVar9 + 0x38);
    puStack_a8 = (undefined8 *)0x0;
    uStack_a0 = 0;
    uStack_98 = 0;
    uStack_90 = 0;
    puStack_a8 = (undefined8 *)FUN_000108e0(0x20);
    uVar5 = uRam0000000000643c50;
    uStack_98 = _DAT_00683a00;
    uStack_90 = uRam0000000000683a08;
    *puStack_a8 = _DAT_00643c48;
    puStack_a8[1] = uVar5;
    *(undefined4 *)(puStack_a8 + 2) = _DAT_00643c58;
    uVar6 = _DAT_00643c5c;
    *(undefined2 *)((longlong)puStack_a8 + 0x14) = _DAT_00643c5c;
    *(undefined1 *)((longlong)puStack_a8 + 0x16) = DAT_00643c5e;
    *(undefined1 *)((longlong)puStack_a8 + 0x17) = 0;
    plVar9 = (longlong *)FUN_000200c0(uVar6,auStack_68,&puStack_a8);
    uVar3 = *(undefined4 *)(*plVar9 + 0x34);
    puStack_88 = (undefined8 *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    puStack_88 = (undefined8 *)FUN_000108e0(0x20);
    uVar5 = uRam0000000000643c50;
    uStack_78 = _DAT_00683a00;
    uStack_70 = uRam0000000000683a08;
    *puStack_88 = _DAT_00643c48;
    puStack_88[1] = uVar5;
    *(undefined4 *)(puStack_88 + 2) = _DAT_00643c58;
    uVar6 = _DAT_00643c5c;
    *(undefined2 *)((longlong)puStack_88 + 0x14) = _DAT_00643c5c;
    *(undefined1 *)((longlong)puStack_88 + 0x16) = DAT_00643c5e;
    *(undefined1 *)((longlong)puStack_88 + 0x17) = 0;
    plVar9 = (longlong *)FUN_000200c0(uVar6,auStack_68,&puStack_88);
    *(undefined4 *)param_1 = *(undefined4 *)(*plVar9 + 0x30);
    *(undefined4 *)((longlong)param_1 + 4) = uVar3;
    *(undefined4 *)(param_1 + 1) = uVar2;
    *(undefined4 *)((longlong)param_1 + 0xc) = uVar1;
    if (0xf < uStack_70) {
      if ((uStack_70 + 1 < 0x1000) ||
         ((ulonglong)((longlong)puStack_88 + (-8 - puStack_88[-1])) < 0x20)) {
        FUN_0049c290();
        goto LAB_0001a2e5;
      }
      goto LAB_0001a45d;
    }
LAB_0001a2e5:
    uVar8 = uRam0000000000683898;
    uVar5 = _DAT_00683890;
    uStack_78 = _DAT_00683890;
    uStack_70 = uRam0000000000683898;
    puStack_88 = (undefined8 *)((ulonglong)puStack_88 & 0xffffffffffffff00);
    if (uStack_90 < 0x10) {
LAB_0001a331:
      uStack_98 = uVar5;
      uStack_90 = uVar8;
      puStack_a8 = (undefined8 *)((ulonglong)puStack_a8 & 0xffffffffffffff00);
      if (0xf < uStack_b0) {
        if ((0xfff < uStack_b0 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_c8 + (-8 - puStack_c8[-1])))) goto LAB_0001a48f;
        FUN_0049c290();
      }
      uStack_b8 = uVar5;
      uStack_b0 = uVar8;
      puStack_c8 = (undefined8 *)((ulonglong)puStack_c8 & 0xffffffffffffff00);
      if (uStack_40 < 0x10) {
        return param_1;
      }
      if ((0xfff < uStack_40 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_58 + (-8 - puStack_58[-1])))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar4 = (code *)swi(3);
        puVar10 = (undefined8 *)(*pcVar4)();
        return puVar10;
      }
      goto LAB_0001a3b0;
    }
    if ((uStack_90 + 1 < 0x1000) ||
       ((ulonglong)((longlong)puStack_a8 + (-8 - puStack_a8[-1])) < 0x20)) {
      FUN_0049c290();
      goto LAB_0001a331;
    }
  }
  else {
    puStack_58 = (undefined8 *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    puStack_58 = (undefined8 *)FUN_000108e0(0x20);
    uVar5 = uRam0000000000643df0;
    uStack_48 = _DAT_00683a20;
    uStack_40 = uRam0000000000683a28;
    *puStack_58 = _DAT_00643de8;
    puStack_58[1] = uVar5;
    puStack_58[2] = _DAT_00643df8;
    uVar7 = DAT_00643e00;
    *(undefined1 *)(puStack_58 + 3) = DAT_00643e00;
    *(undefined1 *)((longlong)puStack_58 + 0x19) = 0;
    plVar9 = (longlong *)FUN_000200c0(uVar7,auStack_68,&puStack_58);
    uVar1 = *(undefined4 *)(*plVar9 + 0x3c);
    puStack_88 = (undefined8 *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    puStack_88 = (undefined8 *)FUN_000108e0(0x20);
    uVar5 = uRam0000000000643df0;
    uStack_78 = _DAT_00683a20;
    uStack_70 = uRam0000000000683a28;
    *puStack_88 = _DAT_00643de8;
    puStack_88[1] = uVar5;
    puStack_88[2] = _DAT_00643df8;
    uVar7 = DAT_00643e00;
    *(undefined1 *)(puStack_88 + 3) = DAT_00643e00;
    *(undefined1 *)((longlong)puStack_88 + 0x19) = 0;
    plVar9 = (longlong *)FUN_000200c0(uVar7,auStack_68,&puStack_88);
    uVar2 = *(undefined4 *)(*plVar9 + 0x38);
    puStack_a8 = (undefined8 *)0x0;
    uStack_a0 = 0;
    uStack_98 = 0;
    uStack_90 = 0;
    puStack_a8 = (undefined8 *)FUN_000108e0(0x20);
    uVar5 = uRam0000000000643df0;
    uStack_98 = _DAT_00683a20;
    uStack_90 = uRam0000000000683a28;
    *puStack_a8 = _DAT_00643de8;
    puStack_a8[1] = uVar5;
    puStack_a8[2] = _DAT_00643df8;
    uVar7 = DAT_00643e00;
    *(undefined1 *)(puStack_a8 + 3) = DAT_00643e00;
    *(undefined1 *)((longlong)puStack_a8 + 0x19) = 0;
    plVar9 = (longlong *)FUN_000200c0(uVar7,auStack_68,&puStack_a8);
    uVar3 = *(undefined4 *)(*plVar9 + 0x34);
    puStack_c8 = (undefined8 *)0x0;
    uStack_c0 = 0;
    uStack_b8 = 0;
    uStack_b0 = 0;
    puStack_c8 = (undefined8 *)FUN_000108e0(0x20);
    uVar5 = uRam0000000000643df0;
    uStack_b8 = _DAT_00683a20;
    uStack_b0 = uRam0000000000683a28;
    *puStack_c8 = _DAT_00643de8;
    puStack_c8[1] = uVar5;
    puStack_c8[2] = _DAT_00643df8;
    uVar7 = DAT_00643e00;
    *(undefined1 *)(puStack_c8 + 3) = DAT_00643e00;
    *(undefined1 *)((longlong)puStack_c8 + 0x19) = 0;
    plVar9 = (longlong *)FUN_000200c0(uVar7,auStack_68,&puStack_c8);
    *(undefined4 *)param_1 = *(undefined4 *)(*plVar9 + 0x30);
    *(undefined4 *)((longlong)param_1 + 4) = uVar3;
    *(undefined4 *)(param_1 + 1) = uVar2;
    *(undefined4 *)((longlong)param_1 + 0xc) = uVar1;
    if (uStack_b0 < 0x10) {
LAB_00019ff2:
      uVar8 = uRam0000000000683898;
      uVar5 = _DAT_00683890;
      uStack_b8 = _DAT_00683890;
      uStack_b0 = uRam0000000000683898;
      puStack_c8 = (undefined8 *)((ulonglong)puStack_c8 & 0xffffffffffffff00);
      if (0xf < uStack_90) {
        if ((uStack_90 + 1 < 0x1000) ||
           ((ulonglong)((longlong)puStack_a8 + (-8 - puStack_a8[-1])) < 0x20)) {
          FUN_0049c290();
          goto LAB_0001a03e;
        }
        goto LAB_0001a42b;
      }
LAB_0001a03e:
      uStack_98 = uVar5;
      uStack_90 = uVar8;
      puStack_a8 = (undefined8 *)((ulonglong)puStack_a8 & 0xffffffffffffff00);
      if (uStack_70 < 0x10) {
LAB_0001a082:
        uStack_78 = uVar5;
        uStack_70 = uVar8;
        puStack_88 = (undefined8 *)((ulonglong)puStack_88 & 0xffffffffffffff00);
        if (uStack_40 < 0x10) {
          return param_1;
        }
        if ((uStack_40 + 1 < 0x1000) ||
           ((ulonglong)((longlong)puStack_58 + (-8 - puStack_58[-1])) < 0x20)) {
LAB_0001a3b0:
          FUN_0049c290();
          return param_1;
        }
        FUN_004c2024(0,0,0,0,0);
        goto LAB_0001a412;
      }
      if ((uStack_70 + 1 < 0x1000) ||
         ((ulonglong)((longlong)puStack_88 + (-8 - puStack_88[-1])) < 0x20)) {
        FUN_0049c290();
        goto LAB_0001a082;
      }
    }
    else {
      if ((uStack_b0 + 1 < 0x1000) ||
         ((ulonglong)((longlong)puStack_c8 + (-8 - puStack_c8[-1])) < 0x20)) {
        FUN_0049c290();
        goto LAB_00019ff2;
      }
LAB_0001a412:
      FUN_004c2024(0,0,0,0,0);
LAB_0001a42b:
      FUN_004c2024(0,0,0,0,0);
    }
    FUN_004c2024(0,0,0,0,0);
LAB_0001a45d:
    FUN_004c2024(0,0,0,0,0);
  }
  FUN_004c2024(0,0,0,0,0);
LAB_0001a48f:
  FUN_004c2024(0,0,0,0,0);
  pcVar4 = (code *)swi(3);
  puVar10 = (undefined8 *)(*pcVar4)();
  return puVar10;
}

