/* Ghidra decompilation of payload RVA 0x4E0EF4.
   Recorded boundary 213 bytes; Ghidra body 213 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004e0ef4(undefined8 *param_1,undefined1 *param_2,longlong param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,undefined4 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  uStack_18 = 0;
  uStack_10 = 0;
  uVar1 = FUN_004ed54c(*param_1,param_6,0,&uStack_18,param_4,param_5);
  lVar3 = param_3 - (ulonglong)((int)uStack_18 == 0x2d);
  uVar4 = CONCAT44((int)((ulonglong)param_4 >> 0x20),uVar1);
  if (param_3 == -1) {
    lVar3 = -1;
  }
  iVar2 = FUN_004ed43c(param_2 + ((int)uStack_18 == 0x2d),lVar3,uStack_18._4_4_ + param_6,&uStack_18
                       ,uVar4,param_7,param_8);
  if (iVar2 == 0) {
    FUN_004e0fcc(param_2,param_3,param_6,&uStack_18,uVar4 & 0xffffffffffffff00,param_8);
  }
  else {
    *param_2 = 0;
  }
  return;
}

