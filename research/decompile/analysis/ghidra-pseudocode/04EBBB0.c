/* Ghidra decompilation of payload RVA 0x4EBBB0.
   Recorded boundary 308 bytes; Ghidra body 308 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_004ebbb0(short *param_1,longlong param_2,short *param_3,longlong param_4)

{
  short sVar1;
  undefined4 *puVar2;
  short *psVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (param_4 == 0) {
    if (param_1 == (short *)0x0) {
      if (param_2 == 0) {
        return 0;
      }
      goto LAB_004ebbfb;
    }
  }
  else if (param_1 == (short *)0x0) goto LAB_004ebbfb;
  if (param_2 != 0) {
    psVar3 = param_1;
    lVar4 = param_2;
    if ((param_4 == 0) || (param_3 != (short *)0x0)) {
      do {
        if (*psVar3 == 0) {
          if (param_4 != -1) {
            lVar5 = param_4;
            if (param_4 != 0) {
              do {
                sVar1 = *param_3;
                param_3 = param_3 + 1;
                *psVar3 = sVar1;
                psVar3 = psVar3 + 1;
                if (sVar1 == 0) {
                  return 0;
                }
                lVar4 = lVar4 + -1;
              } while ((lVar4 != 0) && (lVar5 = lVar5 + -1, lVar5 != 0));
            }
            if (lVar5 == 0) {
              *psVar3 = 0;
            }
            goto LAB_004ebc9d;
          }
          lVar5 = (longlong)param_3 - (longlong)psVar3;
          goto LAB_004ebc50;
        }
        lVar4 = lVar4 + -1;
        psVar3 = psVar3 + 1;
      } while (lVar4 != 0);
      *param_1 = 0;
    }
    else {
      *param_1 = 0;
    }
  }
LAB_004ebbfb:
  puVar2 = (undefined4 *)FUN_004c5c70();
  *puVar2 = 0x16;
  FUN_004c1fd4();
  return 0x16;
  while (lVar4 = lVar4 + -1, lVar4 != 0) {
LAB_004ebc50:
    sVar1 = *(short *)(lVar5 + (longlong)psVar3);
    *psVar3 = sVar1;
    psVar3 = psVar3 + 1;
    if (sVar1 == 0) break;
  }
LAB_004ebc9d:
  if (lVar4 != 0) {
    return 0;
  }
  if (param_4 == -1) {
    param_1[param_2 + -1] = 0;
    return 0x50;
  }
  *param_1 = 0;
  puVar2 = (undefined4 *)FUN_004c5c70();
  *puVar2 = 0x22;
  FUN_004c1fd4();
  return 0x22;
}

