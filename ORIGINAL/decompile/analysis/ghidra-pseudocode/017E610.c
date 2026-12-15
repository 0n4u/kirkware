/* Ghidra decompilation of payload RVA 0x17E610.
   Recorded boundary 485 bytes; Ghidra body 485 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0017e610(undefined8 param_1,undefined4 param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  longlong alStack_28 [3];
  ulonglong uStack_10;
  
  FUN_00058280(1);
  iVar3 = (*_DAT_007ea4b0)(param_1,param_2,0,0);
  if (iVar3 == 0) {
    FUN_00058280(0);
    return 1;
  }
  FUN_00058280(0);
  iVar3 = (*_DAT_007ea118)(param_1,0xffffffff);
  if (iVar3 == 0) {
    uVar1 = param_3[3];
    if (0xe < uVar1) {
      puVar5 = param_3;
      if (0xf < uVar1) {
        puVar5 = (undefined8 *)*param_3;
      }
      param_3[2] = 0xf;
      FUN_0056b4d0(puVar5,&DAT_0066c308,0xf);
      *(undefined1 *)((longlong)puVar5 + 0xf) = 0;
      FUN_00055e80(param_1,1);
      return 0;
    }
    uVar6 = 0x7fffffffffffffff;
    if (uVar1 <= 0x7fffffffffffffff - (uVar1 >> 1)) {
      uVar1 = uVar1 + (uVar1 >> 1);
      uVar6 = 0xf;
      if (0xf < uVar1) {
        uVar6 = uVar1;
      }
    }
    puVar5 = (undefined8 *)FUN_000108e0(uVar6 + 1);
    param_3[2] = 0xf;
    param_3[3] = uVar6;
    *puVar5 = _DAT_0066c308;
    *(undefined4 *)(puVar5 + 1) = _DAT_0066c310;
    *(undefined2 *)((longlong)puVar5 + 0xc) = _DAT_0066c314;
    *(undefined1 *)((longlong)puVar5 + 0xe) = DAT_0066c316;
    *(undefined1 *)((longlong)puVar5 + 0xf) = 0;
    *param_3 = puVar5;
  }
  else {
    uVar4 = FUN_000557e0(alStack_28,param_1,0xffffffff);
    FUN_0001eb30(param_3,uVar4);
    if (0xf < uStack_10) {
      if (0xfff < uStack_10 + 1) {
        if (0x1f < (alStack_28[0] - *(longlong *)(alStack_28[0] + -8)) - 8U) {
          FUN_004c2024(0,0,0,0,0);
          pcVar2 = (code *)swi(3);
          uVar4 = (*pcVar2)();
          return uVar4;
        }
      }
      FUN_0049c290();
      FUN_00055e80(param_1,1);
      return 0;
    }
  }
  FUN_00055e80(param_1,1);
  return 0;
}

