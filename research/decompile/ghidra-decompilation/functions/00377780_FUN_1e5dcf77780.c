/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf77780
 * RVA: 0x377780
 * Ghidra symbol: FUN_1e5dcf77780
 * Signature: undefined FUN_1e5dcf77780(void)
 */

undefined8 * FUN_1e5dcf77780(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  if (param_1 == 0) {
    return (undefined8 *)0x23;
  }
  lVar2 = *(longlong *)(param_1 + 0x90);
  if (lVar2 == 0) {
    return (undefined8 *)0x6;
  }
  lVar3 = *(longlong *)(lVar2 + 0x10);
  puVar9 = (undefined8 *)0x0;
  iVar1 = *(int *)(*(longlong *)(lVar2 + 0x18) + 0x40);
  if (iVar1 < 1) {
    puVar6 = puVar9;
    if (iVar1 < 0) {
      puVar9 = (undefined8 *)0x6;
      goto LAB_1e5dcf77827;
    }
LAB_1e5dcf77857:
    if ((int)puVar9 != 0) {
LAB_1e5dcf77827:
      if (param_2 == (undefined8 *)0x0) {
        return puVar9;
      }
      *param_2 = 0;
      return puVar9;
    }
  }
  else {
    puVar6 = (undefined8 *)(**(code **)(lVar3 + 8))(lVar3,iVar1);
    puVar9 = (undefined8 *)0x40;
    if (puVar6 == (undefined8 *)0x0) goto LAB_1e5dcf77857;
    FUN_1e5dd16b110(puVar6,0,(longlong)iVar1);
  }
  puVar6[1] = param_1;
  puVar9 = *(undefined8 **)(param_1 + 0x90);
  lVar2 = puVar9[3];
  lVar4 = puVar9[2];
  *puVar6 = puVar9[1];
  puVar7 = (undefined8 *)(**(code **)(lVar4 + 8))(lVar4,0x38);
  if (puVar7 != (undefined8 *)0x0) {
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar10 = (undefined8 *)0x0;
    puVar7[2] = 0;
    puVar7[3] = 0;
    puVar7[4] = 0;
    puVar7[5] = 0;
    puVar7[6] = 0;
    puVar6[0x1e] = puVar7;
    if ((*(uint *)*puVar9 & 0x200) == 0) {
      plVar8 = (longlong *)(**(code **)(lVar4 + 8))(lVar4,0xb0);
      if (plVar8 == (longlong *)0x0) {
        puVar10 = (undefined8 *)0x40;
      }
      else {
        FUN_1e5dd16b110(plVar8 + 1,0,0xa8);
        *plVar8 = lVar4;
        *puVar7 = plVar8;
      }
      if ((int)puVar10 == 0) goto LAB_1e5dcf7791a;
    }
    else {
LAB_1e5dcf7791a:
      if (*(code **)(lVar2 + 0x68) != (code *)0x0) {
        uVar5 = (**(code **)(lVar2 + 0x68))(puVar6);
        puVar10 = (undefined8 *)(ulonglong)uVar5;
      }
    }
    if ((*(uint *)(puVar6[1] + 8) & 0x10000) == 0) {
      if ((int)puVar10 == 0) {
LAB_1e5dcf7797b:
        puVar6[2] = *(undefined8 *)(param_1 + 0x78);
        *(undefined8 **)(param_1 + 0x78) = puVar6;
        if (param_2 == (undefined8 *)0x0) {
          return puVar10;
        }
        *param_2 = puVar6;
        return puVar10;
      }
      goto LAB_1e5dcf7799c;
    }
    puVar9 = (undefined8 *)(**(code **)(lVar4 + 8))(lVar4,0x48);
    if (puVar9 != (undefined8 *)0x0) {
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar10 = (undefined8 *)0x0;
      puVar9[2] = 0;
      puVar9[3] = 0;
      puVar9[4] = 0;
      puVar9[5] = 0;
      puVar9[6] = 0;
      puVar9[7] = 0;
      puVar9[8] = 0;
      puVar6[0x1d] = puVar9;
      goto LAB_1e5dcf7797b;
    }
  }
  puVar10 = (undefined8 *)0x40;
LAB_1e5dcf7799c:
  FUN_1e5dcf7bf30(puVar6);
  (**(code **)(lVar3 + 0x10))(lVar3,puVar6);
  return puVar10;
}

