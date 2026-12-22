/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6f980
 * RVA: 0x26F980
 * Ghidra symbol: FUN_1e5dce6f980
 * Signature: undefined FUN_1e5dce6f980(void)
 */

ulonglong FUN_1e5dce6f980(longlong param_1)

{
  byte bVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  byte *pbVar5;
  char *pcVar6;
  undefined8 uVar7;
  byte *in_RAX;
  ulonglong uVar8;
  
  lVar3 = *(longlong *)(param_1 + 0x58);
  uVar8 = 0;
  lVar4 = *(longlong *)(lVar3 + 8);
  if (*(longlong *)(lVar3 + 0x120) != 0) {
    do {
      pbVar5 = *(byte **)(param_1 + 0x28);
      *(longlong *)(param_1 + 0x58) = lVar4;
      if ((pbVar5 == *(byte **)(param_1 + 0x20)) ||
         ((((bVar1 = *pbVar5, bVar1 == 10 ||
            (in_RAX = (byte *)(ulonglong)(bVar1 - 0xc), (byte)(bVar1 - 0xc) < 2)) &&
           (in_RAX = (byte *)0x0, (*(byte *)(param_1 + 0xb4) & *(byte *)(lVar4 + 0x10)) == 0)) ||
          ((bVar1 == 0 && ((*(byte *)(param_1 + 0x60) & 0x80) != 0)))))) {
        return (ulonglong)in_RAX & 0xffffffffffffff00;
      }
      uVar8 = uVar8 + 1;
      *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar4 + 8);
      in_RAX = pbVar5 + 1;
      *(byte **)(param_1 + 0x28) = in_RAX;
    } while (uVar8 < *(ulonglong *)(lVar3 + 0x120));
  }
  if ((*(char *)(lVar3 + 0x135) == '\0') ||
     (((*(uint *)(param_1 + 0x60) >> 10 & 1) != 0 && (*(char *)(param_1 + 0x7b) == '\0')))) {
    if (uVar8 < *(ulonglong *)(lVar3 + 0x128)) {
      FUN_1e5dce6fe50(param_1,uVar8,lVar3,*(undefined8 *)(param_1 + 0x28),8);
    }
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar3 + 0x10);
    if (*(byte **)(param_1 + 0x28) == *(byte **)(param_1 + 0x20)) {
      return (ulonglong)((*(uint *)(lVar3 + 0x118) & 2) != 0);
    }
    return (ulonglong)
           ((*(byte *)((ulonglong)**(byte **)(param_1 + 0x28) + 0x18 + lVar3) >> 1 & 1) != 0);
  }
  if (uVar8 < *(ulonglong *)(lVar3 + 0x128)) {
    do {
      pcVar6 = *(char **)(param_1 + 0x28);
      *(longlong *)(param_1 + 0x58) = lVar4;
      if (((pcVar6 == *(char **)(param_1 + 0x20)) ||
          (((cVar2 = *pcVar6, cVar2 == '\n' || ((byte)(cVar2 - 0xcU) < 2)) &&
           ((*(byte *)(param_1 + 0xb4) & *(byte *)(lVar4 + 0x10)) == 0)))) ||
         ((cVar2 == '\0' && ((char)*(uint *)(param_1 + 0x60) < '\0')))) break;
      uVar8 = uVar8 + 1;
      *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar4 + 8);
      *(char **)(param_1 + 0x28) = pcVar6 + 1;
    } while (uVar8 < *(ulonglong *)(lVar3 + 0x128));
  }
  if ((*(char *)(lVar3 + 0x134) != '\0') && (uVar8 < *(ulonglong *)(lVar3 + 0x128))) {
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x28);
  }
  if (uVar8 != *(ulonglong *)(lVar3 + 0x120)) {
    FUN_1e5dce6fe50(param_1,uVar8,lVar3,*(undefined8 *)(param_1 + 0x28),7);
  }
  uVar7 = *(undefined8 *)(lVar3 + 0x10);
  *(undefined8 *)(param_1 + 0x58) = uVar7;
  return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
}

