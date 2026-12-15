/* Ghidra decompilation of payload RVA 0x7ACA0.
   Recorded boundary 185 bytes; Ghidra body 185 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_0007aca0(undefined8 *param_1,undefined8 *param_2)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  undefined8 *puVar5;
  
  puVar5 = param_1;
  if (7 < (ulonglong)param_1[3]) {
    puVar5 = (undefined8 *)*param_1;
  }
  psVar1 = (short *)((longlong)puVar5 + param_1[2] * 2);
  psVar3 = (short *)FUN_0007a4e0(puVar5,psVar1);
  psVar4 = psVar1;
  if (psVar3 == psVar1) {
LAB_0007ad1c:
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    FUN_00086cd0(param_2,psVar4,(longlong)psVar1 - (longlong)psVar4 >> 1);
    return param_2;
  }
  do {
    psVar2 = psVar1;
    if ((*psVar3 != 0x5c) && (*psVar3 != 0x2f)) break;
    psVar3 = psVar3 + 1;
  } while (psVar3 != psVar1);
  do {
    psVar4 = psVar2;
    if (psVar3 == psVar4) goto LAB_0007ad1c;
    if ((psVar4[-1] == 0x5c) || (psVar2 = psVar4 + -1, psVar4[-1] == 0x2f)) goto LAB_0007ad1c;
  } while( true );
}

