/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcda55b0
 * RVA: 0x1A55B0
 * Ghidra symbol: FUN_1e5dcda55b0
 * Signature: undefined FUN_1e5dcda55b0(void)
 */

void FUN_1e5dcda55b0(longlong param_1)

{
  bool bVar1;
  longlong *plVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined1 local_48 [16];
  char *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong uStack_20;
  
  bVar3 = false;
  if (param_1 != 0) {
    local_38 = (char *)0x0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_38 = (char *)FUN_1e5dcc108e0(0x30);
    local_28 = 0x21;
    uStack_20 = 0x2f;
    builtin_strncpy(local_38,"misc_pathfinder_quantize_movement",0x22);
    bVar3 = true;
    plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_48);
    if (*(char *)(*plVar2 + 0x30) != '\0') {
      bVar1 = false;
      goto LAB_1e5dcda564f;
    }
  }
  bVar1 = true;
LAB_1e5dcda564f:
  if ((bVar3) && (0xf < uStack_20)) {
    if (0xfff < uStack_20 + 1) {
      if ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (!bVar1) {
    uVar4 = FUN_1e5dcda5520();
    *(undefined4 *)(param_1 + 0x14) = uVar4;
    uVar4 = FUN_1e5dcda5520();
    *(undefined4 *)(param_1 + 0x18) = uVar4;
  }
  return;
}

