/* Ghidra decompilation of payload RVA 0x1C6FD0.
   Recorded boundary 230 bytes; Ghidra body 230 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


int FUN_001c6fd0(byte *param_1,int param_2,ushort *param_3,ushort *param_4)

{
  ushort uVar1;
  byte bVar2;
  longlong lVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  pbVar6 = param_1 + param_2;
  pbVar5 = param_1;
  if (param_1 < pbVar6 + -1) {
    do {
      if (((param_4 != (ushort *)0x0) && (param_4 <= param_3)) || (uVar1 = *param_3, uVar1 == 0))
      break;
      param_3 = param_3 + 1;
      bVar2 = (byte)uVar1;
      if (uVar1 < 0x80) {
        *pbVar5 = bVar2;
        lVar3 = 1;
      }
      else {
        iVar4 = ((int)pbVar6 - (int)pbVar5) + -1;
        if (uVar1 < 0x800) {
          if (iVar4 < 2) {
            lVar3 = 0;
          }
          else {
            *pbVar5 = (char)(uVar1 >> 6) - 0x40;
            pbVar5[1] = (bVar2 & 0x3f) + 0x80;
            lVar3 = 2;
          }
        }
        else if (iVar4 < 3) {
          lVar3 = 0;
        }
        else {
          *pbVar5 = (byte)(uVar1 >> 0xc) - 0x20;
          pbVar5[1] = ((byte)(uVar1 >> 6) & 0x3f) + 0x80;
          pbVar5[2] = (bVar2 & 0x3f) + 0x80;
          lVar3 = 3;
        }
      }
      pbVar5 = pbVar5 + lVar3;
    } while (pbVar5 < pbVar6 + -1);
  }
  *pbVar5 = 0;
  return (int)pbVar5 - (int)param_1;
}

