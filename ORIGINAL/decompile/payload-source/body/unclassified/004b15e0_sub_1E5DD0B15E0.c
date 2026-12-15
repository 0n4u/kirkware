// RVA 0x4b15e0  size 346 B  kind function
// class -
// symbol sub_1E5DD0B15E0  category unclassified
// body is Hex-Rays output, unmodified: 004b15e0.c
// RVA 0x4B15E0  EA 0x1E5DD0B15E0  size 346
// name sub_1E5DD0B15E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B15E0(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rbp
  bool v4; // cc
  __int64 v5; // r15
  const void *v6; // rdx
  size_t v7; // r14
  unsigned __int8 v8; // bl
  __int64 v10; // [rsp+58h] [rbp+10h]

  v2 = a1 + 120;
  v10 = a1 + 120;
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 120) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(v2 + 76) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v2 + 76) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  if ( *(_QWORD *)(a1 + 104) == *(_QWORD *)(a1 + 96) )
  {
LABEL_13:
    v8 = 1;
  }
  else
  {
    while ( 1 )
    {
      if ( (unsigned int)sub_1E5DD0A02C8(a1 + 232) )
        sub_1E5DD0A0268(5);
      if ( *(_DWORD *)(a1 + 308) == 0x7FFFFFFF )
      {
        *(_DWORD *)(a1 + 308) = 2147483646;
        sub_1E5DD0A0268(6);
      }
      v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 224) + 32LL))(
             *(_QWORD *)(a1 + 224),
             *(_QWORD *)(a1 + 96),
             *(_QWORD *)(a1 + 104) - *(_QWORD *)(a1 + 96));
      sub_1E5DD0A02D0(a1 + 232);
      v4 = v3 <= 0;
      if ( v3 < 0 )
      {
        if ( (unsigned __int8)sub_1E5DD0B2010() )
          goto LABEL_13;
        v4 = v3 <= 0;
      }
      if ( v4 )
        break;
      v5 = *(_QWORD *)(a1 + 96);
      v6 = (const void *)(v5 + v3);
      if ( v5 != v5 + v3 )
      {
        v7 = *(_QWORD *)(a1 + 104) - (_QWORD)v6;
        memmove(*(void **)(a1 + 96), v6, v7);
        *(_QWORD *)(a1 + 104) = v7 + v5;
      }
      if ( *(_QWORD *)(a1 + 104) == *(_QWORD *)(a1 + 96) )
        goto LABEL_13;
    }
    sub_1E5DD0ADBB0(a1);
    if ( *(_DWORD *)(a1 + 312) )
      sub_1E5DD0B1930(a1, 1);
    v8 = 0;
    v2 = v10;
  }
  sub_1E5DD0A02D0(v2);
  return v8;
}

