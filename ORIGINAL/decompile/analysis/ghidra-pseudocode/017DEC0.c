/* Ghidra decompilation of payload RVA 0x17DEC0.
   Recorded boundary 299 bytes; Ghidra body 299 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_0017dec0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar5 = param_2[2];
  while (lVar5 != 0) {
    puVar3 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar3 = (undefined8 *)*param_2;
    }
    iVar2 = FUN_004cb390(*(undefined1 *)puVar3);
    if (iVar2 == 0) break;
    lVar5 = param_2[2];
    lVar4 = 1;
    if ((ulonglong)param_2[3] < 0x10) {
      if (lVar5 == 0) {
        lVar4 = lVar5;
      }
      puVar3 = param_2;
      if (0xf < (ulonglong)param_2[3]) goto LAB_0017df34;
    }
    else {
      if (lVar5 == 0) {
        lVar4 = lVar5;
      }
LAB_0017df34:
      puVar3 = (undefined8 *)*param_2;
    }
    lVar5 = lVar5 - lVar4;
    FUN_0056b4d0(puVar3,lVar4 + (longlong)puVar3,lVar5 + 1);
    param_2[2] = lVar5;
  }
  lVar5 = param_2[2];
  while (lVar5 != 0) {
    puVar3 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar3 = (undefined8 *)*param_2;
    }
    iVar2 = FUN_004cb390(*(undefined1 *)((longlong)puVar3 + lVar5 + -1));
    if (iVar2 == 0) break;
    lVar5 = param_2[2];
    param_2[2] = lVar5 + -1;
    puVar3 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar3 = (undefined8 *)*param_2;
    }
    *(undefined1 *)((longlong)puVar3 + lVar5 + -1) = 0;
    lVar5 = param_2[2];
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  uVar1 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar1;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  return param_1;
}

