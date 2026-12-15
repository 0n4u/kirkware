/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfaffd0
 * RVA: 0x3AFFD0
 * Ghidra symbol: FUN_1e5dcfaffd0
 * Signature: undefined FUN_1e5dcfaffd0(void)
 */

int FUN_1e5dcfaffd0(longlong param_1,undefined8 param_2,undefined *param_3,undefined8 *param_4)

{
  longlong lVar1;
  uint *puVar2;
  undefined *puVar3;
  int local_28;
  undefined1 local_24 [12];
  
  local_28 = 0;
  puVar2 = (uint *)FUN_1e5dcf7cc10(param_2,0x60,&local_28);
  if (local_28 == 0) {
    *(undefined2 *)(puVar2 + 3) = 0x7fff;
    puVar3 = &DAT_1e5dd19bc40;
    if (param_3 != (undefined *)0x0) {
      puVar3 = param_3;
    }
    *(undefined **)(puVar2 + 0xc) = puVar3;
    puVar2[0x16] = *(uint *)(param_1 + 8);
    *(undefined8 *)(puVar2 + 0x14) = param_2;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[0x10] = 0;
    puVar2[0x11] = 0;
    *(undefined8 *)(puVar2 + 0x12) = param_2;
    local_28 = FUN_1e5dcfb1960(param_1,FUN_1e5dcfb1060,puVar2,local_24);
    if (local_28 == 0) {
      lVar1 = *(longlong *)(puVar2 + 10);
      if (lVar1 != 0) {
        if (*(int *)(lVar1 + 0x20) != 8) {
          *(undefined2 *)(lVar1 + 0x24) = *(undefined2 *)(lVar1 + 8);
        }
        if ((**(int **)(puVar2 + 0xc) != 0) &&
           ((lVar1 = *(longlong *)(puVar2 + 10), *(int *)(lVar1 + 0x38) != 0 ||
            (*(int *)(lVar1 + 0x4c) != 0)))) {
          if ((int)(short)puVar2[4] - (int)(short)puVar2[3] != (uint)*(ushort *)(lVar1 + 8)) {
            *(short *)(lVar1 + 8) = (short)puVar2[4] - (short)puVar2[3];
          }
          if (*(short *)(*(longlong *)(puVar2 + 10) + 0xc) != (short)puVar2[3]) {
            *(short *)(*(longlong *)(puVar2 + 10) + 0xc) = (short)puVar2[3];
          }
          if (*(short *)(*(longlong *)(puVar2 + 10) + 0x10) != *(short *)((longlong)puVar2 + 0x12))
          {
            *(short *)(*(longlong *)(puVar2 + 10) + 0x10) = *(short *)((longlong)puVar2 + 0x12);
          }
          if (*(short *)(*(longlong *)(puVar2 + 10) + 0x12) != (short)puVar2[5]) {
            *(short *)(*(longlong *)(puVar2 + 10) + 0x12) = (short)puVar2[5];
            *(short *)(*(longlong *)(puVar2 + 10) + 0xe) = -(short)puVar2[5];
          }
          if ((int)*(short *)((longlong)puVar2 + 0x12) + (int)(short)puVar2[5] !=
              (uint)*(ushort *)(*(longlong *)(puVar2 + 10) + 10)) {
            *(short *)(*(longlong *)(puVar2 + 10) + 10) =
                 *(short *)((longlong)puVar2 + 0x12) + (short)puVar2[5];
          }
        }
      }
      if ((*puVar2 & 1) == 0) {
        if (*(longlong *)(puVar2 + 10) == 0) {
          local_28 = 3;
        }
        *param_4 = *(undefined8 *)(puVar2 + 10);
        goto LAB_1e5dcfb0170;
      }
      local_28 = ((*puVar2 & 0x20) != 0) + 0xb9;
    }
    FUN_1e5dcfaf780(*(undefined8 *)(puVar2 + 10));
    FUN_1e5dcf7cd10(param_2,*(undefined8 *)(puVar2 + 10));
    puVar2[10] = 0;
    puVar2[0xb] = 0;
  }
  if (puVar2 == (uint *)0x0) {
    return local_28;
  }
LAB_1e5dcfb0170:
  if (*(longlong *)(puVar2 + 0x12) != 0) {
    FUN_1e5dcf7cd10(*(longlong *)(puVar2 + 0x12),*(undefined8 *)(puVar2 + 0xe));
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[0x10] = 0;
    puVar2[0x11] = 0;
    puVar2[0x12] = 0;
    puVar2[0x13] = 0;
  }
  FUN_1e5dcf7cd10(param_2,*(undefined8 *)(puVar2 + 6));
  puVar2[6] = 0;
  puVar2[7] = 0;
  FUN_1e5dcf7cd10(param_2,puVar2);
  return local_28;
}

