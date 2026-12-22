/* Ghidra decompilation of payload RVA 0x190E0.
   Recorded boundary 658 bytes; Ghidra body 658 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_000190e0(longlong param_1,ulonglong param_2)

{
  uint uVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong *plVar6;
  uint auStackX_10 [2];
  undefined1 auStack_88 [16];
  longlong alStack_78 [3];
  ulonglong uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  ulonglong uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  ulonglong uStack_18;
  undefined8 uStack_10;
  
  auStackX_10[0] = (uint)param_2;
  plVar6 = (longlong *)
           ((((ulonglong)((int)auStackX_10[0] >> 0x18 & 0xff) ^
             (((param_2 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^
              (ulonglong)((int)auStackX_10[0] >> 8 & 0xff)) * 0x100000001b3 ^
             (ulonglong)((int)auStackX_10[0] >> 0x10 & 0xff)) * 0x100000001b3) * 0x100000001b3 &
            *(ulonglong *)(param_1 + 0x50)) * 0x10 + *(longlong *)(param_1 + 0x38));
  lVar5 = plVar6[1];
  lVar2 = *(longlong *)(param_1 + 0x28);
  if (lVar5 == lVar2) {
LAB_00019180:
    lVar5 = 0;
  }
  else {
    uVar1 = *(uint *)(lVar5 + 0x10);
    while (auStackX_10[0] != uVar1) {
      if (lVar5 == *plVar6) goto LAB_00019180;
      lVar5 = *(longlong *)(lVar5 + 8);
      uVar1 = *(uint *)(lVar5 + 0x10);
    }
  }
  if (lVar5 == 0) {
    lVar5 = lVar2;
  }
  if (lVar5 == lVar2) {
    uStack_50 = 0;
    uStack_48 = _DAT_00683900;
    uStack_40 = uRam0000000000683908;
    uStack_58 = (ulonglong)CONCAT16(DAT_00643fa6,CONCAT24(_DAT_00643fa4,_DAT_00643fa0));
    uStack_38 = 0xffffffff;
    uStack_28 = 0;
    uStack_20 = _DAT_00683900;
    uStack_18 = uRam0000000000683908;
    uStack_30 = (ulonglong)CONCAT16(DAT_00643fa6,CONCAT24(_DAT_00643fa4,_DAT_00643fa0));
    uStack_10 = 0;
    plVar6 = (longlong *)FUN_0001fda0(param_1 + 0x20,auStack_88,auStackX_10);
    lVar5 = *plVar6;
    FUN_0001eb30(lVar5 + 0x18,&uStack_58);
    *(undefined4 *)(lVar5 + 0x38) = (undefined4)uStack_38;
    FUN_0001eb30(lVar5 + 0x40,&uStack_30);
    *(undefined1 *)(lVar5 + 0x60) = (undefined1)uStack_10;
    if (0xf < uStack_18) {
      if ((0xfff < uStack_18 + 1) && (0x1f < (uStack_30 - *(longlong *)(uStack_30 - 8)) - 8))
      goto LAB_0001935b;
      FUN_0049c290();
    }
    if (0xf < uStack_40) {
      if ((0xfff < uStack_40 + 1) && (0x1f < (uStack_58 - *(longlong *)(uStack_58 - 8)) - 8)) {
LAB_0001935b:
        FUN_004c2024(0,0,0,0,0);
        pcVar3 = (code *)swi(3);
        lVar5 = (*pcVar3)();
        return lVar5;
      }
      FUN_0049c290();
    }
    param_2 = (ulonglong)auStackX_10[0];
  }
  uVar4 = FUN_00017160(alStack_78,param_2);
  plVar6 = (longlong *)FUN_0001fda0(param_1 + 0x20,auStack_88,auStackX_10);
  FUN_0001eb30(*plVar6 + 0x40,uVar4);
  if (0xf < uStack_60) {
    if ((0xfff < uStack_60 + 1) && (0x1f < (alStack_78[0] - *(longlong *)(alStack_78[0] + -8)) - 8U)
       ) {
      FUN_004c2024(0,0,0,0,0);
      pcVar3 = (code *)swi(3);
      lVar5 = (*pcVar3)();
      return lVar5;
    }
    FUN_0049c290();
  }
  plVar6 = (longlong *)FUN_0001fda0(param_1 + 0x20,auStack_88,auStackX_10);
  return *plVar6 + 0x18;
}

