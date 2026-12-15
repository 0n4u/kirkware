/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc0cc90
 * RVA: 0xCC90
 * Ghidra symbol: FUN_1e5dcc0cc90
 * Signature: undefined FUN_1e5dcc0cc90(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_1e5dcc0cc90(float param_1,float param_2)

{
  uint uVar1;
  longlong lVar2;
  uint *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong unaff_GS_OFFSET;
  
  lVar2 = 0x270;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x10) < DAT_1e5dd76e258) && (FUN_1e5dd09be68(), DAT_1e5dd76e258 == -1)) {
    uVar4 = FUN_1e5dd09d6d8();
    _DAT_1e5dd76e1f4 = 0xffffffff;
    DAT_1e5dd76ce74 = (uint)uVar4;
    uVar5 = 1;
    do {
      uVar1 = ((uint)(uVar4 >> 0x1e) & 3 ^ (uint)uVar4) * 0x6c078965 + (int)uVar5;
      uVar4 = (ulonglong)uVar1;
      (&DAT_1e5dd76ce74)[uVar5] = uVar1;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x270);
    DAT_1e5dd76ce70 = 0x270;
    _Init_thread_footer();
  }
  if (DAT_1e5dd76ce70 == 0x270) {
    puVar3 = &DAT_1e5dd76ce78;
    do {
      uVar1 = (puVar3[-1] ^ *puVar3) & 0x7fffffff ^ puVar3[-1];
      puVar3[0x26f] = -(uint)((uVar1 & 1) != 0) & 0x9908b0df ^ puVar3[0x18c] ^ uVar1 >> 1;
      puVar3 = puVar3 + 1;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  else if (0x4df < DAT_1e5dd76ce70) {
    DAT_1e5dd76ce70 = 0;
    uVar5 = 0;
    uVar4 = 0x38c;
    do {
      uVar1 = (*(uint *)((longlong)&DAT_1e5dd76d834 + uVar5) ^
              *(uint *)((longlong)&DAT_1e5dd76d838 + uVar5)) & 0x7fffffff ^
              *(uint *)((longlong)&DAT_1e5dd76d834 + uVar5);
      *(uint *)((longlong)&DAT_1e5dd76ce74 + uVar5) =
           -(uint)((uVar1 & 1) != 0) & 0x9908b0df ^ *(uint *)((longlong)&DAT_1e5dd76de68 + uVar5) ^
           uVar1 >> 1;
      uVar5 = uVar5 + 4;
    } while (uVar5 < 0x38c);
    do {
      uVar1 = (*(uint *)((longlong)&DAT_1e5dd76d834 + uVar4) ^
              *(uint *)((longlong)&DAT_1e5dd76d838 + uVar4)) & 0x7fffffff ^
              *(uint *)((longlong)&DAT_1e5dd76d834 + uVar4);
      *(uint *)((longlong)&DAT_1e5dd76ce74 + uVar4) =
           -(uint)((uVar1 & 1) != 0) & 0x9908b0df ^ uVar1 >> 1 ^ *(uint *)(uVar4 + 0x1e5dd76cae8);
      uVar4 = uVar4 + 4;
    } while (uVar4 < 0x9bc);
    uVar1 = (DAT_1e5dd76e1f0 ^ DAT_1e5dd76ce74) & 0x7fffffff ^ DAT_1e5dd76e1f0;
    _DAT_1e5dd76d830 = -(uint)((uVar1 & 1) != 0) & 0x9908b0df ^ uVar1 >> 1 ^ _DAT_1e5dd76d4a4;
  }
  uVar4 = (ulonglong)DAT_1e5dd76ce70;
  DAT_1e5dd76ce70 = DAT_1e5dd76ce70 + 1;
  uVar1 = (&DAT_1e5dd76ce74)[uVar4] >> 0xb & _DAT_1e5dd76e1f4 ^ (&DAT_1e5dd76ce74)[uVar4];
  uVar1 = (uVar1 & 0xff3a58ad) << 7 ^ uVar1;
  uVar1 = (uVar1 & 0xffffdf8c) << 0xf ^ uVar1;
  return (float)((uVar1 >> 0x12 ^ uVar1) >> 8) * 5.9604645e-08 * (param_2 - param_1) + param_1;
}

