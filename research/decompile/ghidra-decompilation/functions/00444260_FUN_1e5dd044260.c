/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd044260
 * RVA: 0x444260
 * Ghidra symbol: FUN_1e5dd044260
 * Signature: undefined FUN_1e5dd044260(void)
 */

void FUN_1e5dd044260(longlong param_1,longlong param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    FUN_1e5dd0543a0();
LAB_1e5dd044291:
    uVar3 = FUN_1e5dd053b60(param_1);
    iVar1 = *(int *)(param_1 + 0x238);
    uVar2 = *(uint *)(param_1 + 0x164);
    if (iVar1 == 0x49444154) {
      if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd044ae0(param_1,"Missing IHDR before IDAT");
      }
      if ((*(char *)(param_1 + 0x287) == '\x03') && ((uVar2 & 2) == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd044ae0(param_1,"Missing PLTE before IDAT");
      }
      if ((uVar2 & 8) != 0) {
        FUN_1e5dd044ac0(param_1,"Too many IDATs found");
      }
      *(uint *)(param_1 + 0x164) = *(uint *)(param_1 + 0x164) | 4;
    }
    else {
      if ((uVar2 & 4) != 0) {
        *(uint *)(param_1 + 0x164) = uVar2 | 0x2008;
      }
      if (iVar1 == 0x49484452) {
        FUN_1e5dd050270(param_1,param_2,uVar3);
        goto LAB_1e5dd044291;
      }
      if (iVar1 == 0x49454e44) {
        FUN_1e5dd050200(param_1,param_2,uVar3);
        goto LAB_1e5dd044291;
      }
    }
    iVar4 = FUN_1e5dd0465e0(param_1,iVar1);
    if (iVar4 == 0) {
      if (iVar1 == 0x504c5445) {
        FUN_1e5dd050490(param_1,param_2,uVar3);
      }
      else {
        if (iVar1 == 0x49444154) {
          *(undefined4 *)(param_1 + 0x268) = uVar3;
          return;
        }
        if (iVar1 == 0x624b4744) {
          FUN_1e5dd0506f0(param_1,param_2,uVar3);
        }
        else if (iVar1 == 0x6348524d) {
          FUN_1e5dd050980(param_1,param_2,uVar3);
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
          FUN_1e5dd052f20(param_1,param_2,uVar3,0);
        }
      }
      goto LAB_1e5dd044291;
    }
    FUN_1e5dd052f20(param_1,param_2,uVar3,iVar4);
    if (iVar1 == 0x504c5445) {
      *(uint *)(param_1 + 0x164) = *(uint *)(param_1 + 0x164) | 2;
      goto LAB_1e5dd044291;
    }
    if (iVar1 != 0x49444154) goto LAB_1e5dd044291;
    *(undefined4 *)(param_1 + 0x268) = 0;
  }
  return;
}

