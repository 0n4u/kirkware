/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66d10
 * RVA: 0x66D10
 * Ghidra symbol: FUN_1e5dcc66d10
 * Signature: undefined FUN_1e5dcc66d10(void)
 */

undefined8 * FUN_1e5dcc66d10(undefined8 *param_1,ulonglong param_2)

{
  if ((param_2 & 2) != 0) {
    _eh_vector_destructor_iterator_(param_1,0x20,param_1[-1],LZMA::Bootil::AutoBuffer::~AutoBuffer);
    if ((param_2 & 1) != 0) {
      thunk_FUN_1e5dcd2e250(param_1 + -1,param_1[-1] * 0x20 + 8);
    }
    return param_1 + -1;
  }
  *param_1 = &LZMA::Bootil::AutoBuffer::_vftable_;
  if (param_1[1] != 0) {
    thunk_FUN_1e5dd0e06e0();
    param_1[1] = 0;
  }
  *param_1 = &LZMA::Bootil::Buffer::_vftable_;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x20);
  }
  return param_1;
}

