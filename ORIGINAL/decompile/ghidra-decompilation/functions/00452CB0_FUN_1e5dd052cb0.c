/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd052cb0
 * RVA: 0x452CB0
 * Ghidra symbol: FUN_1e5dd052cb0
 * Signature: undefined FUN_1e5dd052cb0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd052cb0(longlong param_1,longlong param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_168 [32];
  longlong local_148;
  byte local_138;
  byte local_137;
  byte local_134;
  byte local_133;
  byte local_132;
  byte local_131;
  byte local_130;
  byte local_12f;
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_168;
  uVar2 = *(uint *)(param_1 + 0x164);
  if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044ae0(param_1,"missing IHDR");
  }
  if ((uVar2 & 4) == 0) {
    if ((param_2 != 0) && ((*(byte *)(param_2 + 8) & 0x10) != 0)) {
      FUN_1e5dd04f980(param_1,param_3);
      pcVar4 = "duplicate";
      goto LAB_1e5dd052edf;
    }
    cVar1 = *(char *)(param_1 + 0x287);
    if (cVar1 == '\0') {
      if (param_3 == 2) {
        FUN_1e5dd04db90(param_1,&local_138,2);
        FUN_1e5dd0460f0(param_1,&local_138,2);
        param_3 = 1;
        *(ushort *)(param_1 + 0x318) = (ushort)local_138 * 0x100 + (ushort)local_137;
LAB_1e5dd052e62:
        *(short *)(param_1 + 0x280) = (short)param_3;
        iVar3 = FUN_1e5dd04f980(param_1,0);
        if (iVar3 != 0) {
          *(undefined2 *)(param_1 + 0x280) = 0;
          return;
        }
        local_148 = param_1 + 0x310;
        FUN_1e5dd04ecc0(param_1,param_2,local_128,*(undefined2 *)(param_1 + 0x280));
        return;
      }
    }
    else {
      if (cVar1 != '\x02') {
        if (cVar1 != '\x03') {
          FUN_1e5dd04f980(param_1,param_3);
          pcVar4 = "invalid with alpha channel";
          goto LAB_1e5dd052edf;
        }
        if ((uVar2 & 2) != 0) {
          if ((param_3 <= *(ushort *)(param_1 + 0x278)) && (param_3 - 1 < 0x100)) {
            FUN_1e5dd04db90(param_1,local_128,param_3);
            FUN_1e5dd0460f0(param_1,local_128,param_3);
            goto LAB_1e5dd052e62;
          }
          FUN_1e5dd04f980(param_1,param_3);
          pcVar4 = "invalid";
          goto LAB_1e5dd052edf;
        }
        goto LAB_1e5dd052ece;
      }
      if (param_3 == 6) {
        FUN_1e5dd04db90(param_1,&local_134,6);
        FUN_1e5dd0460f0(param_1,&local_134,6);
        param_3 = 1;
        *(ushort *)(param_1 + 0x312) = (ushort)local_134 * 0x100 + (ushort)local_133;
        *(ushort *)(param_1 + 0x314) = (ushort)local_132 * 0x100 + (ushort)local_131;
        *(ushort *)(param_1 + 0x316) = (ushort)local_130 * 0x100 + (ushort)local_12f;
        goto LAB_1e5dd052e62;
      }
    }
    FUN_1e5dd04f980(param_1,param_3);
    pcVar4 = "invalid";
  }
  else {
LAB_1e5dd052ece:
    FUN_1e5dd04f980(param_1,param_3);
    pcVar4 = "out of place";
  }
LAB_1e5dd052edf:
  FUN_1e5dd044ac0(param_1,pcVar4);
  return;
}

