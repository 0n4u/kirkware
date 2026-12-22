/* Ghidra decompilation of payload RVA 0x4D14DC.
   Recorded boundary 477 bytes; Ghidra body 477 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_004d14dc(byte *param_1,int param_2)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined2 *puVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  ulonglong uVar8;
  byte *pbVar9;
  uint uVar10;
  ulonglong uVar11;
  bool bVar12;
  ulonglong uStackX_8;
  undefined2 *puStackX_20;
  
  puVar6 = (undefined2 *)0x0;
  puVar7 = puVar6;
  if (param_1[0x3a] == 0) {
    puVar2 = *(undefined8 **)(param_1 + 0x80);
    *(undefined8 **)(param_1 + 0x80) = puVar2 + 1;
    puVar7 = (undefined2 *)*puVar2;
    if (puVar7 == (undefined2 *)0x0) {
      puVar5 = (undefined4 *)FUN_004c5c70();
      *puVar5 = 0x16;
      FUN_004c1fd4();
      return 0;
    }
    if ((*param_1 & 1) != 0) {
      *(undefined8 **)(param_1 + 0x80) = puVar2 + 2;
      uVar8 = (ulonglong)*(uint *)(puVar2 + 1);
      if (uVar8 == 0) {
        if ((*param_1 & 4) != 0) {
          if (*(longlong *)(param_1 + 0x18) != *(longlong *)(param_1 + 0x10)) {
            *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
          }
LAB_004d1578:
          *puVar7 = 0;
        }
LAB_004d157c:
        puVar5 = (undefined4 *)FUN_004c5c70();
        *puVar5 = 0xc;
        return 0;
      }
      goto LAB_004d158d;
    }
  }
  uVar8 = 0xffffffffffffffff;
LAB_004d158d:
  puVar3 = *(undefined2 **)(param_1 + 0x40);
  uVar11 = uVar8;
  uStackX_8 = uVar8;
  puStackX_20 = puVar7;
  if ((param_2 != 0) && (uVar8 != 0xffffffffffffffff)) {
    uVar11 = uVar8 - 1;
    uStackX_8 = uVar11;
  }
  while( true ) {
    if ((puVar3 != (undefined2 *)0x0) && (puVar6 == puVar3)) goto LAB_004d1682;
    pbVar9 = *(byte **)(param_1 + 0x18);
    if (pbVar9 == *(byte **)(param_1 + 0x10)) {
      uVar10 = 0xffffffff;
      goto LAB_004d1668;
    }
    bVar1 = *pbVar9;
    uVar10 = (uint)bVar1;
    pbVar9 = pbVar9 + 1;
    *(byte **)(param_1 + 0x18) = pbVar9;
    if (param_2 != 0) break;
LAB_004d1617:
    if (param_1[0x3a] == 0) {
      if (uVar11 == 0) {
        if (uVar8 != 0xffffffffffffffff) goto LAB_004d1578;
        goto LAB_004d157c;
      }
      cVar4 = FUN_004d240c(param_1,puVar7,uVar8,&puStackX_20,&uStackX_8,bVar1);
      uVar11 = uStackX_8;
      if (cVar4 == '\0') goto LAB_004d1682;
    }
    puVar6 = (undefined2 *)((longlong)puVar6 + 1);
  }
  if (param_2 == 1) {
    if (4 < bVar1 - 9) {
      bVar12 = bVar1 == 0x20;
      goto LAB_004d1615;
    }
  }
  else if (param_2 == 8) {
    bVar12 = (param_1[(ulonglong)(bVar1 >> 3) + 0x54] & (byte)(1 << (bVar1 & 7))) == 0;
LAB_004d1615:
    if (!bVar12) goto LAB_004d1617;
  }
LAB_004d1668:
  if ((pbVar9 != *(byte **)(param_1 + 8)) &&
     ((pbVar9 != *(byte **)(param_1 + 0x10) || (uVar10 != 0xffffffff)))) {
    *(byte **)(param_1 + 0x18) = pbVar9 + -1;
  }
LAB_004d1682:
  if ((puVar6 != (undefined2 *)0x0) &&
     (((param_2 != 0 || (puVar6 == puVar3)) || ((*param_1 & 4) != 0)))) {
    if ((param_1[0x3a] == 0) && (param_2 != 0)) {
      *puStackX_20 = 0;
    }
    return 1;
  }
  return 0;
}

