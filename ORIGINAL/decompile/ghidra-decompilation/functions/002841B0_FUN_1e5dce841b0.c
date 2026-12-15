/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce841b0
 * RVA: 0x2841B0
 * Ghidra symbol: FUN_1e5dce841b0
 * Signature: undefined FUN_1e5dce841b0(void)
 */

ulonglong FUN_1e5dce841b0(char param_1,uint *param_2)

{
  uint uVar1;
  ulonglong in_RAX;
  bool bVar2;
  bool bVar3;
  
  if (param_2 == (uint *)0x0) goto switchD_1e5dce841e5_caseD_4;
  in_RAX = 0;
  switch(param_1 + -0x41) {
  case 0:
  case 0x20:
  case 0x34:
  case 0x36:
    return (ulonglong)(param_2[6] < 7);
  case 1:
  case 0x21:
  case 0x27:
  case 0x2c:
    return (ulonglong)(param_2[4] < 0xc);
  case 2:
  case 0x18:
  case 0x38:
    return (ulonglong)CONCAT31((int3)(param_2[5] + 0x76c >> 8),param_2[5] + 0x76c < 10000);
  case 3:
  case 5:
  case 0x37:
    in_RAX = (ulonglong)(param_2[5] + 0x76c);
    if ((9999 < param_2[5] + 0x76c) || (0xb < param_2[4])) goto switchD_1e5dce841e5_caseD_4;
    uVar1 = param_2[3] - 1;
    in_RAX = (ulonglong)uVar1;
    bVar2 = uVar1 < 0x1e;
    bVar3 = uVar1 == 0x1e;
    break;
  default:
    goto switchD_1e5dce841e5_caseD_4;
  case 6:
  case 0x26:
    in_RAX = (ulonglong)(param_2[5] + 0x76c);
    if (9999 < param_2[5] + 0x76c) goto switchD_1e5dce841e5_caseD_4;
  case 0x14:
  case 0x16:
    if (6 < param_2[6]) goto switchD_1e5dce841e5_caseD_4;
    bVar2 = param_2[7] < 0x16d;
    bVar3 = param_2[7] == 0x16d;
    break;
  case 7:
  case 8:
  case 0x2f:
    return (ulonglong)(param_2[2] < 0x18);
  case 0xc:
    return (ulonglong)(param_2[1] < 0x3c);
  case 0x11:
    if (0x17 < param_2[2]) goto switchD_1e5dce841e5_caseD_4;
    bVar2 = param_2[1] < 0x3b;
    bVar3 = param_2[1] == 0x3b;
    break;
  case 0x12:
    return (ulonglong)(*param_2 < 0x3d);
  case 0x13:
  case 0x17:
  case 0x31:
    if ((0x17 < param_2[2]) || (0x3b < param_2[1])) goto switchD_1e5dce841e5_caseD_4;
    bVar2 = *param_2 < 0x3c;
    bVar3 = *param_2 == 0x3c;
    break;
  case 0x15:
  case 0x19:
  case 0x2d:
  case 0x33:
  case 0x39:
    goto switchD_1e5dce841e5_caseD_15;
  case 0x22:
    if (((((6 < param_2[6]) || (0xb < param_2[4])) ||
         (in_RAX = (ulonglong)(param_2[3] - 1), 0x1e < param_2[3] - 1)) ||
        ((0x17 < param_2[2] || (0x3b < param_2[1])))) || (0x3c < *param_2))
    goto switchD_1e5dce841e5_caseD_4;
    uVar1 = param_2[5] + 0x76c;
    in_RAX = (ulonglong)uVar1;
    bVar2 = uVar1 < 9999;
    bVar3 = uVar1 == 9999;
    break;
  case 0x23:
  case 0x24:
    return (ulonglong)CONCAT31((int3)(param_2[3] - 1 >> 8),param_2[3] - 1 < 0x1f);
  case 0x29:
    return (ulonglong)(param_2[7] < 0x16e);
  }
  if (bVar2 || bVar3) {
switchD_1e5dce841e5_caseD_15:
    return CONCAT71((int7)(in_RAX >> 8),1);
  }
switchD_1e5dce841e5_caseD_4:
  return in_RAX & 0xffffffffffffff00;
}

