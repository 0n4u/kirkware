// RVA 0x397640  size 654 B  kind function
// class -
// symbol sub_1E5DCF97640  category unclassified
// body is Hex-Rays output, unmodified: 00397640.c
// RVA 0x397640  EA 0x1E5DCF97640  size 654
// name sub_1E5DCF97640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF97640(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rbp
  __int64 v6; // r14
  __int64 v7; // rdx
  char *v8; // rbx
  __int64 result; // rax
  __int64 v10; // r15
  __int64 (__fastcall **v11)(_BYTE *, _QWORD, _QWORD, _QWORD); // rax
  unsigned int v12; // edx
  unsigned int v13; // r9d
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rdx
  _BYTE v17[16]; // [rsp+20h] [rbp-58h] BYREF
  char *v18; // [rsp+30h] [rbp-48h]
  __int64 (__fastcall *v19)(); // [rsp+38h] [rbp-40h]
  __int64 v20; // [rsp+40h] [rbp-38h]
  unsigned int v21; // [rsp+80h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 680);
  v3 = *(_QWORD *)(a2 + 48);
  v6 = a1 + 216;
  v21 = 2;
  if ( v2 )
  {
    sub_1E5DCF7CD10(v3, *(_QWORD *)(v2 + 48));
    v7 = *(_QWORD *)(v2 + 32);
    *(_QWORD *)(v2 + 48) = 0;
    *(_DWORD *)(v2 + 56) = 0;
    sub_1E5DCF7CD10(v3, v7);
    *(_QWORD *)(v2 + 32) = 0;
    *(_DWORD *)(v2 + 40) = 0;
    sub_1E5DCF7CD10(v3, v2);
    *(_QWORD *)(a1 + 680) = 0;
  }
  v8 = (char *)sub_1E5DCF7CC10(v3, 64, (int *)&v21);
  result = v21;
  if ( !v21 )
  {
    result = sub_1E5DCF79E20((__int64 *)a2, *(_DWORD *)(a2 + 8));
    v21 = result;
    if ( !(_DWORD)result )
    {
      *(_OWORD *)(v8 + 4) = *(_OWORD *)(v6 + 420);
      *((_DWORD *)v8 + 5) = *(_DWORD *)(v6 + 432);
      *((_DWORD *)v8 + 6) = *(_DWORD *)(v6 + 424);
      v10 = *(_QWORD *)(a1 + 672);
      v11 = *(__int64 (__fastcall ***)(_BYTE *, _QWORD, _QWORD, _QWORD))(v10 + 72);
      if ( v11 )
      {
        v21 = (*v11)(v17, *(_QWORD *)(a2 + 48), *(_QWORD *)(a2 + 56), *(_QWORD *)(a2 + 64));
        v12 = v21;
        if ( v21 )
          goto LABEL_9;
        v18 = v8;
        v19 = sub_1E5DCF9C980;
        v20 = v6;
        v21 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)(v10 + 72) + 16LL))(v17);
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)(v10 + 72) + 8LL))(v17);
      }
      v12 = v21;
LABEL_9:
      if ( (_BYTE)v12 == 2 )
      {
        v13 = *(_DWORD *)(a2 + 8);
        if ( v13 > 6 )
        {
          v14 = *(_QWORD *)(a2 + 56);
          if ( *(_BYTE *)(v14 + 1) < 4u
            && (*(unsigned __int8 *)(v14 + 2)
              | ((*(unsigned __int8 *)(v14 + 3) | (*(unsigned __int16 *)(v14 + 4) << 8)) << 8)) == v13 )
          {
            v12 = sub_1E5DCF9BF50(a1, a2, v8);
            v21 = v12;
          }
        }
      }
      if ( !v12 )
      {
        *(_OWORD *)(v6 + 420) = *(_OWORD *)(v8 + 4);
        *(_DWORD *)(a1 + 88) = *((__int16 *)v8 + 3);
        *(_DWORD *)(a1 + 92) = *((__int16 *)v8 + 5);
        *(_DWORD *)(a1 + 96) = (*((_DWORD *)v8 + 3) + 0xFFFF) >> 16;
        *(_DWORD *)(a1 + 100) = (*((_DWORD *)v8 + 4) + 0xFFFF) >> 16;
        v15 = *((_DWORD *)v8 + 5);
        if ( v15 > *((_DWORD *)v8 + 6) )
        {
          *(_WORD *)(a1 + 106) = (unsigned int)(v15 + 0x8000) >> 16;
          *(_WORD *)(a1 + 108) = (unsigned int)(*((_DWORD *)v8 + 6) + 0x8000) >> 16;
        }
        if ( *((_DWORD *)v8 + 14) )
        {
          *(_DWORD *)(a1 + 8) |= 0x40u;
          *(_QWORD *)(a1 + 680) = v8;
          v8 = nullptr;
        }
      }
      sub_1E5DCF79F60((_QWORD *)a2);
      result = v21;
    }
  }
  if ( v8 )
  {
    sub_1E5DCF7CD10(v3, *((_QWORD *)v8 + 6));
    v16 = *((_QWORD *)v8 + 4);
    *((_QWORD *)v8 + 6) = 0;
    *((_DWORD *)v8 + 14) = 0;
    sub_1E5DCF7CD10(v3, v16);
    *((_QWORD *)v8 + 4) = 0;
    *((_DWORD *)v8 + 10) = 0;
    sub_1E5DCF7CD10(v3, (__int64)v8);
    return v21;
  }
  return result;
}

