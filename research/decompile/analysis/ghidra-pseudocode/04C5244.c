/* Ghidra decompilation of payload RVA 0x4C5244.
   Recorded boundary 163 bytes; Ghidra body 163 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004c5244(longlong *param_1,undefined8 param_2,int param_3,int *param_4)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  if (param_3 != 0) {
    uVar4 = (ulonglong)param_3;
    puVar1 = (undefined8 *)*param_1;
    if (puVar1[2] == puVar1[1]) {
      if (*(char *)(puVar1 + 3) == '\0') {
        *param_4 = -1;
      }
      else {
        *param_4 = *param_4 + param_3;
      }
    }
    else {
      uVar2 = puVar1[1] - puVar1[2];
      uVar3 = uVar4;
      if (uVar2 < uVar4) {
        uVar3 = uVar2;
      }
      FUN_0056b4d0(*puVar1,param_2,uVar3);
      *(longlong *)*param_1 = *(longlong *)*param_1 + uVar3;
      *(longlong *)(*param_1 + 0x10) = *(longlong *)(*param_1 + 0x10) + uVar3;
      if (*(char *)(*param_1 + 0x18) == '\0') {
        if (uVar3 == uVar4) {
          *param_4 = *param_4 + (int)uVar3;
        }
        else {
          *param_4 = -1;
        }
      }
      else {
        *param_4 = *param_4 + param_3;
      }
    }
  }
  return;
}

