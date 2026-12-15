/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee7b00
 * RVA: 0x2E7B00
 * Ghidra symbol: FUN_1e5dcee7b00
 * Signature: undefined FUN_1e5dcee7b00(void)
 */

byte * FUN_1e5dcee7b00(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  longlong local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulonglong uStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  ulonglong uStack_48;
  byte local_40;
  
  if ((param_1 != param_2) && (pbVar6 = param_1 + 0x50, pbVar6 != param_2)) {
    pbVar8 = param_1 + 0x68;
    do {
      local_80 = *(longlong *)(pbVar8 + -0x10);
      uStack_78 = *(undefined8 *)(pbVar8 + -8);
      iVar2 = *(int *)pbVar6;
      local_70 = *(undefined8 *)pbVar8;
      uStack_68 = *(ulonglong *)(pbVar8 + 8);
      pbVar8[8] = 0xf;
      pbVar8[9] = 0;
      pbVar8[10] = 0;
      pbVar8[0xb] = 0;
      pbVar8[0xc] = 0;
      pbVar8[0xd] = 0;
      pbVar8[0xe] = 0;
      pbVar8[0xf] = 0;
      pbVar8[-0x10] = 0;
      pbVar8[0] = 0;
      pbVar8[1] = 0;
      pbVar8[2] = 0;
      pbVar8[3] = 0;
      pbVar8[4] = 0;
      pbVar8[5] = 0;
      pbVar8[6] = 0;
      pbVar8[7] = 0;
      local_60 = *(undefined4 *)(pbVar8 + 0x10);
      uStack_5c = *(undefined4 *)(pbVar8 + 0x14);
      uStack_58 = *(undefined4 *)(pbVar8 + 0x18);
      uStack_54 = *(undefined4 *)(pbVar8 + 0x1c);
      local_50 = *(undefined8 *)(pbVar8 + 0x20);
      uStack_48 = *(ulonglong *)(pbVar8 + 0x28);
      pbVar8[0x10] = 0;
      pbVar8[0x20] = 0;
      pbVar8[0x21] = 0;
      pbVar8[0x22] = 0;
      pbVar8[0x23] = 0;
      pbVar8[0x24] = 0;
      pbVar8[0x25] = 0;
      pbVar8[0x26] = 0;
      pbVar8[0x27] = 0;
      pbVar8[0x28] = 0xf;
      pbVar8[0x29] = 0;
      pbVar8[0x2a] = 0;
      pbVar8[0x2b] = 0;
      pbVar8[0x2c] = 0;
      pbVar8[0x2d] = 0;
      pbVar8[0x2e] = 0;
      pbVar8[0x2f] = 0;
      bVar1 = pbVar8[0x30];
      if (bVar1 == param_1[0x48]) {
        if (DAT_1e5dd76c840 == '\0') {
          bVar3 = iVar2 < *(int *)param_1;
        }
        else {
          bVar3 = *(int *)param_1 < iVar2;
        }
      }
      else {
        bVar3 = param_1[0x48] < bVar1;
      }
      pbVar7 = pbVar8 + 0x30;
      pbVar5 = pbVar6;
      local_40 = bVar1;
      cVar4 = DAT_1e5dd76c840;
      if (bVar3) {
        if (pbVar6 != param_1) {
          pbVar5 = pbVar8 + 0x60;
          do {
            pbVar7 = pbVar5 + -200;
            *(undefined4 *)(pbVar5 + -0x78) = *(undefined4 *)(pbVar5 + -200);
            FUN_1e5dcc1eb30(pbVar5 + -0x70,pbVar5 + -0xc0);
            FUN_1e5dcc1eb30(pbVar5 + -0x50,pbVar5 + -0xa0);
            pbVar5[-0x30] = pbVar5[-0x80];
            pbVar5 = pbVar5 + -0x50;
          } while (pbVar7 != param_1);
        }
        *(int *)param_1 = iVar2;
        FUN_1e5dcc1eb30(param_1 + 8,&local_80);
        FUN_1e5dcc1eb30(param_1 + 0x28,&local_60);
        param_1[0x48] = local_40;
      }
      else {
        while( true ) {
          if (bVar1 == pbVar7[-0x50]) {
            if (cVar4 == '\0') {
              bVar3 = iVar2 < *(int *)(pbVar7 + -0x98);
            }
            else {
              bVar3 = *(int *)(pbVar7 + -0x98) < iVar2;
            }
          }
          else {
            bVar3 = pbVar7[-0x50] < bVar1;
          }
          if (!bVar3) break;
          *(undefined4 *)pbVar5 = *(undefined4 *)(pbVar7 + -0x98);
          FUN_1e5dcc1eb30(pbVar5 + 8,pbVar7 + -0x90);
          FUN_1e5dcc1eb30(pbVar5 + 0x28,pbVar7 + -0x70);
          cVar4 = DAT_1e5dd76c840;
          pbVar5[0x48] = pbVar7[-0x50];
          pbVar5 = pbVar7 + -0x98;
          pbVar7 = pbVar7 + -0x50;
        }
        *(int *)pbVar5 = iVar2;
        FUN_1e5dcc1eb30(pbVar5 + 8,&local_80);
        FUN_1e5dcc1eb30(pbVar5 + 0x28,&local_60);
        pbVar5[0x48] = local_40;
      }
      if (0xf < uStack_48) {
        if ((0xfff < uStack_48 + 1) &&
           (0x1f < (CONCAT44(uStack_5c,local_60) - *(longlong *)(CONCAT44(uStack_5c,local_60) + -8))
                   - 8U)) goto LAB_1e5dcee7d9b;
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < uStack_68) {
        if ((0xfff < uStack_68 + 1) && (0x1f < (local_80 - *(longlong *)(local_80 + -8)) - 8U)) {
LAB_1e5dcee7d9b:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      pbVar6 = pbVar6 + 0x50;
      pbVar8 = pbVar8 + 0x50;
    } while (pbVar6 != param_2);
  }
  return param_2;
}

