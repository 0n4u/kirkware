/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd043e40
 * RVA: 0x443E40
 * Ghidra symbol: FUN_1e5dd043e40
 * Signature: undefined FUN_1e5dd043e40(void)
 */

void FUN_1e5dd043e40(longlong param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    iVar1 = FUN_1e5dd0465e0(param_1,0x49444154);
    if (iVar1 == 0) {
      FUN_1e5dd0541a0(param_1);
    }
    if ((*(char *)(param_1 + 0x287) == '\x03') &&
       ((int)(uint)*(ushort *)(param_1 + 0x278) <= *(int *)(param_1 + 0x27c))) {
      FUN_1e5dd044a60(param_1,"Read palette index exceeding num_palette");
    }
    do {
      iVar2 = FUN_1e5dd053b60(param_1);
      iVar1 = *(int *)(param_1 + 0x238);
      if (iVar1 != 0x49444154) {
        *(uint *)(param_1 + 0x164) = *(uint *)(param_1 + 0x164) | 0x2000;
      }
      if (iVar1 == 0x49454e44) {
        FUN_1e5dd050200(param_1,param_2,iVar2);
      }
      else if (iVar1 == 0x49484452) {
        FUN_1e5dd050270(param_1,param_2,iVar2);
      }
      else if (param_2 == 0) {
LAB_1e5dd043fac:
        FUN_1e5dd04f980(param_1,iVar2);
      }
      else {
        iVar3 = FUN_1e5dd0465e0(param_1,iVar1);
        if (iVar3 == 0) {
          if (iVar1 == 0x49444154) {
            if (((iVar2 != 0) && ((*(byte *)(param_1 + 0x168) & 8) == 0)) ||
               ((*(uint *)(param_1 + 0x164) & 0x2000) != 0)) {
              FUN_1e5dd044a60(param_1,"..Too many IDATs found");
            }
            goto LAB_1e5dd043fac;
          }
          if (iVar1 == 0x504c5445) {
            FUN_1e5dd050490(param_1,param_2,iVar2);
          }
          else if (iVar1 == 0x624b4744) {
            FUN_1e5dd0506f0(param_1,param_2,iVar2);
          }
          else if (iVar1 == 0x6348524d) {
            FUN_1e5dd050980(param_1,param_2,iVar2);
          }
          else if (iVar1 == 0x63494350) {
            FUN_1e5dd050c90();
          }
          else if (iVar1 == 0x65584966) {
            FUN_1e5dd050da0();
          }
          else if (iVar1 == 0x67414d41) {
            FUN_1e5dd050f50();
          }
          else if (iVar1 == 0x68495354) {
            FUN_1e5dd051060();
          }
          else if (iVar1 == 0x6f464673) {
            FUN_1e5dd051b30();
          }
          else if (iVar1 == 0x7043414c) {
            FUN_1e5dd051cd0();
          }
          else if (iVar1 == 0x7343414c) {
            FUN_1e5dd052350();
          }
          else if (iVar1 == 0x70485973) {
            FUN_1e5dd052010();
          }
          else if (iVar1 == 0x73424954) {
            FUN_1e5dd052170();
          }
          else if (iVar1 == 0x73524742) {
            FUN_1e5dd052860();
          }
          else if (iVar1 == 0x69434350) {
            FUN_1e5dd051200();
          }
          else if (iVar1 == 0x73504c54) {
            FUN_1e5dd052580();
          }
          else if (iVar1 == 0x74455874) {
            FUN_1e5dd052980();
          }
          else if (iVar1 == 0x74494d45) {
            FUN_1e5dd052b70();
          }
          else if (iVar1 == 0x74524e53) {
            FUN_1e5dd052cb0();
          }
          else if (iVar1 == 0x7a545874) {
            FUN_1e5dd0530b0();
          }
          else if (iVar1 == 0x69545874) {
            FUN_1e5dd0517f0();
          }
          else {
            FUN_1e5dd052f20(param_1,param_2,iVar2,0);
          }
        }
        else if ((iVar1 == 0x49444154) &&
                (((iVar2 != 0 && ((*(byte *)(param_1 + 0x168) & 8) == 0)) ||
                 ((*(uint *)(param_1 + 0x164) & 0x2000) != 0)))) {
          FUN_1e5dd044a60(param_1,".Too many IDATs found");
          FUN_1e5dd052f20(param_1,param_2,iVar2,iVar3);
        }
        else {
          FUN_1e5dd052f20(param_1,param_2,iVar2,iVar3);
          if (iVar1 == 0x504c5445) {
            *(uint *)(param_1 + 0x164) = *(uint *)(param_1 + 0x164) | 2;
          }
        }
      }
    } while ((*(byte *)(param_1 + 0x164) & 0x10) == 0);
  }
  return;
}

