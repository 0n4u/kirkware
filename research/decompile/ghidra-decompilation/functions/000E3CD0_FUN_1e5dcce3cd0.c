/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce3cd0
 * RVA: 0xE3CD0
 * Ghidra symbol: FUN_1e5dcce3cd0
 * Signature: undefined FUN_1e5dcce3cd0(void)
 */

int FUN_1e5dcce3cd0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  ulonglong uVar6;
  int *piVar7;
  byte bVar8;
  uint uVar9;
  undefined4 local_res8;
  undefined1 local_28 [32];
  
  if (param_1[1] != 0) {
    FUN_1e5dccd9bf0(local_28,"another frame is processing now");
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_28,&DAT_1e5dd2f1de0);
  }
  *param_1 = 1;
  cVar5 = (char)param_2[1];
  switch(cVar5) {
  case '\0':
  case '\x01':
  case '\x02':
  case '\b':
  case '\t':
  case '\n':
    if (((byte)(cVar5 - 8U) < 3) && ((char)*param_2 == '\0')) {
      *param_1 = 6;
    }
    else if (*(char *)((longlong)param_2 + 5) == '\0') {
      *param_1 = 5;
    }
    else if (((*(char *)((longlong)param_2 + 1) == '\0') &&
             (*(char *)((longlong)param_2 + 2) == '\0')) &&
            (*(char *)((longlong)param_2 + 3) == '\0')) {
      if ((byte)(cVar5 - 8U) < 3) {
        uVar6 = (ulonglong)*(byte *)((longlong)param_2 + 6);
        if (0x7d < *(byte *)((longlong)param_2 + 6)) {
          uVar6 = *(ulonglong *)(param_2 + 2);
        }
        if (0x7d < uVar6) {
          *param_1 = 8;
        }
      }
    }
    else {
      *param_1 = 7;
    }
    break;
  default:
    *param_1 = 4;
  }
  if (*param_1 == 1) {
    cVar5 = (char)param_2[1];
    if (param_1[2] == 0) {
      if (cVar5 == '\0') {
        *param_1 = 9;
        return *param_1;
      }
    }
    else if ((byte)(cVar5 - 1U) < 2) {
      *param_1 = 10;
      return *param_1;
    }
    if (cVar5 == '\x01') {
      if ((char)*param_2 == '\0') {
        param_1[2] = 1;
      }
    }
    else if (cVar5 == '\x02') {
      if ((char)*param_2 == '\0') {
        param_1[2] = 2;
      }
    }
    else if (cVar5 == '\b') {
      piVar1 = param_1 + 0xc;
      param_1[10] = 2;
      param_1[0xb] = 0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      piVar7 = piVar1;
      if (0xf < *(ulonglong *)(param_1 + 0x12)) {
        piVar7 = *(int **)piVar1;
      }
      *(undefined1 *)piVar7 = 0;
      FUN_1e5dcc1e9f0(piVar1,2);
    }
    iVar2 = param_2[1];
    iVar3 = param_2[2];
    iVar4 = param_2[3];
    param_1[4] = *param_2;
    param_1[5] = iVar2;
    param_1[6] = iVar3;
    param_1[7] = iVar4;
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 4);
    param_1[1] = 1;
    if ((char)param_1[0x16] != '\0') {
      uVar9 = (uint)param_2[4] >> 0x10;
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
      cVar5 = FUN_1e5dcd05420(7);
      bVar8 = cVar5 * '\x02' | 1;
      local_res8._0_2_ = CONCAT11((byte)(uVar9 >> 0x10) & bVar8,(byte)(uVar9 >> 0x18) & bVar8);
      local_res8 = CONCAT13(bVar8 & (byte)uVar9,
                            CONCAT12((byte)(uVar9 >> 8) & bVar8,(undefined2)local_res8));
      param_1[0x18] = local_res8;
    }
  }
  return *param_1;
}

