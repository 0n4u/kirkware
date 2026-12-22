// RVA 0x364140  size 241 B  kind function
// class -
// symbol sub_1E5DCF64140  category unclassified
// body is Hex-Rays output, unmodified: 00364140.c
// RVA 0x364140  EA 0x1E5DCF64140  size 241
// name sub_1E5DCF64140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF64140(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  char v3; // si
  void (__fastcall ***v4)(_QWORD, __int64); // rax
  void (__fastcall ***v5)(_QWORD, __int64); // rax
  __int64 v6; // rax
  unsigned __int8 v7; // bl
  void (__fastcall ***v8)(_QWORD, __int64); // rax
  _BYTE v10[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]

  if ( a1 )
  {
    v1 = *(_QWORD *)(a1 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
    v2 = v1;
    v11 = v1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
    v3 = 5;
  }
  else
  {
    v2 = sub_1E5DD09FDC8(1);
    v11 = v2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    v3 = 4;
    if ( v2 )
    {
      v4 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
      if ( v4 )
        (**v4)(v4, 1);
    }
    v1 = v11;
  }
  if ( (v3 & 1) != 0 )
  {
    if ( v1 )
    {
      v5 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
      if ( v5 )
        (**v5)(v5, 1);
    }
  }
  v6 = sub_1E5DCC21D70((__int64)v10);
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
  v8 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  if ( v8 )
    (**v8)(v8, 1);
  return v7;
}

