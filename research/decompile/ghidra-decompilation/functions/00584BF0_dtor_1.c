/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd184bf0
 * RVA: 0x584BF0
 * Ghidra symbol: dtor$1
 * Signature: undefined dtor$1(void)
 */

/* Library Function - Single Match
    int `public: virtual int __cdecl CMFCToolBar::SetButtons(unsigned int const * __ptr64,int,int)
   __ptr64'::`1'::dtor$1
   
   Library: Visual Studio 2010 Debug */

void `public:_virtual_int___cdecl_CMFCToolBar::SetButtons(unsigned_int_const*___ptr64,int,int)___ptr64'
     ::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x580) & 1) != 0) {
    *(uint *)(param_2 + 0x580) = *(uint *)(param_2 + 0x580) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x40);
  }
  return;
}

