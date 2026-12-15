/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce095e0
 * RVA: 0x2095E0
 * Ghidra symbol: FUN_1e5dce095e0
 * Signature: undefined FUN_1e5dce095e0(void)
 */

ulonglong FUN_1e5dce095e0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined1 local_res18 [8];
  float local_res20;
  float local_res24;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  lVar1 = DAT_1e5dd3ea8c8;
  uVar3 = *(ulonglong *)(DAT_1e5dd3ea8c8 + 0x4048);
  *(undefined1 *)(uVar3 + 0xb8) = 1;
  lVar1 = *(longlong *)(lVar1 + 0x4048);
  if (*(char *)(lVar1 + 0xbb) == '\0') {
    uVar2 = FUN_1e5dcdc9e60(lVar1,param_1);
    FUN_1e5dcdd6da0(&local_res20,*param_2,0,0);
    local_14 = *(float *)(lVar1 + 0x104);
    local_18 = *(float *)(lVar1 + 0x100);
    local_c = local_14 + local_res24;
    local_10 = local_18 + local_res20;
    FUN_1e5dcdd6540(&local_res20,0xbf800000);
    uVar3 = FUN_1e5dcdd66b0(&local_18,uVar2,0,0);
    if ((char)uVar3 != '\0') {
      uVar3 = FUN_1e5dce08a90(&local_18,uVar2,&local_res20,local_res18,0);
      return uVar3;
    }
  }
  return uVar3 & 0xffffffffffffff00;
}

