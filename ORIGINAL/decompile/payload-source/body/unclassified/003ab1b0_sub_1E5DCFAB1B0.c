// RVA 0x3ab1b0  size 890 B  kind function
// class -
// symbol sub_1E5DCFAB1B0  category unclassified
// body is Hex-Rays output, unmodified: 003ab1b0.c
// RVA 0x3AB1B0  EA 0x1E5DCFAB1B0  size 890
// name sub_1E5DCFAB1B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAB1B0(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v4; // r14
  int v7; // eax
  int v9; // ebp
  __int64 result; // rax
  _DWORD *v11; // rax
  unsigned int v12; // ecx
  __int64 v13; // rsi
  int v14; // ecx
  __int64 v15; // rax
  int *v16; // rbx
  int v17; // ecx
  unsigned __int16 v18; // bp
  unsigned __int16 v19; // ax
  int v20; // r15d
  int v21; // eax
  int v22; // ecx
  int v23; // eax
  bool v24; // zf
  int v25; // eax
  int v26; // ecx
  unsigned int v27; // ebx
  unsigned int v28; // eax
  unsigned int v29; // ebx
  int v30; // ebp
  void *v31; // rax
  __int64 v32; // rbx
  int v33; // eax
  __int64 v34; // rcx
  int v35; // edx
  const char *v36; // rcx
  __int64 v37; // rbx
  __int64 v38; // [rsp+30h] [rbp-38h] BYREF
  __int64 v39; // [rsp+38h] [rbp-30h]
  unsigned int v40; // [rsp+88h] [rbp+20h] BYREF

  v40 = a4;
  v4 = *(_QWORD *)(a2 + 152);
  v7 = -a3;
  if ( a3 > 0 )
    LOWORD(v7) = a3;
  v9 = (unsigned __int16)v7;
  result = sub_1E5DCFAB950(a2, (unsigned int)a3);
  v40 = result;
  if ( (_DWORD)result || a3 >= 0 )
  {
    if ( (_BYTE)result == 2 )
    {
      v11 = sub_1E5DCF7CC10(v4, 184, (int *)&v40);
      v12 = v40;
      *(_QWORD *)(a2 + 216) = v11;
      if ( v12 )
        return v12;
      *(_DWORD *)a2 = 1;
      *v11 = 0;
      v11[42] = *(_DWORD *)(a1 + 8);
      result = sub_1E5DCFAC150(v11, a1);
      v40 = result;
      if ( (_DWORD)result )
        goto LABEL_41;
      if ( a3 < 0 )
        return result;
      if ( v9 )
      {
        v40 = 6;
LABEL_41:
        v37 = *(_QWORD *)(a2 + 152);
        sub_1E5DCFAC0D0(a2);
        sub_1E5DCF7CD10(v37, *(_QWORD *)(a2 + 48));
        result = v40;
        *(_QWORD *)(a2 + 48) = 0;
        *(_DWORD *)(a2 + 40) = 0;
        return result;
      }
    }
    else if ( (_DWORD)result )
    {
      goto LABEL_41;
    }
    v13 = *(_QWORD *)(a2 + 216);
    if ( !*(_WORD *)(v13 + 96) )
      goto LABEL_40;
    v14 = *(_DWORD *)(a2 + 8) | 0x12;
    *(_DWORD *)(a2 + 4) = v9;
    *(_DWORD *)(a2 + 8) = v14;
    if ( *(_WORD *)(v13 + 100) == *(_WORD *)(v13 + 102) )
      *(_DWORD *)(a2 + 8) = v14 | 4;
    if ( *(_BYTE *)(v13 + 86) )
      *(_DWORD *)(a2 + 12) |= 1u;
    if ( *(_WORD *)(v13 + 90) >= 0x320u )
      *(_DWORD *)(a2 + 12) |= 2u;
    v15 = sub_1E5DCF7CD20(v4, 16, (int *)&v40);
    v16 = (int *)v15;
    *(_QWORD *)(a2 + 48) = v15;
    if ( v40 )
      goto LABEL_41;
    *(_DWORD *)(a2 + 40) = 1;
    *(_WORD *)(v15 + 2) = *(_WORD *)(v13 + 100);
    *(_WORD *)v15 = *(_WORD *)(v13 + 84) + *(_WORD *)(v13 + 96);
    v17 = *(unsigned __int16 *)(v13 + 74) << 6;
    *(_DWORD *)(v15 + 4) = v17;
    v18 = *(_WORD *)(v13 + 78);
    if ( !v18 )
      v18 = 72;
    v19 = *(_WORD *)(v13 + 76);
    if ( !v19 )
      v19 = 72;
    v20 = v19;
    v21 = (sub_1E5DCF77650(v17, v19, 72) + 32) & 0xFFFFFFC0;
    v16[3] = v21;
    v22 = *(unsigned __int16 *)(v13 + 96) << 6;
    if ( v21 > v22 )
    {
      v16[3] = v22;
      v16[1] = sub_1E5DCF77650(v22, 72, v20);
    }
    v23 = sub_1E5DCF77650(v16[1], v18, 72);
    v39 = 0;
    v16[2] = (v23 + 32) & 0xFFFFFFC0;
    v24 = *(_BYTE *)(v13 + 92) == 77;
    v38 = a2;
    if ( v24 )
    {
      LODWORD(v39) = 1634889070;
      WORD2(v39) = 1;
    }
    v40 = sub_1E5DCF75220((int *)&unk_1E5DD19B7D0, 0, &v38, nullptr);
    if ( v40 )
      goto LABEL_41;
    v25 = *(unsigned __int8 *)(v13 + 104);
    v26 = *(unsigned __int8 *)(v13 + 105);
    if ( (unsigned __int8)v26 < (unsigned __int8)v25
      || (*(_DWORD *)(a2 + 16) = v26 - v25 + 2, v27 = *(_DWORD *)(v13 + 8), v28 = *(_DWORD *)(v13 + 116), v28 >= v27) )
    {
LABEL_40:
      v40 = 3;
      goto LABEL_41;
    }
    v29 = v27 - v28;
    v30 = v29 + 1;
    v31 = (void *)sub_1E5DCF7CD20(v4, v29 + 1, (int *)&v40);
    *(_QWORD *)(v13 + 176) = v31;
    if ( v40 )
      goto LABEL_41;
    memmove(v31, (const void *)(*(_QWORD *)(v13 + 160) + *(unsigned int *)(v13 + 116)), v29);
    *(_BYTE *)(v29 + *(_QWORD *)(v13 + 176)) = 0;
    v32 = *(_QWORD *)(v13 + 176);
    v33 = sub_1E5DD16BF60(v32);
    v34 = sub_1E5DCF7CD80(v4, 1, v30, v33 + 1, v32, (int *)&v40);
    *(_QWORD *)(v13 + 176) = v34;
    result = v40;
    if ( v40 )
      goto LABEL_41;
    *(_QWORD *)(a2 + 24) = v34;
    *(_QWORD *)(a2 + 32) = "Regular";
    v35 = *(_DWORD *)(a2 + 12) & 1;
    if ( (*(_DWORD *)(a2 + 12) & 2) != 0 )
    {
      v36 = "Bold Italic";
      if ( !v35 )
        v36 = "Bold";
      *(_QWORD *)(a2 + 32) = v36;
    }
    else if ( v35 )
    {
      *(_QWORD *)(a2 + 32) = "Italic";
    }
  }
  return result;
}

