/* Ghidra decompilation of payload RVA 0x4DEA70.
   Recorded boundary 314 bytes; Ghidra body 314 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dea70(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  short *psVar4;
  
  FUN_004dba18(*param_2);
  FUN_004df018(*(undefined8 *)*param_3,*(undefined8 *)(*(longlong *)param_3[1] + 0x90));
  lVar3 = FUN_004df854(*(undefined8 *)*param_3,*(undefined4 *)param_3[3],*(undefined8 *)param_3[4]);
  *(longlong *)param_3[2] = lVar3;
  if (lVar3 == 0) {
    FUN_004eab04(*(undefined8 *)*param_3);
    FUN_004ea904(*(undefined8 *)*param_3);
  }
  else {
    psVar4 = *(short **)param_3[4];
    if (psVar4 != (short *)0x0) {
      lVar3 = 0x6f9408 - (longlong)psVar4;
      do {
        sVar1 = *psVar4;
        sVar2 = *(short *)((longlong)psVar4 + lVar3);
        if (sVar1 != sVar2) break;
        psVar4 = psVar4 + 1;
      } while (sVar2 != 0);
      if (sVar1 != sVar2) {
        LOCK();
        _DAT_007e5c90 = 1;
        UNLOCK();
      }
    }
    FUN_004eac1c(*(longlong *)param_3[1] + 0x90,*(undefined8 *)*param_3);
    FUN_004eab04(*(undefined8 *)*param_3);
    if (((*(byte *)(*(longlong *)param_3[1] + 0x3a8) & 2) == 0) && ((DAT_006f945c & 1) == 0)) {
      FUN_004eac1c(&DAT_007e5c98,*(undefined8 *)(*(longlong *)param_3[1] + 0x90));
      _DAT_006f9038 = _DAT_007e5c98[0x1f];
      _DAT_006f9270 = *_DAT_007e5c98;
      _DAT_006f940c = *(undefined4 *)(_DAT_007e5c98 + 1);
    }
  }
  FUN_004dba6c(*param_4);
  return;
}

