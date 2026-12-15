/* Ghidra decompilation of payload RVA 0x1D4B0.
   Recorded boundary 802 bytes; Ghidra body 802 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_0001d4b0(void)

{
  code *pcVar1;
  undefined8 uVar2;
  char cVar3;
  undefined1 uVar4;
  longlong *plVar5;
  bool bVar6;
  undefined1 auStack_58 [16];
  undefined8 *puStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  ulonglong uStack_30;
  undefined8 *puStack_28;
  ulonglong uStack_20;
  undefined8 uStack_18;
  ulonglong uStack_10;
  
  uStack_18 = _DAT_00683950;
  uStack_10 = uRam0000000000683958;
  puStack_28 = _DAT_00643ca8;
  uStack_20 = (ulonglong)_DAT_00643cb0;
  plVar5 = (longlong *)FUN_00010600(0xb6e200,auStack_58,&puStack_28);
  if (*(char *)(*plVar5 + 0x30) == '\0') {
LAB_0001d56a:
    bVar6 = false;
  }
  else {
    puStack_48 = (undefined8 *)0x0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    puStack_48 = (undefined8 *)FUN_000108e0(0x20);
    uVar2 = uRam0000000000644648;
    uStack_38 = 0x10;
    uStack_30 = 0x1f;
    *puStack_48 = _DAT_00644640;
    puStack_48[1] = uVar2;
    *(undefined1 *)(puStack_48 + 2) = 0;
    cVar3 = FUN_000065e0(&puStack_48,0);
    if (cVar3 == '\0') goto LAB_0001d56a;
    bVar6 = true;
  }
  if (0xf < uStack_10) {
    if ((0xfff < uStack_10 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_28 + (-8 - puStack_28[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return uVar4;
    }
    FUN_0049c290();
  }
  if (bVar6) {
    return 1;
  }
  puStack_48 = (undefined8 *)0x0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  puStack_48 = (undefined8 *)FUN_000108e0(0x20);
  uVar2 = uRam0000000000643c98;
  uStack_38 = _DAT_00683990;
  uStack_30 = uRam0000000000683998;
  *puStack_48 = _DAT_00643c90;
  puStack_48[1] = uVar2;
  *(undefined1 *)(puStack_48 + 2) = 0;
  plVar5 = (longlong *)FUN_00010600(0xb6e200,auStack_58,&puStack_48);
  if (*(char *)(*plVar5 + 0x30) == '\0') {
LAB_0001d65f:
    bVar6 = false;
  }
  else {
    puStack_28 = (undefined8 *)0x0;
    uStack_20 = 0;
    uStack_18 = 0;
    uStack_10 = 0;
    puStack_28 = (undefined8 *)FUN_000108e0(0x20);
    uVar2 = uRam0000000000644660;
    uStack_18 = 0x14;
    uStack_10 = 0x1f;
    *puStack_28 = _DAT_00644658;
    puStack_28[1] = uVar2;
    *(undefined4 *)(puStack_28 + 2) = _DAT_00644668;
    *(undefined1 *)((longlong)puStack_28 + 0x14) = 0;
    cVar3 = FUN_000065e0(&puStack_28,0);
    if (cVar3 == '\0') goto LAB_0001d65f;
    bVar6 = true;
  }
  if (0xf < uStack_30) {
    if ((0xfff < uStack_30 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_48 + (-8 - puStack_48[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return uVar4;
    }
    FUN_0049c290();
  }
  if (bVar6) {
    return 1;
  }
  uStack_18 = _DAT_00683920;
  uStack_10 = uRam0000000000683928;
  puStack_28 = _DAT_00643c80;
  uStack_20 = (ulonglong)DAT_00643c88;
  plVar5 = (longlong *)FUN_00010600(0xb6e200,auStack_58,&puStack_28);
  if (*(char *)(*plVar5 + 0x30) != '\0') {
    uStack_38 = 0xd;
    uStack_30 = 0xf;
    puStack_48 = _DAT_00644670;
    uStack_40 = (ulonglong)CONCAT14(DAT_0064467c,_DAT_00644678);
    cVar3 = FUN_000065e0(&puStack_48,0);
    if (cVar3 != '\0') {
      uVar4 = 1;
      goto LAB_0001d741;
    }
  }
  uVar4 = 0;
LAB_0001d741:
  if (0xf < uStack_10) {
    if ((0xfff < uStack_10 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_28 + (-8 - puStack_28[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return uVar4;
    }
    FUN_0049c290();
  }
  return uVar4;
}

