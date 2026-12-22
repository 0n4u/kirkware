/* Ghidra decompilation of payload RVA 0x56ABA0.
   Recorded boundary 330 bytes; Ghidra body 330 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_0056aba0(undefined4 param_1,undefined4 param_2,ulonglong param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  switch(param_4) {
  case 1:
    uVar1 = 0;
    uVar3 = 0;
    uVar2 = 8;
    break;
  case 2:
    uVar1 = 2;
    uVar3 = 0x22;
    uVar2 = 4;
    break;
  case 3:
  case 4:
  case 5:
    return (ulonglong)((uint)param_3 | 0x400000);
  case 6:
    uVar1 = 1;
    uVar3 = 0x21;
    uVar2 = 8;
    break;
  case 7:
    uVar1 = 4;
    uVar3 = 0x22;
    uVar2 = 0x12;
    break;
  default:
    goto LAB_0056acdd;
  case 9:
    uVar1 = 3;
    uVar3 = 0x22;
    uVar2 = 0x11;
  }
  FUN_004e0570(0x687c70,0x1d,(uint)param_3,uVar1,uVar2,uVar3,param_1,param_2,2);
LAB_0056acdd:
  return param_3;
}

