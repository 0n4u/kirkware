// RVA 0x11e860  size 373 B  kind function
// class -
// symbol sub_1E5DCD1E860  category unclassified
// body is Hex-Rays output, unmodified: 0011e860.c
// RVA 0x11E860  EA 0x1E5DCD1E860  size 373
// name sub_1E5DCD1E860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1E860(_QWORD *a1, char a2)
{
  __int64 v3; // rcx
  __int64 i; // rdx
  __int64 *v5; // r8
  __int64 v6; // rax
  volatile signed __int32 *v7; // rbx
  _QWORD TlsValue[2]; // [rsp+20h] [rbp-39h] BYREF
  LPVOID lpTlsValue; // [rsp+30h] [rbp-29h]
  _QWORD v11[3]; // [rsp+38h] [rbp-21h] BYREF
  int v12; // [rsp+50h] [rbp-9h] BYREF
  __int64 (__fastcall ***v13)(); // [rsp+58h] [rbp-1h]
  __int64 v14; // [rsp+60h] [rbp+7h] BYREF
  volatile signed __int32 *v15; // [rsp+68h] [rbp+Fh]
  _QWORD v16[8]; // [rsp+70h] [rbp+17h] BYREF
  __int64 *v17; // [rsp+C0h] [rbp+67h] BYREF
  char v18; // [rsp+C8h] [rbp+6Fh] BYREF

  v11[0] = &v18;
  v11[1] = a1;
  v11[2] = a1;
  v14 = a1[1];
  v15 = (volatile signed __int32 *)a1[2];
  a1[1] = 0;
  a1[2] = 0;
  sub_1E5DCD04700(v16, a1 + 3);
  sub_1E5DCD1EBF0(v11);
  if ( a2 )
  {
    v17 = &v14;
    TlsValue[0] = v14;
    lpTlsValue = TlsGetValue(dword_1E5DD76E708);
    TlsValue[1] = TlsValue;
    TlsSetValue(dword_1E5DD76E708, TlsValue);
    v12 = 0;
    v13 = &off_1E5DD2FAA68;
    v3 = v14;
    for ( i = *(_QWORD *)(v14 + 32); i; i = *(_QWORD *)(v14 + 32) )
    {
      v5 = *(__int64 **)(v3 + 32);
      if ( v5 )
      {
        v6 = *v5;
        *(_QWORD *)(v3 + 32) = *v5;
        if ( !v6 )
          *(_QWORD *)(v3 + 40) = 0;
        *v5 = 0;
        v3 = v14;
      }
      (*(void (__fastcall **)(__int64, __int64, int *, _QWORD, _QWORD))(i + 8))(v3, i, &v12, 0, TlsValue[0]);
      v3 = v14;
    }
    TlsSetValue(dword_1E5DD76E708, lpTlsValue);
    sub_1E5DCD1FED0(&v17);
  }
  if ( v16[4] )
    (*(void (__fastcall **)(_QWORD *))v16[3])(v16);
  v7 = v15;
  if ( v15 )
  {
    if ( _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  return sub_1E5DCD1EBF0(v11);
}

