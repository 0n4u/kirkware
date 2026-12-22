/* Ghidra decompilation of payload RVA 0x1D8BF0.
   Recorded boundary 605 bytes; Ghidra body 605 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_001d8bf0(undefined8 *param_1,longlong param_2)

{
  float fVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  float fStackX_10;
  float fStackX_14;
  float fStackX_18;
  float fStackX_1c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined1 auStack_28 [32];
  
  lVar4 = _DAT_007ea8c8;
  FUN_001d8b20(auStack_28);
  uVar2 = *(uint *)(param_2 + 0x14);
  if ((uVar2 >> 0x1c & 1) == 0) {
    if ((uVar2 >> 0x1a & 1) == 0) {
      if ((uVar2 >> 0x19 & 1) == 0) {
        *param_1 = *(undefined8 *)(param_2 + 0x20);
        return param_1;
      }
      fVar1 = *(float *)(lVar4 + 0x39c4);
      FUN_001d9ed0(&fStackX_10);
      fStackX_1c = fVar1 * _DAT_00683520 + fStackX_14;
      fStackX_18 = fVar1 * _DAT_0068353c + fStackX_10;
      if (((*(char *)(lVar4 + 0x4b62) != '\0') || (*(char *)(lVar4 + 0x4b63) == '\0')) ||
         (fStack_30 = _DAT_0068353c, fStack_2c = _DAT_0068350c, (*(byte *)(lVar4 + 8) & 4) != 0)) {
        fStack_30 = fVar1 * _DAT_00683560;
        fStack_2c = fVar1 * _DAT_00683560;
      }
      fStack_2c = fStackX_14 + fStack_2c;
      fStack_30 = fStackX_10 + fStack_30;
      fStack_38 = fStackX_10 - _DAT_0068353c;
      fStack_34 = fStackX_14 - _DAT_0068350c;
      FUN_001d87e0(param_1,&fStackX_18,param_2 + 0x28,param_2 + 0xd4,auStack_28,&fStack_38,2);
      return param_1;
    }
    fStack_38 = *(float *)(param_2 + 0x20);
    fStack_34 = *(float *)(param_2 + 0x24);
    fStack_30 = fStack_38;
    fStack_2c = fStack_34;
  }
  else {
    lVar3 = *(longlong *)
             (((longlong)*(int *)(lVar4 + 0x4018) + -2) * 0x58 + *(longlong *)(lVar4 + 0x4020));
    if (*(char *)(lVar3 + 0x163) == '\0') {
      fStack_34 = -3.4028235e+38;
      fStack_38 = *(float *)(lVar3 + 0x20) + *(float *)(lVar4 + 0x3944);
      fStack_2c = 3.4028235e+38;
      fStack_30 = ((*(float *)(lVar3 + 0x20) + *(float *)(lVar3 + 0x28)) -
                  *(float *)(lVar4 + 0x3944)) - *(float *)(lVar3 + 0xac);
    }
    else {
      fStack_34 = *(float *)(lVar3 + 0x23c);
      fStack_2c = *(float *)(lVar3 + 0x244);
      fStack_38 = -3.4028235e+38;
      fStack_30 = 3.4028235e+38;
    }
  }
  FUN_001d87e0(param_1,param_2 + 0x20,param_2 + 0x28,param_2 + 0xd4,auStack_28,&fStack_38,0);
  return param_1;
}

