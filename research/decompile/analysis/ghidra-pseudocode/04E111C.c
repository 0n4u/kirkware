/* Ghidra decompilation of payload RVA 0x4E111C.
   Recorded boundary 338 bytes; Ghidra body 338 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004e111c(undefined8 *param_1,undefined1 *param_2,longlong param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,undefined1 param_7,undefined4 param_8,
                 undefined4 param_9,undefined8 param_10)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  char *pcVar5;
  int iVar6;
  bool bVar7;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  uStack_18 = 0;
  uStack_10 = 0;
  uVar2 = FUN_004ed54c(*param_1,param_6,0,&uStack_18,param_4,param_5);
  bVar7 = (int)uStack_18 == 0x2d;
  lVar4 = param_3 - (ulonglong)bVar7;
  iVar6 = uStack_18._4_4_ + -1;
  if (param_3 == -1) {
    lVar4 = -1;
  }
  iVar3 = FUN_004ed43c(param_2 + bVar7,lVar4,param_6,&uStack_18,uVar2,param_9,param_10);
  if (iVar3 == 0) {
    iVar3 = uStack_18._4_4_ + -1;
    if ((iVar3 < -4) || (param_6 <= iVar3)) {
      FUN_004e0d10(param_2,param_3,param_6,param_7,param_8,&uStack_18,1,param_10);
    }
    else {
      pcVar1 = param_2 + bVar7;
      if (iVar6 < iVar3) {
        do {
          pcVar5 = pcVar1;
          pcVar1 = pcVar5 + 1;
        } while (*pcVar5 != '\0');
        pcVar5[-1] = '\0';
      }
      FUN_004e0fcc(param_2,param_3,param_6,&uStack_18,1,param_10);
    }
  }
  else {
    *param_2 = 0;
  }
  return;
}

