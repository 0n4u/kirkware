/* Ghidra decompilation of payload RVA 0x4ED43C.
   Recorded boundary 272 bytes; Ghidra body 272 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4
FUN_004ed43c(char *param_1,ulonglong param_2,int param_3,longlong param_4,undefined8 param_5,
            undefined8 param_6,longlong param_7)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  longlong lVar7;
  
  if ((param_1 != (char *)0x0) && (param_2 != 0)) {
    *param_1 = '\0';
    iVar3 = 0;
    if (0 < param_3) {
      iVar3 = param_3;
    }
    if (param_2 <= (ulonglong)(longlong)(iVar3 + 1)) {
      uVar5 = 0x22;
      goto LAB_004ed460;
    }
    if (param_4 != 0) {
      pcVar4 = *(char **)(param_4 + 8);
      pcVar6 = param_1 + 1;
      *param_1 = '0';
      for (; 0 < param_3; param_3 = param_3 + -1) {
        cVar2 = *pcVar4;
        if (cVar2 == '\0') {
          cVar2 = '0';
        }
        else {
          pcVar4 = pcVar4 + 1;
        }
        *pcVar6 = cVar2;
        pcVar6 = pcVar6 + 1;
      }
      *pcVar6 = '\0';
      if ((-1 < param_3) && (cVar2 = FUN_004ed36c(), cVar2 != '\0')) {
        while( true ) {
          pcVar6 = pcVar6 + -1;
          if (*pcVar6 != '9') break;
          *pcVar6 = '0';
        }
        *pcVar6 = *pcVar6 + '\x01';
      }
      if (*param_1 == '1') {
        *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
      }
      else {
        lVar1 = -1;
        do {
          lVar7 = lVar1;
          lVar1 = lVar7 + 1;
        } while (param_1[lVar7 + 2] != '\0');
        FUN_0056b4d0(param_1,param_1 + 1,lVar7 + 2);
      }
      return 0;
    }
  }
  uVar5 = 0x16;
LAB_004ed460:
  *(undefined4 *)(param_7 + 0x2c) = uVar5;
  *(undefined1 *)(param_7 + 0x30) = 1;
  FUN_004c1f1c(0,0,0,0,0,param_7);
  return uVar5;
}

