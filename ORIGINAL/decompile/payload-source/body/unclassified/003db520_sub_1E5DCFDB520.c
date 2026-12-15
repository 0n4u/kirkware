// RVA 0x3db520  size 479 B  kind function
// class -
// symbol sub_1E5DCFDB520  category unclassified
// body is Hex-Rays output, unmodified: 003db520.c
// RVA 0x3DB520  EA 0x1E5DCFDB520  size 479
// name sub_1E5DCFDB520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDB520(__int64 a1, __int64 *a2, unsigned int a3, __int64 *a4)
{
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 result; // rax
  __int64 v11; // rax
  unsigned int v12; // edx
  unsigned int v13; // ebx
  __int64 v14; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h] BYREF
  int v16; // [rsp+30h] [rbp-20h]
  int v17; // [rsp+34h] [rbp-1Ch]
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  int v19; // [rsp+40h] [rbp-10h]
  int v20; // [rsp+44h] [rbp-Ch]
  __int64 v21; // [rsp+48h] [rbp-8h]

  if ( !a1 || !a4 )
    return 6;
  v7 = *a2;
  v8 = a2[1];
  v21 = a2[2];
  v15 = v7;
  v19 = ((int)v8 + (int)v21) / 2;
  LODWORD(v18) = ((int)v8 + (int)v21 + (int)v7 + (int)v8) / 4;
  v16 = ((int)v7 + (int)v8) / 2;
  v20 = (HIDWORD(v8) + HIDWORD(v21)) / 2;
  HIDWORD(v18) = (HIDWORD(v8) + HIDWORD(v21) + HIDWORD(v8) + HIDWORD(v7)) / 4;
  v17 = (HIDWORD(v8) + HIDWORD(v7)) / 2;
  if ( a3 > 2 )
  {
    v13 = a3 >> 1;
    result = sub_1E5DCFDB520(a1, &v15, a3 >> 1, a4);
    if ( !(_DWORD)result )
      return sub_1E5DCFDB520(a1, &v18, v13, a4);
  }
  else
  {
    LODWORD(v14) = 0;
    v9 = sub_1E5DCF7CD20(a1, 48, (int *)&v14);
    result = (unsigned int)v14;
    if ( (_DWORD)v14 )
    {
      v9 = v14;
    }
    else
    {
      *(_OWORD *)v9 = xmmword_1E5DD1AD888;
      *(_OWORD *)(v9 + 16) = xmmword_1E5DD1AD898;
      *(_OWORD *)(v9 + 32) = xmmword_1E5DD1AD8A8;
      result = (unsigned int)v14;
    }
    if ( !(_DWORD)result )
    {
      LODWORD(v14) = 0;
      v11 = sub_1E5DCF7CD20(a1, 48, (int *)&v14);
      v12 = v14;
      if ( (_DWORD)v14 )
      {
        v11 = v14;
      }
      else
      {
        *(_OWORD *)v11 = xmmword_1E5DD1AD888;
        *(_OWORD *)(v11 + 16) = xmmword_1E5DD1AD898;
        *(_OWORD *)(v11 + 32) = xmmword_1E5DD1AD8A8;
        v12 = v14;
      }
      if ( !v12 )
      {
        *(_QWORD *)v9 = v15;
        *(_QWORD *)(v9 + 8) = v18;
        *(_DWORD *)(v9 + 32) = 1;
        *(_QWORD *)v11 = v18;
        *(_QWORD *)(v11 + 8) = v21;
        *(_DWORD *)(v11 + 32) = 1;
        *(_QWORD *)(v9 + 40) = v11;
        *(_QWORD *)(v11 + 40) = *a4;
        *a4 = v9;
      }
      return v12;
    }
  }
  return result;
}

