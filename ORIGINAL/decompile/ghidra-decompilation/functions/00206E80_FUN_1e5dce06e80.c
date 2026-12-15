/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce06e80
 * RVA: 0x206E80
 * Ghidra symbol: FUN_1e5dce06e80
 * Signature: undefined FUN_1e5dce06e80(void)
 */

void FUN_1e5dce06e80(undefined8 param_1,undefined8 param_2,longlong param_3,longlong param_4)

{
  byte *pbVar1;
  int iVar2;
  char *pcVar3;
  longlong lVar4;
  char local_res18 [8];
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  
  local_10 = 0;
  local_c = 0;
  local_18 = 0;
  local_14 = 0;
  iVar2 = FUN_1e5dcdc44e0(param_4,"RefScale=%f",&local_10);
  if (iVar2 == 1) {
    *(undefined4 *)(param_3 + 8) = local_10;
    return;
  }
  iVar2 = FUN_1e5dcdc44e0(param_4,"Column %d%n",&local_c,&local_18);
  if (iVar2 == 1) {
    if ((-1 < local_c) && (local_c < *(short *)(param_3 + 0xc))) {
      for (pcVar3 = (char *)(local_18 + param_4); (*pcVar3 == ' ' || (*pcVar3 == '\t'));
          pcVar3 = pcVar3 + 1) {
      }
      local_res18[0] = '\0';
      lVar4 = (longlong)local_c * 0x10;
      *(short *)(lVar4 + 0x1c + param_3) = (short)local_c;
      iVar2 = FUN_1e5dcdc44e0(pcVar3,"UserID=0x%08X%n",&local_14,&local_18);
      if (iVar2 == 1) {
        for (pcVar3 = pcVar3 + local_18; (*pcVar3 == ' ' || (*pcVar3 == '\t')); pcVar3 = pcVar3 + 1)
        {
        }
        *(int *)(lVar4 + 0x18 + param_3) = local_14;
      }
      iVar2 = FUN_1e5dcdc44e0(pcVar3,"Width=%d%n",&local_14,&local_18);
      if (iVar2 == 1) {
        for (pcVar3 = pcVar3 + local_18; (*pcVar3 == ' ' || (*pcVar3 == '\t')); pcVar3 = pcVar3 + 1)
        {
        }
        pbVar1 = (byte *)(lVar4 + 0x22 + param_3);
        *pbVar1 = *pbVar1 & 0xf7;
        *(float *)(lVar4 + 0x14 + param_3) = (float)local_14;
        *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) | 1;
      }
      iVar2 = FUN_1e5dcdc44e0(pcVar3,"Weight=%f%n",&local_10,&local_18);
      if (iVar2 == 1) {
        for (pcVar3 = pcVar3 + local_18; (*pcVar3 == ' ' || (*pcVar3 == '\t')); pcVar3 = pcVar3 + 1)
        {
        }
        pbVar1 = (byte *)(lVar4 + 0x22 + param_3);
        *pbVar1 = *pbVar1 | 8;
        *(undefined4 *)(lVar4 + 0x14 + param_3) = local_10;
        *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) | 1;
      }
      iVar2 = FUN_1e5dcdc44e0(pcVar3,"Visible=%d%n",&local_14,&local_18);
      if (iVar2 == 1) {
        for (pcVar3 = pcVar3 + local_18; (*pcVar3 == ' ' || (*pcVar3 == '\t')); pcVar3 = pcVar3 + 1)
        {
        }
        *(byte *)(lVar4 + 0x22 + param_3) =
             ((byte)local_14 & 1) << 2 | *(byte *)(lVar4 + 0x22 + param_3) & 0xfb;
        *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) | 4;
      }
      iVar2 = FUN_1e5dcdc44e0(pcVar3,"Order=%d%n",&local_14,&local_18);
      if (iVar2 == 1) {
        for (pcVar3 = pcVar3 + local_18; (*pcVar3 == ' ' || (*pcVar3 == '\t')); pcVar3 = pcVar3 + 1)
        {
        }
        *(undefined2 *)(lVar4 + 0x1e + param_3) = (undefined2)local_14;
        *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) | 2;
      }
      iVar2 = FUN_1e5dcdc44e0(pcVar3,"Sort=%d%c%n",&local_14,local_res18,&local_18);
      if (iVar2 == 2) {
        *(undefined2 *)(lVar4 + 0x20 + param_3) = (undefined2)local_14;
        *(byte *)(lVar4 + 0x22 + param_3) =
             (local_res18[0] == '^') + 1U | *(byte *)(lVar4 + 0x22 + param_3) & 0xfc;
        *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) | 8;
      }
    }
  }
  return;
}

