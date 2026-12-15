// RVA 0x405420  size 312 B  kind function
// class -
// symbol sub_1E5DD005420  category unclassified
// body is Hex-Rays output, unmodified: 00405420.c
// RVA 0x405420  EA 0x1E5DD005420  size 312
// name sub_1E5DD005420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DD005420(_OWORD *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rdi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  bool v12; // cc
  _OWORD *result; // rax
  __int128 v14; // [rsp+30h] [rbp-58h] BYREF
  __int128 v15; // [rsp+40h] [rbp-48h] BYREF
  __int128 v16; // [rsp+50h] [rbp-38h] BYREF

  v4 = *(_QWORD *)(a2 + 16);
  *a1 = 0;
  v8 = *(_QWORD *)(v4 + 32);
  v16 = 0;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 40);
    if ( v9 )
    {
      if ( !(*(unsigned int (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v9 + 112LL))(
              v9,
              a3,
              a4,
              0,
              &v16)
        && ((_QWORD)v16 || DWORD2(v16)) )
      {
        v14 = *a1;
        v15 = v16;
        if ( sub_1E5DD010C40(&v15, &v14) > 0 )
          *a1 = v16;
      }
    }
  }
  v10 = *(_QWORD *)(v4 + 40);
  v16 = 0;
  if ( !v10 )
    return a1;
  v11 = *(_QWORD *)(v10 + 40);
  if ( !v11
    || (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v11 + 112LL))(
         v11,
         a3,
         a4,
         0,
         &v16)
    || !(_QWORD)v16 && !DWORD2(v16) )
  {
    return a1;
  }
  v14 = *a1;
  v15 = v16;
  v12 = sub_1E5DD010C40(&v15, &v14) <= 0;
  result = a1;
  if ( !v12 )
    *a1 = v16;
  return result;
}

