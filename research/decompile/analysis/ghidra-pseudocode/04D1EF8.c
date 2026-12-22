/* Ghidra decompilation of payload RVA 0x4D1EF8.
   Recorded boundary 457 bytes; Ghidra body 457 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_004d1ef8(longlong param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  byte bVar8;
  
  pbVar7 = *(byte **)(param_1 + 8);
  bVar1 = *pbVar7;
  if (bVar1 < 0x65) {
    if (bVar1 == 100) {
      *(undefined4 *)(param_1 + 0x30) = 3;
    }
    else if (bVar1 < 0x4a) {
      if (bVar1 == 0x49) {
LAB_004d2032:
        *(undefined4 *)(param_1 + 0x30) = 2;
      }
      else {
        if (bVar1 != 0x41) {
          if (bVar1 == 0x43) {
LAB_004d1f71:
            pbVar3 = (byte *)0x0;
            if (*(longlong *)(param_1 + 0x20) == 0) {
              *(undefined8 *)(param_1 + 0x20) = 1;
            }
            iVar2 = *(int *)(param_1 + 0x28);
            if (iVar2 == 2) {
              *(undefined1 *)(param_1 + 0x2c) = 0;
            }
            else if (((iVar2 - 3U & 0xfffffffa) == 0) && (iVar2 != 7)) {
              *(undefined1 *)(param_1 + 0x2c) = 1;
            }
            *(undefined4 *)(param_1 + 0x30) = 0;
            *(byte **)(param_1 + 8) = pbVar7 + 1;
            goto LAB_004d20be;
          }
          if (((bVar1 != 0x45) && (bVar1 != 0x46)) && (bVar1 != 0x47)) goto LAB_004d2055;
        }
LAB_004d1f40:
        *(undefined4 *)(param_1 + 0x30) = 7;
      }
    }
    else {
      if (bVar1 != 0x53) {
        if (bVar1 == 0x58) goto LAB_004d20af;
        if (bVar1 == 0x5b) {
          iVar2 = *(int *)(param_1 + 0x28);
          if (iVar2 == 2) {
            *(undefined1 *)(param_1 + 0x2c) = 0;
          }
          else if (((iVar2 - 3U & 0xfffffffa) == 0) && (iVar2 != 7)) {
            *(undefined1 *)(param_1 + 0x2c) = 1;
          }
          *(undefined4 *)(param_1 + 0x30) = 8;
          *(byte **)(param_1 + 8) = pbVar7 + 1;
          pbVar7 = (byte *)(param_1 + 0x34);
          pbVar3 = (byte *)0x0;
          if (pbVar7 == (byte *)0x0) {
            *(undefined8 *)(param_1 + 0x10) = 0xc;
            *(undefined2 *)(param_1 + 0x18) = 0;
            *(undefined1 *)(param_1 + 0x1a) = 0;
            *(undefined8 *)(param_1 + 0x20) = 0;
            *(undefined4 *)(param_1 + 0x28) = 0;
            *(undefined1 *)(param_1 + 0x2c) = 0;
            *(undefined4 *)(param_1 + 0x30) = 0;
          }
          else {
            pbVar7[0] = 0;
            pbVar7[1] = 0;
            pbVar7[2] = 0;
            pbVar7[3] = 0;
            pbVar7[4] = 0;
            pbVar7[5] = 0;
            pbVar7[6] = 0;
            pbVar7[7] = 0;
            *(undefined8 *)(param_1 + 0x3c) = 0;
            *(undefined8 *)(param_1 + 0x44) = 0;
            *(undefined8 *)(param_1 + 0x4c) = 0;
            pbVar4 = *(byte **)(param_1 + 8);
            bVar1 = *pbVar4;
            bVar5 = bVar1;
            if (bVar1 == 0x5e) {
              pbVar4 = pbVar4 + 1;
              *(byte **)(param_1 + 8) = pbVar4;
              bVar5 = *pbVar4;
            }
            if (bVar5 == 0x5d) {
              pbVar4 = pbVar4 + 1;
              *(byte **)(param_1 + 8) = pbVar4;
              *(byte *)(param_1 + 0x3f) = *(byte *)(param_1 + 0x3f) | 0x20;
            }
            register0x00000020 = (BADSPACEBASE *)pbVar4;
            if (*pbVar4 != 0x5d) {
              bVar5 = *pbVar4;
              do {
                if (bVar5 == 0) break;
                if (((bVar5 == 0x2d) && ((byte *)((longlong)register0x00000020 + -1) != pbVar3)) &&
                   (((byte *)register0x00000020 != pbVar4 &&
                    (*(byte *)((longlong)register0x00000020 + 1) != 0x5d)))) {
                  bVar5 = *(byte *)((longlong)register0x00000020 + -1);
                  pbVar3 = (byte *)((longlong)register0x00000020 + 1);
                  bVar6 = bVar5;
                  bVar8 = *(byte *)((longlong)register0x00000020 + 1);
                  if (bVar5 <= *(byte *)((longlong)register0x00000020 + 1)) {
                    bVar6 = *(byte *)((longlong)register0x00000020 + 1);
                    bVar8 = bVar5;
                  }
                  for (; bVar8 != (byte)(bVar6 + 1); bVar8 = bVar8 + 1) {
                    *(byte *)((ulonglong)(bVar8 >> 3) + 0x34 + param_1) =
                         *(byte *)((ulonglong)(bVar8 >> 3) + 0x34 + param_1) |
                         (byte)(1 << (bVar8 & 7));
                  }
                }
                else {
                  *(byte *)((ulonglong)(bVar5 >> 3) + 0x34 + param_1) =
                       *(byte *)((ulonglong)(bVar5 >> 3) + 0x34 + param_1) |
                       (byte)(1 << (bVar5 & 7));
                }
                register0x00000020 = (BADSPACEBASE *)(*(longlong *)(param_1 + 8) + 1);
                *(BADSPACEBASE **)(param_1 + 8) = register0x00000020;
                bVar5 = *(byte *)register0x00000020;
              } while (bVar5 != 0x5d);
            }
            if (*(byte *)register0x00000020 != 0) {
              if (bVar1 == 0x5e) {
                for (; pbVar7 != (byte *)(param_1 + 0x54); pbVar7 = pbVar7 + 1) {
                  *pbVar7 = ~*pbVar7;
                }
              }
              *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 1;
              return CONCAT71((int7)((ulonglong)register0x00000020 >> 8),1);
            }
            *(undefined8 *)(param_1 + 0x10) = 0x16;
            *(undefined2 *)(param_1 + 0x18) = 0;
            *(undefined1 *)(param_1 + 0x1a) = 0;
            *(undefined8 *)(param_1 + 0x20) = 0;
            *(undefined4 *)(param_1 + 0x28) = 0;
            *(undefined1 *)(param_1 + 0x2c) = 0;
            *(undefined4 *)(param_1 + 0x30) = 0;
          }
          return (ulonglong)register0x00000020 & 0xffffffffffffff00;
        }
        if (bVar1 != 0x61) {
          if (bVar1 != 99) goto LAB_004d2055;
          goto LAB_004d1f71;
        }
        goto LAB_004d1f40;
      }
LAB_004d207d:
      iVar2 = *(int *)(param_1 + 0x28);
      if (iVar2 == 2) {
        *(undefined1 *)(param_1 + 0x2c) = 0;
      }
      else if (((iVar2 - 3U & 0xfffffffa) == 0) && (iVar2 != 7)) {
        *(undefined1 *)(param_1 + 0x2c) = 1;
      }
      *(undefined4 *)(param_1 + 0x30) = 1;
    }
  }
  else if (bVar1 < 0x70) {
    if (bVar1 == 0x6f) {
      *(undefined4 *)(param_1 + 0x30) = 4;
    }
    else {
      if (((bVar1 == 0x65) || (bVar1 == 0x66)) || (bVar1 == 0x67)) goto LAB_004d1f40;
      if (bVar1 == 0x69) goto LAB_004d2032;
      if (bVar1 != 0x6e) {
LAB_004d2055:
        *(undefined8 *)(param_1 + 0x10) = 0x16;
        *(undefined2 *)(param_1 + 0x18) = 0;
        *(undefined1 *)(param_1 + 0x1a) = 0;
        *(undefined8 *)(param_1 + 0x20) = 0;
        *(undefined4 *)(param_1 + 0x28) = 0;
        *(undefined1 *)(param_1 + 0x2c) = 0;
        *(undefined4 *)(param_1 + 0x30) = 0;
        return 0;
      }
      *(undefined4 *)(param_1 + 0x30) = 9;
    }
  }
  else {
    if (bVar1 == 0x70) {
      *(undefined4 *)(param_1 + 0x28) = 10;
    }
    else {
      if (bVar1 == 0x73) goto LAB_004d207d;
      if (bVar1 == 0x75) {
        *(undefined4 *)(param_1 + 0x30) = 5;
        goto LAB_004d20b6;
      }
      if (bVar1 != 0x78) goto LAB_004d2055;
    }
LAB_004d20af:
    *(undefined4 *)(param_1 + 0x30) = 6;
  }
LAB_004d20b6:
  pbVar3 = pbVar7 + 1;
  *(byte **)(param_1 + 8) = pbVar3;
LAB_004d20be:
  return CONCAT71((int7)((ulonglong)pbVar3 >> 8),1);
}

