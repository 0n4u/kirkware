/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd046f40
 * RVA: 0x446F40
 * Ghidra symbol: FUN_1e5dd046f40
 * Signature: undefined FUN_1e5dd046f40(void)
 */

int FUN_1e5dd046f40(longlong param_1,byte *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar4;
  
  uVar4 = 0;
  uVar7 = 0x10000;
  if (((byte)*(undefined4 *)(param_1 + 0x3a8) & 0x30) != 0x30) {
    uVar5 = uVar4;
    do {
      lVar6 = uVar4 * 0x20;
      if (((((((uint)param_2[0x54] * 0x100 + (uint)param_2[0x55]) * 0x100 + (uint)param_2[0x56]) *
             0x100 + (uint)param_2[0x57] == *(int *)(&DAT_1e5dd1bf72c + lVar6)) &&
           ((((uint)param_2[0x58] * 0x100 + (uint)param_2[0x59]) * 0x100 + (uint)param_2[0x5a]) *
            0x100 + (uint)param_2[0x5b] == *(int *)(&DAT_1e5dd1bf730 + lVar6))) &&
          ((((uint)param_2[0x5c] * 0x100 + (uint)param_2[0x5d]) * 0x100 + (uint)param_2[0x5e]) *
           0x100 + (uint)param_2[0x5f] == *(int *)(&DAT_1e5dd1bf734 + lVar6))) &&
         ((((uint)param_2[0x60] * 0x100 + (uint)param_2[0x61]) * 0x100 + (uint)param_2[0x62]) *
          0x100 + (uint)param_2[99] == *(int *)(&DAT_1e5dd1bf738 + lVar6))) {
        if ((int)uVar5 == 0) {
          uVar5 = (ulonglong)
                  ((((uint)*param_2 * 0x100 + (uint)param_2[1]) * 0x100 + (uint)param_2[2]) * 0x100
                  + (uint)param_2[3]);
          uVar7 = (((uint)param_2[0x40] * 0x100 + (uint)param_2[0x41]) * 0x100 + (uint)param_2[0x42]
                  ) * 0x100 + (uint)param_2[0x43];
        }
        if (((int)uVar5 == *(int *)(&DAT_1e5dd1bf728 + lVar6)) &&
           (uVar7 == *(ushort *)(&DAT_1e5dd1bf73e + lVar6))) {
          if (param_3 == 0) {
            uVar1 = FUN_1e5dcf4e6e0(0,0);
            param_3 = FUN_1e5dcf4e6e0(uVar1,param_2,uVar5);
          }
          if (param_3 == *(int *)(&DAT_1e5dd1bf720 + lVar6)) {
            uVar1 = FUN_1e5dcf4e6f0(0,0,0);
            iVar2 = FUN_1e5dcf4e6f0(uVar1,param_2,uVar5);
            if (iVar2 == *(int *)(&DAT_1e5dd1bf724 + lVar6)) {
              if ((&DAT_1e5dd1bf73d)[lVar6] == '\0') {
                if ((&DAT_1e5dd1bf73c)[lVar6] == '\0') {
                  FUN_1e5dd044b20(param_1,"out-of-date sRGB profile with no signature",0);
                }
                return (byte)(&DAT_1e5dd1bf73d)[lVar6] + 1;
              }
              FUN_1e5dd044b20(param_1,"known incorrect sRGB profile",2);
              return (byte)(&DAT_1e5dd1bf73d)[lVar6] + 1;
            }
          }
          FUN_1e5dd044b20(param_1,"Not recognizing known sRGB profile that has been edited",0);
          return 0;
        }
      }
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while (uVar3 < 7);
  }
  return 0;
}

