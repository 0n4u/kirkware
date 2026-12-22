/* Ghidra decompilation of payload RVA 0x4E1D20.
   Recorded boundary 437 bytes; Ghidra body 437 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


char * FUN_004e1d20(ushort *param_1,undefined8 *param_2,ulonglong param_3,undefined8 param_4,
                   longlong param_5)

{
  longlong lVar1;
  char *pcVar2;
  ushort *puVar3;
  char *pcVar4;
  char *pcVar5;
  char cVar6;
  uint auStackX_8 [2];
  
  pcVar5 = (char *)*param_2;
  pcVar4 = (char *)0x0;
  if (param_1 == (ushort *)0x0) {
    while( true ) {
      if (*pcVar5 == '\0') {
        cVar6 = '\x01';
      }
      else if (pcVar5[1] == '\0') {
        cVar6 = '\x02';
      }
      else {
        cVar6 = (pcVar5[2] != '\0') + '\x03';
      }
      lVar1 = FUN_004e1a74(0,pcVar5,cVar6,param_4,param_5);
      if (lVar1 == -1) {
        *(undefined1 *)(param_5 + 0x30) = 1;
        *(undefined4 *)(param_5 + 0x2c) = 0x2a;
        return (char *)0xffffffffffffffff;
      }
      if (lVar1 == 0) break;
      pcVar5 = pcVar5 + lVar1;
      pcVar2 = pcVar4 + 1;
      if (lVar1 != 4) {
        pcVar2 = pcVar4;
      }
      pcVar4 = pcVar2 + 1;
    }
  }
  else {
    puVar3 = param_1;
    if (param_3 != 0) {
      do {
        if (*pcVar5 == '\0') {
          cVar6 = '\x01';
        }
        else if (pcVar5[1] == '\0') {
          cVar6 = '\x02';
        }
        else {
          cVar6 = (pcVar5[2] != '\0') + '\x03';
        }
        auStackX_8[0] = 0;
        lVar1 = FUN_004e1a74(auStackX_8,pcVar5,cVar6,param_4,param_5);
        if (lVar1 == -1) {
          *param_2 = pcVar5;
          *(undefined1 *)(param_5 + 0x30) = 1;
          *(undefined4 *)(param_5 + 0x2c) = 0x2a;
          return (char *)0xffffffffffffffff;
        }
        if (lVar1 == 0) {
          *puVar3 = 0;
          pcVar5 = pcVar4;
          break;
        }
        if (0xffff < auStackX_8[0]) {
          if (param_3 < 2) break;
          param_3 = param_3 - 1;
          *puVar3 = (ushort)(auStackX_8[0] - 0x10000 >> 10) | 0xd800;
          puVar3 = puVar3 + 1;
          auStackX_8[0] = (uint)((ushort)(auStackX_8[0] - 0x10000) & 0x3ff | 0xdc00);
        }
        *puVar3 = (ushort)auStackX_8[0];
        pcVar5 = pcVar5 + lVar1;
        puVar3 = puVar3 + 1;
        param_3 = param_3 - 1;
      } while (param_3 != 0);
    }
    *param_2 = pcVar5;
    pcVar4 = (char *)((longlong)puVar3 - (longlong)param_1 >> 1);
  }
  return pcVar4;
}

