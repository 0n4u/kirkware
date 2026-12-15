/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd5af0
 * RVA: 0x1D5AF0
 * Ghidra symbol: FUN_1e5dcdd5af0
 * Signature: undefined FUN_1e5dcdd5af0(void)
 */

void FUN_1e5dcdd5af0(undefined8 param_1,int *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined *puVar3;
  char *local_28 [5];
  
  iVar1 = *param_2;
  if (iVar1 == 1) {
    if (((float)param_2[3] == -3.4028235e+38) && ((float)param_2[4] == -3.4028235e+38)) {
      if ((*(byte *)(DAT_1e5dd3ea8c8 + 0x5ff4) & 0x40) != 0) {
        FUN_1e5dcdde510("[io] %s: MousePos (-FLT_MAX, -FLT_MAX)\n",param_1);
        return;
      }
    }
    else if ((*(byte *)(DAT_1e5dd3ea8c8 + 0x5ff4) & 0x40) != 0) {
      local_28[0] = "Mouse";
      local_28[1] = "TouchScreen";
      local_28[2] = "Pen";
      FUN_1e5dcdde510("[io] %s: MousePos (%.1f, %.1f) (%s)\n",param_1,(double)(float)param_2[3],
                      (double)(float)param_2[4],local_28[param_2[5]]);
      return;
    }
  }
  else if (iVar1 == 3) {
    if ((*(byte *)(DAT_1e5dd3ea8c8 + 0x5ff4) & 0x40) != 0) {
      local_28[0] = "Mouse";
      puVar3 = &DAT_1e5dd26ef10;
      if ((char)param_2[4] != '\0') {
        puVar3 = &DAT_1e5dd26ef08;
      }
      local_28[1] = "TouchScreen";
      local_28[2] = "Pen";
      FUN_1e5dcdde510("[io] %s: MouseButton %d %s (%s)\n",param_1,param_2[3],puVar3,
                      local_28[param_2[5]]);
      return;
    }
  }
  else if (iVar1 == 2) {
    if ((*(byte *)(DAT_1e5dd3ea8c8 + 0x5ff4) & 0x40) != 0) {
      local_28[0] = "Mouse";
      local_28[1] = "TouchScreen";
      local_28[2] = "Pen";
      FUN_1e5dcdde510("[io] %s: MouseWheel (%.3f, %.3f) (%s)\n",param_1,(double)(float)param_2[3],
                      (double)(float)param_2[4],local_28[param_2[5]]);
      return;
    }
  }
  else if (iVar1 == 4) {
    if ((*(byte *)(DAT_1e5dd3ea8c8 + 0x5ff4) & 0x40) != 0) {
      uVar2 = FUN_1e5dcdd3c30(param_2[3]);
      puVar3 = &DAT_1e5dd26ef10;
      if ((char)param_2[4] != '\0') {
        puVar3 = &DAT_1e5dd26ef08;
      }
      FUN_1e5dcdde510("[io] %s: Key \"%s\" %s\n",param_1,uVar2,puVar3);
      return;
    }
  }
  else if (iVar1 == 5) {
    if ((*(byte *)(DAT_1e5dd3ea8c8 + 0x5ff4) & 0x40) != 0) {
      FUN_1e5dcdde510("[io] %s: Text: %c (U+%08X)\n",param_1,param_2[3],param_2[3]);
      return;
    }
  }
  else if ((iVar1 == 6) && ((*(byte *)(DAT_1e5dd3ea8c8 + 0x5ff4) & 0x40) != 0)) {
    FUN_1e5dcdde510("[io] %s: AppFocused %d\n",param_1,(char)param_2[3]);
    return;
  }
  return;
}

