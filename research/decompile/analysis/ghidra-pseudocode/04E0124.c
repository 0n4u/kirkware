/* Ghidra decompilation of payload RVA 0x4E0124.
   Recorded boundary 242 bytes; Ghidra body 242 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_004e0124(longlong param_1,longlong *param_2)

{
  ushort uVar1;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  
  if ((int)param_2[2] != 0) {
    return 0;
  }
  if ((param_2[1] != 2) || (cVar4 = FUN_004e02a8(*param_2), cVar4 == '\0')) {
    if (param_2[1] != 3) {
      return 0;
    }
    lVar2 = *param_2;
    uVar8 = 0;
    do {
      uVar1 = *(ushort *)(lVar2 + uVar8 * 2);
      lVar6 = FUN_004dc1bc();
      if (0xff < uVar1) {
        return 0;
      }
      if ((*(ushort *)(lVar6 + (ulonglong)uVar1 * 2) >> 2 & 1) == 0) {
        return 0;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 3);
  }
  iVar5 = FUN_004ebcf0(param_1 + 0x80,0x40,*param_2,param_2[1]);
  if (iVar5 == 0) {
    iVar5 = FUN_004ebbb0(param_1 + 0x120,0x55,0x5f3090,1);
    if ((iVar5 == 0) && (iVar5 = FUN_004ebbb0(param_1 + 0x120,0x55,*param_2,param_2[1]), iVar5 == 0)
       ) {
      return 1;
    }
  }
  FUN_004c2024(0,0,0,0,0);
  pcVar3 = (code *)swi(3);
  uVar7 = (*pcVar3)();
  return uVar7;
}

