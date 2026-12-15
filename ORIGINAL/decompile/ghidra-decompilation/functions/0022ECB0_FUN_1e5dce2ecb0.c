/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2ecb0
 * RVA: 0x22ECB0
 * Ghidra symbol: FUN_1e5dce2ecb0
 * Signature: undefined FUN_1e5dce2ecb0(void)
 */

ulonglong FUN_1e5dce2ecb0(longlong *param_1,float *param_2,char param_3)

{
  ulonglong in_RAX;
  uint7 uVar1;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if ((char)param_1[2] == '\0') goto LAB_1e5dce2ed52;
  in_RAX = (**(code **)(*param_1 + 0x60))(param_1,&local_18);
  if (local_10 <= local_18) goto LAB_1e5dce2ed52;
  if (local_c <= local_14) goto LAB_1e5dce2ed52;
  uVar1 = (uint7)(in_RAX >> 8);
  if (param_3 == '\0') {
    if ((((*param_2 <= local_18) && (param_2[1] <= local_14)) && (local_10 <= param_2[2])) &&
       (local_c <= param_2[3])) goto LAB_1e5dce2ed4e;
LAB_1e5dce2ed1c:
    in_RAX = (ulonglong)uVar1 << 8;
  }
  else {
    if (((local_c < param_2[1] || local_c == param_2[1]) || (param_2[3] <= local_14)) ||
       ((local_10 < *param_2 || local_10 == *param_2 || (param_2[2] <= local_18))))
    goto LAB_1e5dce2ed1c;
LAB_1e5dce2ed4e:
    in_RAX = CONCAT71(uVar1,1);
  }
  if ((char)in_RAX != '\0') {
    return CONCAT71((int7)(in_RAX >> 8),1);
  }
LAB_1e5dce2ed52:
  return in_RAX & 0xffffffffffffff00;
}

