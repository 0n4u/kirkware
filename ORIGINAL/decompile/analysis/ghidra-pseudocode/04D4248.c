/* Ghidra decompilation of payload RVA 0x4D4248.
   Recorded boundary 245 bytes; Ghidra body 245 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_004d4248(ulonglong *param_1,undefined2 *param_2,ulonglong param_3,undefined8 param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar8;
  undefined8 uVar9;
  longlong lVar7;
  
  FUN_004dba18(0xb);
  uVar9 = 0;
  if (param_1 != (ulonglong *)0x0) {
    *param_1 = 0;
    if (param_2 == (undefined2 *)0x0) {
LAB_004d42a4:
      if (param_3 == 0) goto LAB_004d42a9;
LAB_004d42b0:
      bVar2 = false;
    }
    else {
      if (param_3 == 0) {
        if (param_2 == (undefined2 *)0x0) goto LAB_004d42a4;
        goto LAB_004d42b0;
      }
LAB_004d42a9:
      bVar2 = true;
    }
    if (bVar2) {
      if (param_2 != (undefined2 *)0x0) {
        *param_2 = 0;
      }
      lVar5 = FUN_004d41b0(param_4);
      if (lVar5 != 0) {
        lVar6 = -1;
        do {
          lVar7 = lVar6;
          lVar6 = lVar7 + 1;
        } while (*(short *)(lVar5 + lVar6 * 2) != 0);
        uVar8 = lVar7 + 2;
        *param_1 = uVar8;
        if (param_3 != 0) {
          if (param_3 < uVar8) {
            uVar9 = 0x22;
          }
          else {
            iVar3 = FUN_004e6670(param_2,param_3);
            if (iVar3 != 0) {
              FUN_004c2024(0,0,0,0,0);
              pcVar1 = (code *)swi(3);
              uVar9 = (*pcVar1)();
              return uVar9;
            }
          }
        }
      }
      goto LAB_004d4302;
    }
  }
  puVar4 = (undefined4 *)FUN_004c5c70();
  uVar9 = 0x16;
  *puVar4 = 0x16;
  FUN_004c1fd4();
LAB_004d4302:
  FUN_004dba6c(0xb);
  return uVar9;
}

