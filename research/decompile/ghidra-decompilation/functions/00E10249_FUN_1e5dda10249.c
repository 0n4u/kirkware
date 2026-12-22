/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda10249
 * RVA: 0xE10249
 * Ghidra symbol: FUN_1e5dda10249
 * Signature: undefined FUN_1e5dda10249(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda10249(longlong param_1,undefined8 param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 in_AL;
  undefined1 extraout_AL;
  byte in_AH;
  byte extraout_AH;
  undefined2 in_register_00000002;
  undefined2 extraout_var;
  undefined4 in_register_00000004;
  undefined4 extraout_var_00;
  undefined8 uVar4;
  undefined2 uVar5;
  undefined6 uVar6;
  undefined1 *puVar7;
  undefined1 *unaff_RSI;
  undefined4 *unaff_RDI;
  undefined4 *puVar8;
  char cVar9;
  undefined1 in_SF;
  float10 in_ST0;
  float10 in_ST6;
  
  uVar6 = (undefined6)((ulonglong)param_2 >> 0x10);
  uVar5 = (undefined2)param_2;
  puVar3 = (undefined1 *)register0x00000020;
  do {
    puVar7 = puVar3;
    *(ulonglong *)(puVar7 + -8) =
         CONCAT44(in_register_00000004,CONCAT22(in_register_00000002,CONCAT11(in_AH,in_AL)));
    if ((bool)in_SF) {
      *(undefined1 *)unaff_RDI = *unaff_RSI;
      unaff_RSI = unaff_RSI + 1;
      puVar8 = (undefined4 *)((longlong)unaff_RDI + 1);
    }
    else {
      cVar9 = CONCAT22(in_register_00000002,CONCAT11(in_AH,in_AL)) == 0x4cbab74b;
      uVar4 = CONCAT62((int6)((ulonglong)param_1 >> 0x10),CONCAT11(0x21,(char)param_1));
      *(undefined8 *)(puVar7 + -0x10) = 0x1e5dda1029e;
      func_0x01e57fdb5580();
      param_1 = CONCAT62((int6)((ulonglong)uVar4 >> 0x10),CONCAT11(0x69,(char)uVar4)) + -1;
      in_AL = extraout_AL;
      in_AH = extraout_AH;
      in_register_00000002 = extraout_var;
      in_register_00000004 = extraout_var_00;
      puVar8 = unaff_RDI;
      if (param_1 == 0 || cVar9 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    in_SF = false;
    unaff_RDI = puVar8 + 1;
    uVar2 = in(uVar5);
    *puVar8 = uVar2;
    *(undefined2 *)(puVar7 + -10) = 0xf632;
    puVar3 = puVar7 + -10;
  } while (in_ST0 == in_ST6);
  *(uint *)(puVar7 + CONCAT62(uVar6,uVar5) + 0x50) =
       (*(int *)(puVar7 + CONCAT62(uVar6,uVar5) + 0x50) + 0xbad3aa6) - (uint)((in_AH & 1) != 0);
  pcVar1 = (char *)(CONCAT62(uVar6,uVar5) + -0x42ff472f);
  *pcVar1 = *pcVar1 + (char)((ulonglong)param_1 >> 8);
  DAT_1e5fc9d654b = DAT_1e5fc9d654b + '\x01';
  FUN_1e5ddae0c14(param_1,*(undefined8 *)(puVar7 + 0x56));
  return;
}

