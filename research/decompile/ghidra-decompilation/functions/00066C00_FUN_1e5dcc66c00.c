/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66c00
 * RVA: 0x66C00
 * Ghidra symbol: FUN_1e5dcc66c00
 * Signature: undefined FUN_1e5dcc66c00(void)
 */

undefined8 * FUN_1e5dcc66c00(undefined8 *param_1,uint param_2)

{
  if ((param_2 & 2) != 0) {
    _eh_vector_destructor_iterator_(param_1,0x20,param_1[-1],LZMA::Bootil::Buffer::~Buffer);
    if ((param_2 & 1) != 0) {
      thunk_FUN_1e5dcd2e250(param_1 + -1,param_1[-1] * 0x20 + 8);
    }
    return param_1 + -1;
  }
  *param_1 = &LZMA::Bootil::Buffer::_vftable_;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x20);
  }
  return param_1;
}

