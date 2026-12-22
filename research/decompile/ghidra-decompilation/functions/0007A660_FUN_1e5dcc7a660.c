/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7a660
 * RVA: 0x7A660
 * Ghidra symbol: FUN_1e5dcc7a660
 * Signature: undefined FUN_1e5dcc7a660(void)
 */

uint * FUN_1e5dcc7a660(uint *param_1,uint *param_2)

{
  short *psVar1;
  uint *puVar2;
  longlong lVar3;
  int iVar4;
  short *psVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  
  uVar10 = *(ulonglong *)(param_2 + 6);
  puVar8 = param_2;
  if (7 < uVar10) {
    puVar8 = *(uint **)param_2;
  }
  lVar3 = *(longlong *)(param_2 + 4);
  lVar9 = lVar3 * 2 >> 1;
  if ((lVar9 < 2) || (0x19 < (*puVar8 & 0xffffffdf) - 0x3a0041)) {
    puVar7 = (uint *)FUN_1e5dcc7a4e0(puVar8,(short *)(lVar3 * 2 + (longlong)puVar8));
    if (puVar8 != puVar7) goto LAB_1e5dcc7a76f;
  }
  else if ((2 < lVar9) && (((short)puVar8[1] == 0x5c || ((short)puVar8[1] == 0x2f)))) {
LAB_1e5dcc7a76f:
    if (param_1 == param_2) {
      return param_1;
    }
    if (7 < uVar10) {
      param_2 = *(uint **)param_2;
    }
    FUN_1e5dcc854d0(param_1,param_2,lVar3);
    return param_1;
  }
  puVar8 = param_1;
  if (7 < *(ulonglong *)(param_1 + 6)) {
    puVar8 = *(uint **)param_1;
  }
  psVar1 = (short *)((longlong)puVar8 + *(longlong *)(param_1 + 4) * 2);
  puVar7 = param_2;
  if (7 < uVar10) {
    puVar7 = *(uint **)param_2;
  }
  puVar2 = (uint *)((longlong)puVar7 + lVar3 * 2);
  psVar5 = (short *)FUN_1e5dcc7a4e0(puVar8,psVar1);
  puVar6 = (uint *)FUN_1e5dcc7a4e0(puVar7,puVar2);
  if ((puVar7 != puVar6) && (iVar4 = FUN_1e5dcc7a5f0(puVar8,psVar5,puVar7,puVar6), iVar4 != 0)) {
    if (param_1 == param_2) {
      return param_1;
    }
    puVar8 = param_2 + 4;
    if (7 < *(ulonglong *)(param_2 + 6)) {
      param_2 = *(uint **)param_2;
    }
    FUN_1e5dcc854d0(param_1,param_2,*(undefined8 *)puVar8);
    return param_1;
  }
  if ((puVar6 == puVar2) || (((short)*puVar6 != 0x5c && ((short)*puVar6 != 0x2f)))) {
    if (psVar5 == psVar1) {
      if ((longlong)((longlong)psVar5 - (longlong)puVar8 & 0xfffffffffffffffeU) < 6)
      goto LAB_1e5dcc7a800;
    }
    else if ((psVar1[-1] == 0x5c) || (psVar1[-1] == 0x2f)) goto LAB_1e5dcc7a800;
    FUN_1e5dcc85370(param_1,0x5c);
  }
  else {
    uVar10 = (longlong)psVar5 - (longlong)puVar8 >> 1;
    if (*(ulonglong *)(param_1 + 4) < uVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc20e30();
    }
    *(ulonglong *)(param_1 + 4) = uVar10;
    puVar8 = param_1;
    if (7 < *(ulonglong *)(param_1 + 6)) {
      puVar8 = *(uint **)param_1;
    }
    *(short *)((longlong)puVar8 + uVar10 * 2) = 0;
  }
LAB_1e5dcc7a800:
  FUN_1e5dcc855f0(param_1,puVar6,(longlong)puVar2 - (longlong)puVar6 >> 1);
  return param_1;
}

