/* Ghidra decompilation of payload RVA 0x4E0218.
   Recorded boundary 142 bytes; Ghidra body 142 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


uint FUN_004e0218(longlong param_1,undefined8 *param_2)

{
  code *pcVar1;
  uint in_EAX;
  int iVar2;
  uint uVar3;
  
  if (((*(int *)(param_2 + 2) == 0) && (param_2[1] == 4)) &&
     (in_EAX = FUN_004e02a8(*param_2), (char)in_EAX != '\0')) {
    iVar2 = FUN_004ebbb0(param_1 + 0x120,0x55,0x5f3090);
    if ((iVar2 == 0) && (iVar2 = FUN_004ebbb0(param_1 + 0x120,0x55,*param_2,param_2[1]), iVar2 == 0)
       ) {
      return 1;
    }
    FUN_004c2024(0,0,0,0,0);
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  return in_EAX & 0xffffff00;
}

