/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0483d0
 * RVA: 0x4483D0
 * Ghidra symbol: FUN_1e5dd0483d0
 * Signature: undefined FUN_1e5dd0483d0(void)
 */

void FUN_1e5dd0483d0(undefined8 param_1,int *param_2,longlong param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  double dVar5;
  
  iVar2 = FUN_1e5dd046f40(param_1,param_3,param_4);
  if (iVar2 != 0) {
    uVar1 = *(ushort *)((longlong)param_2 + 0x4a);
    uVar4 = (uint)*(byte *)(param_3 + 0x43) +
            (uint)*(byte *)(param_3 + 0x40) * 0x1000000 + (uint)*(byte *)(param_3 + 0x41) * 0x10000
            + (uint)*(byte *)(param_3 + 0x42) * 0x100;
    if (-1 < (short)uVar1) {
      if (uVar4 < 4) {
        if (((uVar1 & 4) == 0) || (*(ushort *)(param_2 + 0x12) == uVar4)) {
          if ((uVar1 & 0x20) != 0) {
            FUN_1e5dd044a60(param_1,"duplicate sRGB information ignored");
            return;
          }
          if ((uVar1 & 2) != 0) {
            iVar2 = FUN_1e5dd046740(&DAT_1e5dd1bf6c8,param_2 + 1,100);
            if (iVar2 == 0) {
              FUN_1e5dd044b20(param_1,"cHRM chunk does not match sRGB",2);
            }
          }
          if ((*(byte *)((longlong)param_2 + 0x4a) & 1) != 0) {
            if (*param_2 != 0) {
              dVar5 = (double)FUN_1e5dd0d7be0(((double)*param_2 * 100000.0) / 45455.0 + 0.5);
              if (((dVar5 <= 2147483647.0) && (-2147483648.0 <= dVar5)) &&
                 ((int)dVar5 - 95000U < 0x2711)) goto LAB_1e5dd048513;
            }
            FUN_1e5dd044b20(param_1,"gamma value does not match sRGB",2);
          }
LAB_1e5dd048513:
          *(short *)(param_2 + 0x12) = (short)uVar4;
          param_2[1] = 64000;
          param_2[2] = 33000;
          param_2[3] = 30000;
          param_2[4] = 60000;
          *param_2 = 0xb18f;
          param_2[5] = 15000;
          param_2[6] = 6000;
          param_2[7] = 0x7a26;
          param_2[8] = 0x8084;
          param_2[9] = 0xa117;
          param_2[10] = 0x5310;
          param_2[0xb] = 0x78d;
          param_2[0xc] = 0x8bae;
          param_2[0xd] = 0x1175d;
          param_2[0xe] = 0x2e8f;
          param_2[0xf] = 0x4680;
          param_2[0x10] = 0x1c33;
          param_2[0x11] = 0x1734d;
          *(ushort *)((longlong)param_2 + 0x4a) = *(ushort *)((longlong)param_2 + 0x4a) | 0xe7;
          return;
        }
        pcVar3 = "inconsistent rendering intents";
      }
      else {
        pcVar3 = "invalid sRGB rendering intent";
      }
      FUN_1e5dd048150(param_1,param_2,&DAT_1e5dd1bfa78,(longlong)(int)uVar4,pcVar3);
    }
  }
  return;
}

