// RVA 0x36d800  size 500 B  kind function
// class -
// symbol sub_1E5DCF6D800  category unclassified
// body is Hex-Rays output, unmodified: 0036d800.c
// RVA 0x36D800  EA 0x1E5DCF6D800  size 500
// name sub_1E5DCF6D800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF6D800(__int64 *a1, __int64 a2, _BYTE *a3, __int64 a4, unsigned __int64 a5, _BYTE *a6)
{
  __int64 v6; // rbx
  unsigned __int64 v8; // r10
  char v10; // cl
  __int64 v11; // rdi
  __int64 v12; // r15
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  unsigned int v15; // edi
  __int64 v16; // rbp
  unsigned __int8 *v18[2]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v19; // [rsp+30h] [rbp-38h]
  __int64 v20; // [rsp+70h] [rbp+8h] BYREF

  v6 = a2;
  v8 = *(unsigned int *)a3 - a5;
  if ( *(unsigned int *)a3 <= a5 )
    v8 = 0;
  v10 = byte_1E5DD192594[a3[9] & 0xF];
  v11 = v8 >> v10;
  v12 = v8 - (v8 >> v10);
  if ( a4 + *(_QWORD *)(a2 + 8) + v8 * (unsigned __int8)a3[15] > *(_QWORD *)(a2 + 16) )
    (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
  if ( v11 )
    v6 = *sub_1E5DCF65AC0(&v20, v6, v11, a3 + 11);
  v13 = *(_QWORD *)(v6 + 16);
  v14 = *(_QWORD *)(v6 + 8) + 1LL;
  v15 = (char)a6[1];
  if ( *a6 )
  {
    LOBYTE(a5) = a6[1];
    if ( v14 > v13 )
      (*(void (__fastcall **)(__int64))(v6 + 24))(v6);
    *(_BYTE *)(*(_QWORD *)(v6 + 8) + *(_QWORD *)v6) = 39;
    v16 = *(_QWORD *)(v6 + 8) + 1LL;
    *(_QWORD *)(v6 + 8) = v16;
    if ( (v15 < 0x20 || v15 == 127 || v15 == 34 || v15 == 92 || !(unsigned __int8)sub_1E5DCF73230(v15))
      && (_BYTE)v15 != 34
      || (_BYTE)v15 == 39 )
    {
      v19 = v15;
      v18[0] = (unsigned __int8 *)&a5;
      v18[1] = (unsigned __int8 *)&a5 + 1;
      v6 = *sub_1E5DCF6B7D0((__int64 *)&a6, v6, v18);
    }
    else
    {
      if ( (unsigned __int64)(v16 + 1) > *(_QWORD *)(v6 + 16) )
        (*(void (__fastcall **)(__int64))(v6 + 24))(v6);
      *(_BYTE *)(*(_QWORD *)(v6 + 8) + *(_QWORD *)v6) = v15;
      ++*(_QWORD *)(v6 + 8);
    }
    if ( (unsigned __int64)(*(_QWORD *)(v6 + 8) + 1LL) > *(_QWORD *)(v6 + 16) )
      (*(void (__fastcall **)(__int64))(v6 + 24))(v6);
    *(_BYTE *)(*(_QWORD *)(v6 + 8) + *(_QWORD *)v6) = 39;
  }
  else
  {
    if ( v14 > v13 )
      (*(void (__fastcall **)(__int64))(v6 + 24))(v6);
    *(_BYTE *)(*(_QWORD *)(v6 + 8) + *(_QWORD *)v6) = v15;
  }
  ++*(_QWORD *)(v6 + 8);
  if ( v12 )
    *a1 = *sub_1E5DCF65AC0((__int64 *)&a5, v6, v12, a3 + 11);
  else
    *a1 = v6;
  return a1;
}

