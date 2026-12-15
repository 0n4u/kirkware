/* Ghidra decompilation of payload RVA 0x2E9F0.
   Recorded boundary 471 bytes; Ghidra body 471 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_0002e9f0(undefined8 *param_1,ulonglong *param_2,undefined8 param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 ****ppppuVar6;
  undefined8 ***pppuStack_78;
  undefined1 uStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  undefined8 ***pppuStack_58;
  longlong lStack_50;
  longlong lStack_48;
  ulonglong uStack_40;
  undefined1 auStack_38 [48];
  
  plVar4 = (longlong *)FUN_0000f400(auStack_38,param_3);
  uVar2 = *param_2;
  plVar3 = (longlong *)param_2[1];
  if (plVar4[2] != 0) {
    FUN_0002a7f0(plVar4,0x6477b0,2);
  }
  (**(code **)(*plVar3 + 0x10))(plVar3,&pppuStack_78,uVar2 & 0xffffffff);
  ppppuVar6 = &pppuStack_78;
  if (0xf < uStack_60) {
    ppppuVar6 = (undefined8 ****)pppuStack_78;
  }
  FUN_0002a7f0(plVar4,ppppuVar6,uStack_68);
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if (0x1f < (ulonglong)((longlong)pppuStack_78 + (-8 - (longlong)pppuStack_78[-1])))
      goto LAB_0002ebb4;
    }
    FUN_0049c290();
  }
  pppuStack_58 = (undefined8 ***)*plVar4;
  lStack_50 = plVar4[1];
  lStack_48 = plVar4[2];
  uStack_40 = plVar4[3];
  plVar4[2] = 0;
  plVar4[3] = 0xf;
  *(undefined1 *)plVar4 = 0;
  pppuStack_78 = &pppuStack_58;
  if (0xf < uStack_40) {
    pppuStack_78 = pppuStack_58;
  }
  *param_1 = 0x590d98;
  param_1[1] = 0;
  param_1[2] = 0;
  uStack_70 = 1;
  FUN_004bd930(&pppuStack_78);
  *param_1 = 0x590e30;
  if (0xf < uStack_40) {
    if (0xfff < uStack_40 + 1) {
      if (0x1f < (ulonglong)((longlong)pppuStack_58 + (-8 - (longlong)pppuStack_58[-1]))) {
        FUN_004c2024(0,0,0,0,0);
LAB_0002ebb4:
        FUN_004c2024(0,0,0,0,0);
        pcVar1 = (code *)swi(3);
        puVar5 = (undefined8 *)(*pcVar1)();
        return puVar5;
      }
    }
    FUN_0049c290();
  }
  *param_1 = 0x590e48;
  param_1[3] = uVar2;
  param_1[4] = plVar3;
  return param_1;
}

