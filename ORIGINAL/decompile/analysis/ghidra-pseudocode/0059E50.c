/* Ghidra decompilation of payload RVA 0x59E50.
   Recorded boundary 591 bytes; Ghidra body 591 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00059e50(undefined8 param_1,int param_2,undefined8 param_3)

{
  char cVar1;
  int iVar2;
  undefined8 uStackX_8;
  int iStackX_10;
  undefined8 uStackX_18;
  int iStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  code *pcStack_80;
  code *pcStack_78;
  code *pcStack_70;
  code *pcStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [24];
  
  uStackX_8 = param_1;
  uStackX_18 = param_3;
  iStack_98 = param_2;
  uStack_88 = param_1;
  if ((param_2 < 1) && (-10000 < param_2)) {
    pcStack_80 = _DAT_007ea140;
    iStackX_10 = param_2;
    iVar2 = (*_DAT_007ea140)(param_1);
    iStack_98 = iVar2 + 1 + iStackX_10;
  }
  iStackX_10 = iStack_98;
  pcStack_78 = _DAT_007ea458;
  (*_DAT_007ea458)(uStackX_8);
  while( true ) {
    pcStack_70 = _DAT_007ea3c0;
    iVar2 = (*_DAT_007ea3c0)(uStackX_8,iStackX_10);
    if (iVar2 == 0) break;
    pcStack_68 = _DAT_007ea4f8;
    uStack_90 = (*_DAT_007ea4f8)(uStackX_8,0xffffffff);
    cVar1 = FUN_00060820(uStackX_18,&uStack_90);
    if (cVar1 == '\0') {
      FUN_000608e0(uStackX_18,auStack_48,&uStack_90);
      cVar1 = FUN_00055b50(uStackX_8,0xffffffff,5);
      if (cVar1 == '\0') {
        cVar1 = FUN_00055b50(uStackX_8,0xffffffff,6);
        if (cVar1 == '\0') {
          cVar1 = FUN_00055b50(uStackX_8,0xffffffff,7);
          if (cVar1 != '\0') {
            uStack_50 = FUN_000618d0(0x7ce8c0,&uStackX_8);
            FUN_000608e0(uStack_50,auStack_18,&uStack_90);
          }
        }
        else {
          uStack_58 = FUN_000618d0(0x7ce8c0,&uStackX_8);
          FUN_000608e0(uStack_58,auStack_28,&uStack_90);
        }
      }
      else {
        uStack_60 = FUN_000618d0(0x7ce8c0,&uStackX_8);
        FUN_000608e0(uStack_60,auStack_38,&uStack_90);
        FUN_00059e50(uStackX_8,0xffffffff,uStackX_18);
      }
      FUN_00055e80(uStackX_8,1);
    }
    else {
      FUN_00055e80(uStackX_8,1);
    }
  }
  return;
}

