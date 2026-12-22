// RVA 0x106650  size 390 B  kind function
// class -
// symbol sub_1E5DCD06650  category unclassified
// body is Hex-Rays output, unmodified: 00106650.c
// RVA 0x106650  EA 0x1E5DCD06650  size 390
// name sub_1E5DCD06650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 (__fastcall **__fastcall sub_1E5DCD06650(__int64 (__fastcall ***a1)()))()
{
  __int64 (__fastcall **result)(); // rax
  __int64 (__fastcall **v3)(); // rbx
  unsigned __int64 v4; // rbp
  __int64 (__fastcall **v5)(); // rsi
  __int64 (__fastcall **i)(); // rdi
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 (__fastcall ***v11)(); // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-40h]
  __int64 v13; // [rsp+30h] [rbp-38h]
  unsigned __int64 v14; // [rsp+38h] [rbp-30h]
  unsigned __int64 v15; // [rsp+40h] [rbp-28h]

  result = *a1;
  v3 = a1[1];
  v4 = 0x6DB6DB6DB6DB6DB7LL * (v3 - *a1);
  if ( v4 <= 1 )
  {
    if ( !v4 )
    {
      if ( 0x6DB6DB6DB6DB6DB7LL * (a1[2] - result) )
      {
        v10 = 1;
        result = restinio::impl::empty_buf_t::vtable;
        do
        {
          *(_DWORD *)v3 = 0;
          v3[1] = (__int64 (__fastcall *)())restinio::impl::empty_buf_t::vtable;
          v3 += 7;
          --v10;
        }
        while ( v10 );
        a1[1] = v3;
      }
      else
      {
        v7 = operator_new(0x38u);
        v8 = v7;
        v11 = a1;
        v12 = v7;
        v13 = 1;
        v14 = v7;
        v9 = 1;
        do
        {
          *(_DWORD *)v8 = 0;
          *(_QWORD *)(v8 + 8) = restinio::impl::empty_buf_t::vtable;
          v8 += 56LL;
          --v9;
        }
        while ( v9 );
        v15 = v8;
        sub_1E5DCD0B3D0(*a1, a1[1], v7, a1, v11, v12, v13);
        v12 = 0;
        sub_1E5DCD0E030(a1, v7, 1, 1);
        return (__int64 (__fastcall **)())sub_1E5DCD10980(&v11);
      }
    }
  }
  else
  {
    v5 = result + 7;
    for ( i = result + 7; i != v3; i += 7 )
      result = (__int64 (__fastcall **)())(*(__int64 (__fastcall **)(__int64 (__fastcall **)(), _QWORD))i[1])(i + 1, 0);
    a1[1] = v5;
  }
  return result;
}

