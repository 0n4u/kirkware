/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd054220
 * RVA: 0x454220
 * Ghidra symbol: FUN_1e5dd054220
 * Signature: undefined FUN_1e5dd054220(void)
 */

void FUN_1e5dd054220(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  
  *(int *)(param_1 + 0x234) = *(int *)(param_1 + 0x234) + 1;
  if (*(uint *)(param_1 + 0x220) <= *(uint *)(param_1 + 0x234)) {
    if (*(char *)(param_1 + 0x284) != '\0') {
      *(undefined4 *)(param_1 + 0x234) = 0;
      FUN_1e5dd16b110(*(undefined8 *)(param_1 + 0x240),0,*(longlong *)(param_1 + 0x228) + 1);
      do {
        bVar3 = *(char *)(param_1 + 0x285) + 1;
        *(byte *)(param_1 + 0x285) = bVar3;
        if (6 < bVar3) goto LAB_1e5dd05431e;
        uVar1 = (((byte)(&DAT_1e5dd1c0ab8)[bVar3] - 1) +
                (*(int *)(param_1 + 0x218) - (uint)(byte)(&DAT_1e5dd1c0ab0)[bVar3])) /
                (uint)(byte)(&DAT_1e5dd1c0ab8)[bVar3];
        *(uint *)(param_1 + 0x230) = uVar1;
        if ((*(byte *)(param_1 + 0x16c) & 2) != 0) {
          return;
        }
        uVar2 = (*(int *)(param_1 + 0x21c) + -1 +
                ((uint)(byte)(&DAT_1e5dd1c0ac8)[bVar3] - (uint)(byte)(&DAT_1e5dd1c0ac0)[bVar3])) /
                (uint)(byte)(&DAT_1e5dd1c0ac8)[bVar3];
        *(uint *)(param_1 + 0x220) = uVar2;
      } while ((uVar2 == 0) || (uVar1 == 0));
      if (bVar3 < 7) {
        return;
      }
    }
LAB_1e5dd05431e:
    if ((*(byte *)(param_1 + 0x168) & 8) == 0) {
      FUN_1e5dd0537d0(param_1,0,0);
      *(undefined8 *)(param_1 + 0x188) = 0;
      if ((*(uint *)(param_1 + 0x168) & 8) == 0) {
        *(uint *)(param_1 + 0x164) = *(uint *)(param_1 + 0x164) | 8;
        *(uint *)(param_1 + 0x168) = *(uint *)(param_1 + 0x168) | 8;
      }
    }
    if (*(int *)(param_1 + 0x170) == 0x49444154) {
      *(undefined8 *)(param_1 + 0x178) = 0;
      *(undefined4 *)(param_1 + 0x180) = 0;
      *(undefined4 *)(param_1 + 0x170) = 0;
      FUN_1e5dd04f980(param_1,*(undefined4 *)(param_1 + 0x268));
    }
  }
  return;
}

