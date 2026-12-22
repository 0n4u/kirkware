/* Ghidra decompilation of payload RVA 0xCC90.
   Recorded boundary 604 bytes; Ghidra body 604 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_0000cc90(float param_1,float param_2)

{
  uint uVar1;
  longlong lVar2;
  uint *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong unaff_GS_OFFSET;
  
  lVar2 = 0x270;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_DAT_007e4790 * 8)
               + 0x10) < _DAT_00b6e258) && (FUN_0049be68(), _DAT_00b6e258 == -1)) {
    uVar4 = FUN_0049d6d8();
    _DAT_00b6e1f4 = 0xffffffff;
    _DAT_00b6ce74 = (uint)uVar4;
    uVar5 = 1;
    do {
      uVar1 = ((uint)(uVar4 >> 0x1e) & 3 ^ (uint)uVar4) * 0x6c078965 + (int)uVar5;
      uVar4 = (ulonglong)uVar1;
      *(uint *)(&DAT_00b6ce74 + uVar5 * 4) = uVar1;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x270);
    _DAT_00b6ce70 = 0x270;
    FUN_0049bdfc();
  }
  if (_DAT_00b6ce70 == 0x270) {
    puVar3 = (uint *)0xb6ce78;
    do {
      uVar1 = (puVar3[-1] ^ *puVar3) & 0x7fffffff ^ puVar3[-1];
      puVar3[0x26f] = -(uint)((uVar1 & 1) != 0) & 0x9908b0df ^ puVar3[0x18c] ^ uVar1 >> 1;
      puVar3 = puVar3 + 1;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  else if (0x4df < _DAT_00b6ce70) {
    _DAT_00b6ce70 = 0;
    uVar5 = 0;
    uVar4 = 0x38c;
    do {
      uVar1 = (*(uint *)(uVar5 + 0xb6d834) ^ *(uint *)(uVar5 + 0xb6d838)) & 0x7fffffff ^
              *(uint *)(uVar5 + 0xb6d834);
      *(uint *)(&DAT_00b6ce74 + uVar5) =
           -(uint)((uVar1 & 1) != 0) & 0x9908b0df ^ *(uint *)(uVar5 + 0xb6de68) ^ uVar1 >> 1;
      uVar5 = uVar5 + 4;
    } while (uVar5 < 0x38c);
    do {
      uVar1 = (*(uint *)(uVar4 + 0xb6d834) ^ *(uint *)(uVar4 + 0xb6d838)) & 0x7fffffff ^
              *(uint *)(uVar4 + 0xb6d834);
      *(uint *)(&DAT_00b6ce74 + uVar4) =
           -(uint)((uVar1 & 1) != 0) & 0x9908b0df ^ uVar1 >> 1 ^ *(uint *)(uVar4 + 0xb6cae8);
      uVar4 = uVar4 + 4;
    } while (uVar4 < 0x9bc);
    uVar1 = (_DAT_00b6e1f0 ^ _DAT_00b6ce74) & 0x7fffffff ^ _DAT_00b6e1f0;
    _DAT_00b6d830 = -(uint)((uVar1 & 1) != 0) & 0x9908b0df ^ uVar1 >> 1 ^ _DAT_00b6d4a4;
  }
  uVar4 = (ulonglong)_DAT_00b6ce70;
  _DAT_00b6ce70 = _DAT_00b6ce70 + 1;
  uVar1 = *(uint *)(&DAT_00b6ce74 + uVar4 * 4) >> 0xb & _DAT_00b6e1f4 ^
          *(uint *)(&DAT_00b6ce74 + uVar4 * 4);
  uVar1 = (uVar1 & 0xff3a58ad) << 7 ^ uVar1;
  uVar1 = (uVar1 & 0xffffdf8c) << 0xf ^ uVar1;
  return (float)((uVar1 >> 0x12 ^ uVar1) >> 8) * _DAT_0068314c * (param_2 - param_1) + param_1;
}

