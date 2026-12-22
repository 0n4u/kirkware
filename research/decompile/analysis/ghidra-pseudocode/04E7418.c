/* Ghidra decompilation of payload RVA 0x4E7418.
   Recorded boundary 339 bytes; Ghidra body 339 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e7418(undefined1 *param_1,undefined8 *param_2,ulonglong param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_78 [32];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [8];
  ulonglong uStack_40;
  
  uStack_40 = _DAT_006f8b80 ^ (ulonglong)auStack_78;
  puVar4 = (undefined2 *)*param_2;
  uStack_58 = param_5;
  puVar5 = puVar4;
  uStack_50 = param_4;
  if (param_1 != (undefined1 *)0x0) {
    do {
      puVar6 = auStack_48;
      if (3 < param_3) {
        puVar6 = param_1;
      }
      uVar2 = FUN_004e1c34(puVar6,*puVar5,uStack_50,uStack_58);
      if (uVar2 == 0xffffffffffffffff) {
        *param_2 = puVar4;
        goto LAB_004e7546;
      }
      if (puVar6 != param_1) {
        if (param_3 < uVar2) goto LAB_004e74de;
        FUN_0056b4d0(param_1,puVar6,uVar2);
      }
      if (uVar2 != 0) {
        if (param_1[uVar2 - 1] == '\0') goto LAB_004e74d8;
        puVar4 = puVar5 + 1;
      }
      param_3 = param_3 - uVar2;
      param_1 = param_1 + uVar2;
      puVar5 = puVar5 + 1;
    } while( true );
  }
  lVar3 = FUN_004e1c34(auStack_48,*puVar4,param_4,param_5);
  uVar1 = uStack_58;
  while ((lVar3 != -1 && ((lVar3 == 0 || (auStack_48[lVar3 + -1] != '\0'))))) {
    puVar4 = puVar4 + 1;
    lVar3 = FUN_004e1c34(auStack_48,*puVar4,param_4,uVar1);
  }
LAB_004e7546:
  FUN_0049c9b0(uStack_40 ^ (ulonglong)auStack_78);
  return;
LAB_004e74d8:
  puVar4 = (undefined2 *)0x0;
LAB_004e74de:
  *param_2 = puVar4;
  goto LAB_004e7546;
}

