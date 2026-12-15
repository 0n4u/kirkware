/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04d550
 * RVA: 0x44D550
 * Ghidra symbol: FUN_1e5dd04d550
 * Signature: undefined FUN_1e5dd04d550(void)
 */

void FUN_1e5dd04d550(longlong param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  bVar1 = *(byte *)((longlong)param_2 + 0x11);
  if (((int)(uint)*(ushort *)(param_1 + 0x278) < 1 << (bVar1 & 0x1f)) &&
     (*(ushort *)(param_1 + 0x278) != 0)) {
    pbVar2 = *(byte **)(param_1 + 0x248);
    pbVar3 = pbVar2 + *(longlong *)(param_2 + 2);
    uVar6 = -((uint)*(byte *)((longlong)param_2 + 0x13) * *param_2) & 7;
    if (bVar1 == 1) {
      for (; pbVar2 < pbVar3; pbVar3 = pbVar3 + -1) {
        if (*pbVar3 >> (sbyte)uVar6 != 0) {
          *(undefined4 *)(param_1 + 0x27c) = 1;
        }
        uVar6 = 0;
      }
    }
    else if (bVar1 == 2) {
      if (pbVar2 < pbVar3) {
        uVar4 = *(uint *)(param_1 + 0x27c);
        do {
          bVar1 = *pbVar3 >> (sbyte)uVar6;
          uVar5 = bVar1 & 3;
          uVar6 = uVar5;
          if ((int)uVar5 <= (int)uVar4) {
            uVar6 = uVar4;
          }
          uVar7 = bVar1 >> 2 & 3;
          if ((int)uVar5 <= (int)uVar4) {
            uVar5 = uVar4;
          }
          if ((int)uVar6 < (int)uVar7) {
            uVar5 = uVar7;
            uVar6 = uVar7;
          }
          uVar4 = bVar1 >> 4 & 3;
          if ((int)uVar6 < (int)uVar4) {
            uVar6 = uVar4;
            uVar5 = uVar4;
          }
          uVar4 = uVar5;
          if ((int)uVar6 < (int)(uint)(bVar1 >> 6)) {
            uVar4 = (uint)(bVar1 >> 6);
          }
          uVar6 = 0;
          pbVar3 = pbVar3 + -1;
        } while (pbVar2 < pbVar3);
        *(uint *)(param_1 + 0x27c) = uVar4;
        return;
      }
    }
    else if (bVar1 == 4) {
      if (pbVar2 < pbVar3) {
        uVar4 = *(uint *)(param_1 + 0x27c);
        do {
          bVar1 = *pbVar3 >> (sbyte)uVar6;
          uVar5 = (uint)(bVar1 >> 4);
          uVar6 = bVar1 & 0xf;
          if ((int)uVar6 <= (int)uVar4) {
            uVar6 = uVar4;
          }
          uVar4 = uVar6;
          if ((int)uVar6 < (int)uVar5) {
            uVar4 = uVar5;
          }
          uVar6 = 0;
          pbVar3 = pbVar3 + -1;
        } while (pbVar2 < pbVar3);
        *(uint *)(param_1 + 0x27c) = uVar4;
        return;
      }
    }
    else if ((bVar1 == 8) && (pbVar2 < pbVar3)) {
      uVar6 = *(uint *)(param_1 + 0x27c);
      do {
        uVar4 = (uint)*pbVar3;
        if ((int)(uint)*pbVar3 <= (int)uVar6) {
          uVar4 = uVar6;
        }
        uVar6 = uVar4;
        pbVar3 = pbVar3 + -1;
      } while (pbVar2 < pbVar3);
      *(uint *)(param_1 + 0x27c) = uVar6;
      return;
    }
  }
  return;
}

