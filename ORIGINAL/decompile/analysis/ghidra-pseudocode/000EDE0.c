/* Ghidra decompilation of payload RVA 0xEDE0.
   Recorded boundary 144 bytes; Ghidra body 144 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_0000ede0(longlong param_1,longlong *param_2,undefined8 *param_3)

{
  byte *pbVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 auStack_18 [16];
  
  puVar3 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar3 = (undefined8 *)*param_3;
  }
  uVar5 = 0;
  uVar4 = 0xcbf29ce484222325;
  if (param_3[2] != 0) {
    do {
      pbVar1 = (byte *)((longlong)puVar3 + uVar5);
      uVar5 = uVar5 + 1;
      uVar4 = (uVar4 ^ *pbVar1) * 0x100000001b3;
    } while (uVar5 < (ulonglong)param_3[2]);
  }
  lVar2 = FUN_00010f60(param_1,auStack_18,param_3,uVar4);
  if (*(longlong *)(lVar2 + 8) == 0) {
    *param_2 = *(longlong *)(param_1 + 8);
    return param_2;
  }
  *param_2 = *(longlong *)(lVar2 + 8);
  return param_2;
}

