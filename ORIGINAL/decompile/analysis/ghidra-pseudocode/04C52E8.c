/* Ghidra decompilation of payload RVA 0x4C52E8.
   Recorded boundary 207 bytes; Ghidra body 207 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004c52e8(longlong *param_1,char *param_2,int param_3,int *param_4,longlong param_5)

{
  undefined8 uVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = param_2 + param_3;
  uVar1 = *(undefined8 *)(param_5 + 0x2c);
  if (param_2 != pcVar3) {
    do {
      if ((((*(uint *)(*param_1 + 0x14) >> 0xc & 1) == 0) || (*(longlong *)(*param_1 + 8) != 0)) &&
         (iVar2 = FUN_004cb64c((int)*param_2,*param_1,param_5), iVar2 == -1)) {
        if ((*(char *)(param_5 + 0x30) == '\0') || (*(int *)(param_5 + 0x2c) != 0x2a)) {
          *param_4 = -1;
          break;
        }
        if ((((*(uint *)(*param_1 + 0x14) >> 0xc & 1) != 0) && (*(longlong *)(*param_1 + 8) == 0))
           || (iVar2 = FUN_004cb64c(0x3f,*param_1,param_5), iVar2 != -1)) goto LAB_004c5386;
        *param_4 = -1;
      }
      else {
LAB_004c5386:
        *param_4 = *param_4 + 1;
      }
      param_2 = param_2 + 1;
    } while (param_2 != pcVar3);
  }
  *(undefined8 *)(param_5 + 0x2c) = uVar1;
  return;
}

