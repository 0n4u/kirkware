/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf47b00
 * RVA: 0x347B00
 * Ghidra symbol: FUN_1e5dcf47b00
 * Signature: undefined FUN_1e5dcf47b00(void)
 */

void FUN_1e5dcf47b00(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  undefined8 *_Buf1;
  ulonglong uVar8;
  undefined8 ******_Buf2;
  undefined8 *puVar9;
  longlong lVar10;
  ulonglong _Size;
  longlong lVar11;
  longlong lVar12;
  undefined8 *****local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  
  uVar8 = param_2 - param_1 >> 6;
  lVar11 = param_2 - param_1 >> 7;
  if (0 < lVar11) {
    lVar10 = (longlong)(uVar8 - 1) >> 1;
    puVar9 = (undefined8 *)(lVar11 * 0x40 + 0x30 + param_1);
    do {
      local_78 = (undefined8 *****)puVar9[-0xe];
      uStack_70 = puVar9[-0xd];
      puVar1 = puVar9 + -8;
      lVar11 = lVar11 + -1;
      local_68 = puVar9[-0xc];
      uStack_60 = puVar9[-0xb];
      puVar9[-0xb] = 0xf;
      *(undefined1 *)(puVar9 + -0xe) = 0;
      puVar9[-0xc] = 0;
      local_58 = *(undefined4 *)(puVar9 + -10);
      uStack_54 = *(undefined4 *)((longlong)puVar9 + -0x4c);
      uStack_50 = *(undefined4 *)(puVar9 + -9);
      uStack_4c = *(undefined4 *)((longlong)puVar9 + -0x44);
      local_48 = *puVar1;
      uStack_40 = puVar9[-7];
      *(undefined1 *)(puVar9 + -10) = 0;
      *puVar1 = 0;
      puVar9[-7] = 0xf;
      lVar2 = lVar11;
      while (lVar2 < lVar10) {
        lVar7 = (lVar2 * 2 + 2) * 0x40 + param_1;
        cVar5 = FUN_1e5dcc2e140(lVar7,lVar7 + -0x40);
        lVar12 = lVar2 * 2 + 2 + ((longlong)cVar5 >> 0x3f);
        lVar7 = lVar12 * 0x40 + param_1;
        lVar2 = lVar2 * 0x40 + param_1;
        FUN_1e5dcc1eb30(lVar2,lVar7);
        FUN_1e5dcc1eb30(lVar2 + 0x20,lVar7 + 0x20);
        lVar2 = lVar12;
      }
      uVar4 = local_68;
      if ((lVar2 == lVar10) && ((uVar8 & 1) == 0)) {
        lVar2 = lVar2 * 0x40 + param_1;
        FUN_1e5dcc1eb30(lVar2,param_1 + -0x40 + uVar8 * 0x40);
        FUN_1e5dcc1eb30(lVar2 + 0x20,param_1 + -0x20 + uVar8 * 0x40);
        lVar2 = uVar8 - 1;
        uVar4 = local_68;
      }
      while (local_68 = uVar4, lVar11 < lVar2) {
        lVar7 = lVar2 + -1 >> 1;
        puVar9 = (undefined8 *)(lVar7 * 0x40 + param_1);
        _Buf2 = &local_78;
        if (0xf < uStack_60) {
          _Buf2 = (undefined8 ******)local_78;
        }
        uVar3 = puVar9[2];
        _Buf1 = puVar9;
        if (0xf < (ulonglong)puVar9[3]) {
          _Buf1 = (undefined8 *)*puVar9;
        }
        _Size = uVar3;
        if (uVar4 < uVar3) {
          _Size = uVar4;
        }
        iVar6 = memcmp(_Buf1,_Buf2,_Size);
        if (iVar6 == 0) {
          if (uVar4 <= uVar3) break;
        }
        else if (-1 < iVar6) break;
        lVar2 = lVar2 * 0x40 + param_1;
        FUN_1e5dcc1eb30(lVar2,puVar9);
        FUN_1e5dcc1eb30(lVar2 + 0x20,puVar9 + 4);
        lVar2 = lVar7;
        uVar4 = local_68;
      }
      lVar2 = lVar2 * 0x40 + param_1;
      FUN_1e5dcc1eb30(lVar2,&local_78);
      FUN_1e5dcc1eb30(lVar2 + 0x20,&local_58);
      FUN_1e5dccea930(&local_78);
      puVar9 = puVar1;
    } while (0 < lVar11);
  }
  return;
}

