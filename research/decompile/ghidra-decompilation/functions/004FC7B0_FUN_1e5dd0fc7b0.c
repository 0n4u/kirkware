/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fc7b0
 * RVA: 0x4FC7B0
 * Ghidra symbol: FUN_1e5dd0fc7b0
 * Signature: undefined FUN_1e5dd0fc7b0(void)
 */

int FUN_1e5dd0fc7b0(uint *param_1,ulonglong param_2,short param_3,char *param_4,longlong param_5)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = *param_1;
  uVar3 = (uint)param_2 & 0xffff;
  if ((uVar1 & 0x7f000000) == 0x9000000) {
    uVar1 = uVar1 & 0xfe00ffff | 0x8000000;
  }
  if (uVar3 < 0x202) {
    if (uVar3 == 0x201) {
LAB_1e5dd0fc880:
      if (param_3 != 0x1001) goto joined_r0x01e5dd0fc88f;
    }
    else {
      if (uVar3 != 0x101) {
        if (uVar3 == 0x102) {
          if (param_3 == 0x1203) goto LAB_1e5dd0fc81c;
        }
        else if (uVar3 != 0x103) goto LAB_1e5dd0fc891;
      }
      if (param_3 != 0x1200) {
joined_r0x01e5dd0fc88f:
        if (param_3 != 0) goto LAB_1e5dd0fc891;
      }
    }
LAB_1e5dd0fc81c:
    uVar3 = uVar1 & 0xffffff00;
    if (((uVar3 == 0x8000100) || (uVar3 == 0x8000400)) || (uVar3 == 0x8000500)) {
      iVar4 = FUN_1e5dd0fb580(param_1 + 4,uVar1,param_2 & 0xffff,param_4,param_5);
    }
    else if (uVar3 == 0x8000200) {
      iVar4 = FUN_1e5dd0fe4c0(param_1 + 4,param_2,param_4,param_5);
    }
    else {
      if (uVar3 != 0x8000300) {
        if (uVar1 != 0x8000609) {
          return -0x89;
        }
        if (((param_5 == 0x41) && ((short)param_2 == 0x101)) && (*param_4 == '\x04')) {
          uVar2 = *(undefined8 *)(param_4 + 9);
          *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_4 + 1);
          *(undefined8 *)(param_1 + 6) = uVar2;
          uVar2 = *(undefined8 *)(param_4 + 0x19);
          *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_4 + 0x11);
          *(undefined8 *)(param_1 + 10) = uVar2;
          return 0;
        }
        goto LAB_1e5dd0fc891;
      }
      iVar4 = FUN_1e5dd0fe5f0(param_1 + 4,param_2,param_4,param_5);
    }
    if (iVar4 == 0) {
      return 0;
    }
  }
  else {
    if (((uVar3 == 0x202) || (uVar3 == 0x203)) || (uVar3 == 0x204)) goto LAB_1e5dd0fc880;
LAB_1e5dd0fc891:
    iVar4 = -0x87;
  }
  FUN_1e5dd0fc320(param_1);
  return iVar4;
}

