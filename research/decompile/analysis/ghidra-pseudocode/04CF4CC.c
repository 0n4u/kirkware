/* Ghidra decompilation of payload RVA 0x4CF4CC.
   Recorded boundary 347 bytes; Ghidra body 347 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_004cf4cc(longlong *param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  char cVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  
  uVar2 = FUN_004d3c04();
  uVar4 = (ulonglong)(uVar2 & 0x3f);
  cVar1 = *(char *)(*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)uVar2 >> 6) * 8) + 0x39 +
                   uVar4 * 0x48);
  lVar6 = (ulonglong)(cVar1 == '\x01') + 1;
  if ((int)param_1[2] != 0) {
    lVar5 = ((longlong)(int)param_1[2] - param_1[1]) + *param_1;
    if (*(char *)(*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)uVar2 >> 6) * 8) + 0x38 +
                 uVar4 * 0x48) < '\0') {
      lVar3 = FUN_004d7a24(uVar2,0,2,param_4);
      if (lVar3 == param_2) {
        lVar3 = FUN_004cf7b0(param_1[1],param_1[1] + lVar5,cVar1);
        bVar7 = (*(uint *)((longlong)param_1 + 0x14) >> 5 & 1) == 0;
        lVar5 = lVar3 + lVar5;
      }
      else {
        lVar3 = FUN_004d7a24(uVar2,param_2,0,param_4);
        if (lVar3 == -1) {
          return -1;
        }
        lVar3 = 0x200;
        if (((0x200 < lVar5) || ((*(uint *)((longlong)param_1 + 0x14) >> 6 & 1) == 0)) ||
           ((*(uint *)((longlong)param_1 + 0x14) >> 8 & 1) != 0)) {
          lVar3 = (longlong)(int)param_1[4];
        }
        bVar7 = (*(byte *)(*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)uVar2 >> 6) * 8) + 0x38 +
                          uVar4 * 0x48) & 4) == 0;
        lVar5 = lVar3;
      }
      if (!bVar7) {
        lVar5 = lVar5 + (ulonglong)((byte)(cVar1 - 1U) < 2) + 1;
      }
    }
    param_2 = (param_3 / lVar6 - lVar5 / lVar6) + param_2;
  }
  return param_2;
}

