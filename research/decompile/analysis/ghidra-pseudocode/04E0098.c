/* Ghidra decompilation of payload RVA 0x4E0098.
   Recorded boundary 136 bytes; Ghidra body 136 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_004e0098(longlong param_1,undefined8 *param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (((*(int *)(param_2 + 2) == 0) && (param_2[1] - 2 < 2)) &&
     (cVar2 = FUN_004e02a8(*param_2), cVar2 != '\0')) {
    iVar3 = FUN_004ebcf0(param_1,0x40,*param_2,param_2[1]);
    if ((iVar3 == 0) && (iVar3 = FUN_004ebcf0(param_1 + 0x120,0x55,*param_2,param_2[1]), iVar3 == 0)
       ) {
      return 1;
    }
    FUN_004c2024(0,0,0,0,0);
    pcVar1 = (code *)swi(3);
    uVar4 = (*pcVar1)();
    return uVar4;
  }
  return 0;
}

