/* Ghidra decompilation of payload RVA 0x1BC630.
   Recorded boundary 195 bytes; Ghidra body 195 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001bc630(undefined8 param_1,longlong *param_2)

{
  float *pfVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  if ((param_2 != (longlong *)0x0) && (_DAT_007ea898 != (undefined8 *)0x0)) {
    pfVar1 = (float *)(**(code **)(*param_2 + 0x48))(param_2);
    lVar2 = FUN_00006cb0(param_2,0x643868);
    if (lVar2 == 0) {
      fStack_24 = 0.0;
      fStack_20 = 0.0;
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)(lVar2 + (longlong)param_2);
      fStack_20 = *(float *)(lVar2 + 8 + (longlong)param_2);
      fStack_24 = (float)((ulonglong)uVar4 >> 0x20);
    }
    fStack_20 = fStack_20 + pfVar1[2];
    fStack_24 = fStack_24 + pfVar1[1];
    fStack_28 = (float)uVar4 + *pfVar1;
    uVar3 = (**(code **)*_DAT_007ea898)(_DAT_007ea898,&fStack_28,0);
    if ((uVar3 & 0x20) != 0) {
      return _DAT_006836ec;
    }
  }
  return _DAT_006836fc;
}

