/* Ghidra decompilation of payload RVA 0x56BCD0.
   Recorded boundary 354 bytes; Ghidra body 354 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_0056bcd0(longlong param_1,ulonglong *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  char cVar2;
  longlong lVar3;
  char *pcVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  bool bVar7;
  
  if (param_3 == 0) {
    return param_1;
  }
  lVar3 = param_1 - (longlong)param_2;
  uVar1 = (ulonglong)param_2 & 7;
  while (uVar1 != 0) {
    uVar1 = *param_2;
    *(char *)((longlong)param_2 + lVar3) = (char)uVar1;
    puVar5 = param_2;
    uVar6 = param_3;
    if ((char)uVar1 == '\0') goto LAB_0056bdd0;
    param_2 = (ulonglong *)((longlong)param_2 + 1);
    param_3 = param_3 - 1;
    if (param_3 == 0) {
      return param_1;
    }
    uVar1 = (ulonglong)param_2 & 7;
  }
  while( true ) {
    while( true ) {
      uVar1 = *param_2;
      if ((param_3 < 8 || param_3 - 8 == 0) ||
         (((uVar1 ^ 0xffffffffffffffff ^ uVar1 + 0x7efefefefefefeff) & 0x8101010101010100) != 0))
      break;
      *(ulonglong *)((longlong)param_2 + lVar3) = uVar1;
      param_2 = param_2 + 1;
      param_3 = param_3 - 8;
    }
    if (param_3 == 0) {
      return param_1;
    }
    *(char *)((longlong)param_2 + lVar3) = (char)uVar1;
    puVar5 = param_2;
    uVar6 = param_3;
    if ((char)uVar1 == '\0') break;
    puVar5 = (ulonglong *)((longlong)param_2 + 1);
    uVar6 = param_3 - 1;
    if (uVar6 == 0) {
      return param_1;
    }
    cVar2 = (char)(uVar1 >> 8);
    *(char *)((longlong)puVar5 + lVar3) = cVar2;
    if (cVar2 == '\0') break;
    puVar5 = (ulonglong *)((longlong)param_2 + 2);
    uVar6 = param_3 - 2;
    if (uVar6 == 0) {
      return param_1;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    *(char *)((longlong)puVar5 + lVar3) = cVar2;
    if (cVar2 == '\0') break;
    puVar5 = (ulonglong *)((longlong)param_2 + 3);
    uVar6 = param_3 - 3;
    if (uVar6 == 0) {
      return param_1;
    }
    cVar2 = (char)(uVar1 >> 0x18);
    *(char *)((longlong)puVar5 + lVar3) = cVar2;
    if (cVar2 == '\0') break;
    puVar5 = (ulonglong *)((longlong)param_2 + 4);
    uVar6 = param_3 - 4;
    if (uVar6 == 0) {
      return param_1;
    }
    cVar2 = (char)(uVar1 >> 0x20);
    *(char *)((longlong)puVar5 + lVar3) = cVar2;
    if (cVar2 == '\0') break;
    puVar5 = (ulonglong *)((longlong)param_2 + 5);
    uVar6 = param_3 - 5;
    if (uVar6 == 0) {
      return param_1;
    }
    cVar2 = (char)(uVar1 >> 0x28);
    *(char *)((longlong)puVar5 + lVar3) = cVar2;
    if (cVar2 == '\0') break;
    puVar5 = (ulonglong *)((longlong)param_2 + 6);
    uVar6 = param_3 - 6;
    if (uVar6 == 0) {
      return param_1;
    }
    cVar2 = (char)(uVar1 >> 0x30);
    *(char *)((longlong)puVar5 + lVar3) = cVar2;
    if (cVar2 == '\0') break;
    puVar5 = (ulonglong *)((longlong)param_2 + 7);
    uVar6 = param_3 - 7;
    if (uVar6 == 0) {
      return param_1;
    }
    cVar2 = (char)(uVar1 >> 0x38);
    *(char *)((longlong)puVar5 + lVar3) = cVar2;
    if (cVar2 == '\0') break;
    param_2 = param_2 + 1;
    param_3 = param_3 - 8;
    if (param_3 == 0) {
      return param_1;
    }
  }
LAB_0056bdd0:
  pcVar4 = (char *)(lVar3 + (longlong)puVar5);
  if (0xf < uVar6) {
    while (((ulonglong)pcVar4 & 7) != 0) {
      pcVar4 = pcVar4 + 1;
      *pcVar4 = '\0';
      uVar6 = uVar6 - 1;
    }
    while (0x1f < uVar6) {
      pcVar4[0] = '\0';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\0';
      pcVar4[4] = '\0';
      pcVar4[5] = '\0';
      pcVar4[6] = '\0';
      pcVar4[7] = '\0';
      pcVar4[8] = '\0';
      pcVar4[9] = '\0';
      pcVar4[10] = '\0';
      pcVar4[0xb] = '\0';
      pcVar4[0xc] = '\0';
      pcVar4[0xd] = '\0';
      pcVar4[0xe] = '\0';
      pcVar4[0xf] = '\0';
      pcVar4[0x10] = '\0';
      pcVar4[0x11] = '\0';
      pcVar4[0x12] = '\0';
      pcVar4[0x13] = '\0';
      pcVar4[0x14] = '\0';
      pcVar4[0x15] = '\0';
      pcVar4[0x16] = '\0';
      pcVar4[0x17] = '\0';
      pcVar4[0x18] = '\0';
      pcVar4[0x19] = '\0';
      pcVar4[0x1a] = '\0';
      pcVar4[0x1b] = '\0';
      pcVar4[0x1c] = '\0';
      pcVar4[0x1d] = '\0';
      pcVar4[0x1e] = '\0';
      pcVar4[0x1f] = '\0';
      pcVar4 = pcVar4 + 0x20;
      uVar6 = uVar6 - 0x20;
    }
    while (7 < uVar6) {
      pcVar4[0] = '\0';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\0';
      pcVar4[4] = '\0';
      pcVar4[5] = '\0';
      pcVar4[6] = '\0';
      pcVar4[7] = '\0';
      pcVar4 = pcVar4 + 8;
      uVar6 = uVar6 - 8;
    }
  }
  while (bVar7 = uVar6 != 0, uVar6 = uVar6 - 1, bVar7) {
    *pcVar4 = '\0';
    pcVar4 = pcVar4 + 1;
  }
  return param_1;
}

