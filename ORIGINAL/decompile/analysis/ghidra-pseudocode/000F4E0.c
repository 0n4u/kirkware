/* Ghidra decompilation of payload RVA 0xF4E0.
   Recorded boundary 201 bytes; Ghidra body 201 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_0000f4e0(undefined8 param_1,byte *param_2)

{
  byte *pbVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  byte *pbVar6;
  
  pbVar6 = param_2 + 8;
  uVar2 = 0xcbf29ce484222325;
  uVar4 = ((((((((ulonglong)*param_2 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_2[1])
               * 0x100000001b3 ^ (ulonglong)param_2[2]) * 0x100000001b3 ^ (ulonglong)param_2[3]) *
             0x100000001b3 ^ (ulonglong)param_2[4]) * 0x100000001b3 ^ (ulonglong)param_2[5]) *
           0x100000001b3 ^ (ulonglong)param_2[6]) * 0x100000001b3 ^ (ulonglong)param_2[7];
  uVar5 = uVar4 * 0x100000001b3;
  if (0xf < *(ulonglong *)(param_2 + 0x20)) {
    pbVar6 = *(byte **)pbVar6;
  }
  uVar3 = 0;
  if (*(ulonglong *)(param_2 + 0x18) != 0) {
    do {
      pbVar1 = pbVar6 + uVar3;
      uVar3 = uVar3 + 1;
      uVar2 = (uVar2 ^ *pbVar1) * 0x100000001b3;
    } while (uVar3 < *(ulonglong *)(param_2 + 0x18));
  }
  return (uVar5 >> 2) + 0x9e3779b97f4a7c15 + uVar4 * 0x400000006cc0 + uVar2 ^ uVar5;
}

