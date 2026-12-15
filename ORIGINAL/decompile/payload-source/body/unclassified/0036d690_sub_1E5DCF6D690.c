// RVA 0x36d690  size 357 B  kind function
// class -
// symbol sub_1E5DCF6D690  category unclassified
// body is Hex-Rays output, unmodified: 0036d690.c
// RVA 0x36D690  EA 0x1E5DCF6D690  size 357
// name sub_1E5DCF6D690
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF6D690(__int64 *a1, __int64 a2, char a3, _BYTE *a4, char a5)
{
  char v6; // cl
  const char *v9; // rax
  const char *v10; // rsi
  unsigned __int8 v11; // r9
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rdx
  char v14; // cl
  __int64 v15; // r15
  __int64 v16; // r12
  __int64 v18[7]; // [rsp+20h] [rbp-38h] BYREF

  v6 = a4[9];
  if ( a3 )
  {
    v9 = (const char *)&unk_1E5DD1925A4;
    v10 = "nan";
  }
  else
  {
    v9 = (const char *)&unk_1E5DD1925A8;
    v10 = (const char *)&unk_1E5DD244680;
  }
  v11 = a4[15];
  if ( v6 < 0 )
    v10 = v9;
  v12 = (a5 != 0) + 3LL;
  if ( v11 == 1 && a4[11] == 48 )
  {
    a4[11] = 32;
    a4[15] = 1;
    v6 = a4[9];
  }
  v13 = *(unsigned int *)a4 - v12;
  if ( *(unsigned int *)a4 <= v12 )
    v13 = 0;
  v14 = byte_1E5DD192594[v6 & 0xF];
  v15 = v13 >> v14;
  v16 = v13 - (v13 >> v14);
  if ( v12 + *(_QWORD *)(a2 + 8) + v13 * v11 > *(_QWORD *)(a2 + 16) )
    (*(void (__fastcall **)(__int64, unsigned __int64))(a2 + 24))(a2, v12 + *(_QWORD *)(a2 + 8) + v13 * v11);
  if ( v15 )
    a2 = *sub_1E5DCF65AC0(v18, a2, v15, a4 + 11);
  if ( a5 )
  {
    if ( (unsigned __int64)(*(_QWORD *)(a2 + 8) + 1LL) > *(_QWORD *)(a2 + 16) )
      (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
    *(_BYTE *)(*(_QWORD *)(a2 + 8) + *(_QWORD *)a2) = 539700480 >> (8 * a5);
    ++*(_QWORD *)(a2 + 8);
  }
  sub_1E5DCF63E60(a2, (__int64)v10, (__int64)(v10 + 3));
  if ( v16 )
    *a1 = *sub_1E5DCF65AC0(v18, a2, v16, a4 + 11);
  else
    *a1 = a2;
  return a1;
}

