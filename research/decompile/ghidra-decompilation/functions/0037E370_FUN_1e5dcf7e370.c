/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7e370
 * RVA: 0x37E370
 * Ghidra symbol: FUN_1e5dcf7e370
 * Signature: undefined FUN_1e5dcf7e370(void)
 */

undefined8 *
FUN_1e5dcf7e370(longlong param_1,undefined8 *param_2,byte *param_3,undefined4 param_4,int param_5,
               int *param_6,undefined8 *param_7)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int *piVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  puVar6 = (undefined8 *)0x0;
  lVar3 = *(longlong *)(param_1 + 0x10);
  iVar1 = *(int *)(lVar2 + 0x38);
  if (iVar1 < 1) {
    puVar5 = puVar6;
    puVar9 = puVar6;
    if (-1 < iVar1) goto LAB_1e5dcf7e3ef;
    puVar9 = (undefined8 *)0x6;
  }
  else {
    puVar5 = (undefined8 *)(**(code **)(lVar3 + 8))(lVar3,iVar1);
    puVar9 = (undefined8 *)0x40;
    if (puVar5 == (undefined8 *)0x0) {
LAB_1e5dcf7e3ef:
      if ((int)puVar9 != 0) goto LAB_1e5dcf7e44c;
    }
    else {
      FUN_1e5dd16b110(puVar5,0,(longlong)iVar1);
    }
    puVar5[0x12] = param_1;
    puVar5[0x13] = lVar3;
    puVar5[0x14] = *param_2;
    if (*param_3 != 0) {
      *(uint *)(puVar5 + 1) = *(uint *)(puVar5 + 1) | 0x400;
    }
    puVar6 = (undefined8 *)(**(code **)(lVar3 + 8))(lVar3);
    if (puVar6 == (undefined8 *)0x0) {
      puVar9 = (undefined8 *)0x40;
    }
    else {
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar9 = (undefined8 *)0x0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6[4] = 0;
      puVar6[5] = 0;
      puVar6[6] = 0;
      puVar6[7] = 0;
      puVar6[8] = 0;
      puVar6[9] = 0;
      puVar6[10] = 0;
      puVar6[0xb] = 0;
      puVar6[0xc] = 0;
      puVar5[0x1a] = puVar6;
      puVar6[10] = 0;
      if (0 < param_5) {
        lVar8 = 0;
        piVar7 = param_6;
        do {
          if (*(longlong *)(puVar5[0x1a] + 0x50) != 0) break;
          if (*piVar7 == 0x696e6372) {
            *(undefined8 *)(puVar5[0x1a] + 0x50) = *(undefined8 *)(piVar7 + 2);
          }
          lVar8 = lVar8 + 1;
          piVar7 = piVar7 + 4;
        } while (lVar8 < param_5);
      }
      *(undefined4 *)(puVar5[0x1a] + 0x5c) = 0xffffffff;
      if (*(code **)(lVar2 + 0x48) != (code *)0x0) {
        uVar4 = (**(code **)(lVar2 + 0x48))(*param_2,puVar5,param_4,(longlong)param_5,param_6);
        puVar9 = (undefined8 *)(ulonglong)uVar4;
      }
      *param_2 = puVar5[0x14];
      *param_3 = (byte)(*(uint *)(puVar5 + 1) >> 10) & 1;
      if ((int)puVar9 == 0) {
        uVar4 = FUN_1e5dcf7bbd0(puVar5);
        puVar10 = puVar5;
        if ((uVar4 == 0) || ((char)uVar4 == '&')) goto LAB_1e5dcf7e487;
        puVar9 = (undefined8 *)(ulonglong)uVar4;
      }
    }
  }
LAB_1e5dcf7e44c:
  FUN_1e5dcf7b8d0(puVar5,lVar3);
  if (*(code **)(lVar2 + 0x50) != (code *)0x0) {
    (**(code **)(lVar2 + 0x50))(puVar5);
  }
  if (puVar6 != (undefined8 *)0x0) {
    (**(code **)(lVar3 + 0x10))(lVar3,puVar6);
  }
  puVar10 = (undefined8 *)0x0;
  if (puVar5 != (undefined8 *)0x0) {
    (**(code **)(lVar3 + 0x10))(lVar3,puVar5);
  }
LAB_1e5dcf7e487:
  *param_7 = puVar10;
  return puVar9;
}

