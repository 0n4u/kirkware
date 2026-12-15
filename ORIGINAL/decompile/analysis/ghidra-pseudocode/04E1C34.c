/* Ghidra decompilation of payload RVA 0x4E1C34.
   Recorded boundary 163 bytes; Ghidra body 163 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Removing unreachable block (ram,0x004ee824) */
/* WARNING: Removing unreachable block (ram,0x004ee82c) */
/* WARNING: Removing unreachable block (ram,0x004ee834) */

longlong FUN_004e1c34(byte *param_1,uint param_2,int *param_3,longlong param_4)

{
  ushort uVar1;
  longlong lVar2;
  undefined8 uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int *piVar7;
  longlong lVar8;
  undefined8 auStackX_18 [2];
  
  piVar7 = (int *)0x7e5cb0;
  if (param_3 != (int *)0x0) {
    piVar7 = param_3;
  }
  uVar1 = (short)param_2 + 0x2400;
  if (*piVar7 == 0) {
    if (0x3ff < uVar1) {
      if ((ushort)((short)param_2 + 0x2800U) < 0x400) {
        *piVar7 = (param_2 & 0x27ff) * 0x400 + 0x10000;
        return 0;
      }
      uVar6 = param_2 & 0xffff;
      if (param_1 != (byte *)0x0) {
        if (uVar6 != 0) {
          if ((param_2 & 0xff80) == 0) {
            *param_1 = (byte)uVar6;
            return 1;
          }
          if ((param_2 & 0xf800) == 0) {
            lVar8 = 1;
            bVar4 = 0xc0;
            lVar2 = lVar8;
          }
          else {
            if (uVar6 - 0xd800 < 0x800) {
              piVar7[0] = 0;
              piVar7[1] = 0;
              *(undefined1 *)(param_4 + 0x30) = 1;
              *(undefined4 *)(param_4 + 0x2c) = 0x2a;
              return -1;
            }
            lVar8 = 2;
            bVar4 = 0xe0;
            lVar2 = lVar8;
          }
          do {
            bVar5 = (byte)uVar6;
            uVar6 = uVar6 >> 6;
            param_1[lVar8] = bVar5 & 0x3f | 0x80;
            lVar8 = lVar8 + -1;
          } while (lVar8 != 0);
          *param_1 = bVar4 | (byte)uVar6;
          piVar7[0] = 0;
          piVar7[1] = 0;
          return lVar2 + 1;
        }
        *param_1 = 0;
      }
      piVar7[0] = 0;
      piVar7[1] = 0;
      return 1;
    }
  }
  else if (uVar1 < 0x400) {
    auStackX_18[0] = 0;
    uVar3 = FUN_004ee7cc(param_1,(param_2 & 0x23ff) + *piVar7,auStackX_18);
    lVar2 = FUN_004ee870(uVar3,piVar7);
    return lVar2;
  }
  lVar2 = FUN_004ee878(piVar7,param_4);
  return lVar2;
}

