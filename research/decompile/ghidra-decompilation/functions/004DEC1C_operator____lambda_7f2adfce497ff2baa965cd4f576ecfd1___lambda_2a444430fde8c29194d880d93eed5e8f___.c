/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0dec1c
 * RVA: 0x4DEC1C
 * Ghidra symbol: operator()<<lambda_7f2adfce497ff2baa965cd4f576ecfd1>,<lambda_2a444430fde8c29194d880d93eed5e8f>&___ptr64,<lambda_8dff2cf36a5417162780cd64fa2883ef>&___ptr64>
 * Signature: void __thiscall operator()<<lambda_7f2adfce497ff2baa965cd4f576ecfd1>,<lambda_2a444430fde8c29194d880d93eed5e8f>&___ptr64,<lambda_8dff2cf36a5417162780cd64fa2883ef>&___ptr64>(__crt_seh_guarded_call<void> * this, <lambda_7f2adfce497ff2baa965cd4f576ecfd1> * param_1, <lambda_2a444430fde8c29194d880d93eed5e8f> * param_2, <lambda_8dff2cf36a5417162780cd64fa2883ef> * param_3)
 */

/* Library Function - Single Match
    public: void __cdecl __crt_seh_guarded_call<void>::operator()<class
   <lambda_7f2adfce497ff2baa965cd4f576ecfd1>,class <lambda_2a444430fde8c29194d880d93eed5e8f> &
   __ptr64,class <lambda_8dff2cf36a5417162780cd64fa2883ef> & __ptr64>(class
   <lambda_7f2adfce497ff2baa965cd4f576ecfd1> && __ptr64,class
   <lambda_2a444430fde8c29194d880d93eed5e8f> & __ptr64,class
   <lambda_8dff2cf36a5417162780cd64fa2883ef> & __ptr64) __ptr64
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __thiscall
__crt_seh_guarded_call<void>::
operator()<<lambda_7f2adfce497ff2baa965cd4f576ecfd1>,<lambda_2a444430fde8c29194d880d93eed5e8f>&___ptr64,<lambda_8dff2cf36a5417162780cd64fa2883ef>&___ptr64>
          (__crt_seh_guarded_call<void> *this,<lambda_7f2adfce497ff2baa965cd4f576ecfd1> *param_1,
          <lambda_2a444430fde8c29194d880d93eed5e8f> *param_2,
          <lambda_8dff2cf36a5417162780cd64fa2883ef> *param_3)

{
  <lambda_2a444430fde8c29194d880d93eed5e8f>::operator()(param_2);
  *(uint *)(**(longlong **)param_3 + 0x3a8) = *(uint *)(**(longlong **)param_3 + 0x3a8) & 0xffffffef
  ;
  return;
}

