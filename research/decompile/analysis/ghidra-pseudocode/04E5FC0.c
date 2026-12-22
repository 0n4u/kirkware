/* Ghidra decompilation of payload RVA 0x4E5FC0.
   Recorded boundary 279 bytes; Ghidra body 279 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e5fc0(void)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  undefined1 auStack_248 [32];
  longlong alStack_228 [2];
  short asStack_218 [256];
  ulonglong uStack_18;
  
  uStack_18 = _DAT_006f8b80 ^ (ulonglong)auStack_248;
  psVar3 = (short *)0x0;
  _DAT_006f9610 = 0xffffffff;
  _DAT_007e61d0 = 0;
  _DAT_006f9600 = 0xffffffff;
  alStack_228[0] = 0;
  iVar1 = FUN_004d4340(alStack_228,asStack_218,0x100,0x5f85c0);
  if (iVar1 == 0) {
    psVar2 = asStack_218;
LAB_004e60c1:
    if (*psVar2 != 0) {
      FUN_004e5bb8(psVar2);
      goto LAB_004e6039;
    }
  }
  else if (iVar1 == 0x22) {
    psVar2 = (short *)FUN_004e0740(alStack_228[0] * 2);
    if (psVar2 == (short *)0x0) {
      psVar2 = (short *)0x0;
    }
    else {
      alStack_228[1] = 0;
      iVar1 = FUN_004d4340(alStack_228 + 1,psVar2,alStack_228[0],0x5f85c0);
      if (iVar1 == 0) {
        FUN_004e06e0(0);
        psVar3 = psVar2;
        if (psVar2 == asStack_218) {
          psVar3 = (short *)0x0;
        }
        goto LAB_004e60c1;
      }
    }
    FUN_004e06e0(psVar2);
  }
  FUN_004e5e38();
LAB_004e6039:
  FUN_004e06e0(psVar3);
  FUN_0049c9b0(uStack_18 ^ (ulonglong)auStack_248);
  return;
}

