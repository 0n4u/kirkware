// RVA 0x38ab70  size 723 B  kind function
// class -
// symbol sub_1E5DCF8AB70  category unclassified
// body is Hex-Rays output, unmodified: 0038ab70.c
// RVA 0x38AB70  EA 0x1E5DCF8AB70  size 723
// name sub_1E5DCF8AB70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8AB70(__int64 a1, unsigned __int16 *a2)
{
  __int64 v2; // r10
  __int64 result; // rax
  __int64 v5; // rbp
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r13
  __int64 v10; // rcx
  __int64 v11; // r14
  int v12; // r15d
  int v13; // r12d
  int v14; // edi
  int v15; // r10d
  __int64 v16; // rcx
  int v17; // edi
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  int v21; // r9d
  int v22; // eax
  int v23; // ebx
  int v24; // ebx
  int v25; // edi
  int v26; // eax
  __int64 v27; // kr00_8
  int v28; // [rsp+20h] [rbp-68h]
  int v29; // [rsp+28h] [rbp-60h]
  __int64 v30; // [rsp+30h] [rbp-58h]
  __int64 v31; // [rsp+38h] [rbp-50h]
  int v32; // [rsp+90h] [rbp+8h]
  int v33; // [rsp+98h] [rbp+10h]
  int v34; // [rsp+A0h] [rbp+18h]
  int v35; // [rsp+A8h] [rbp+20h]

  v2 = a2[6];
  result = *(unsigned __int16 *)(a1 + 68);
  v5 = *a2;
  if ( (unsigned __int16)v2 >= (unsigned __int16)result
    || (v6 = a2[8], (unsigned __int16)v6 >= (unsigned __int16)result)
    || (result = *(unsigned __int16 *)(a1 + 132), v7 = a2[2], (unsigned __int16)v7 >= (unsigned __int16)result)
    || (v8 = a2[4], (unsigned __int16)v8 >= (unsigned __int16)result)
    || (unsigned __int16)v5 >= *(_WORD *)(a1 + 196) )
  {
    if ( *(_BYTE *)(a1 + 829) )
      *(_DWORD *)(a1 + 24) = 134;
  }
  else
  {
    v30 = 8 * v2;
    v9 = 8 * v6;
    v10 = *(_QWORD *)(a1 + 80);
    v11 = 8 * v7;
    v31 = 8 * v8;
    v12 = *(_DWORD *)(8 * v2 + v10);
    v13 = *(_DWORD *)(8 * v2 + v10 + 4);
    v14 = *(_DWORD *)(v10 + v9 + 4);
    v15 = *(_DWORD *)(v10 + v9) - v12;
    v16 = *(_QWORD *)(a1 + 144);
    v17 = v14 - v13;
    v33 = v15;
    v28 = *(_DWORD *)(8 * v7 + v16);
    v32 = *(_DWORD *)(8 * v8 + v16) - v28;
    v29 = *(_DWORD *)(8 * v7 + v16 + 4);
    v35 = *(_DWORD *)(8 * v8 + v16 + 4) - v29;
    v18 = sub_1E5DCF77650(v35, v15, 64);
    v34 = sub_1E5DCF77650(v32, -v17, 64) + v18;
    v19 = sub_1E5DCF77650(v35, v17, 64);
    v20 = sub_1E5DCF77650(v32, v33, 64) + v19;
    v21 = -v20;
    if ( v20 > 0 )
      v21 = v20;
    v22 = -v34;
    if ( v34 > 0 )
      v22 = v34;
    if ( 19 * v22 <= v21 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 208) + 8 * v5) = (*(_DWORD *)(*(_QWORD *)(a1 + 144) + v31)
                                                   + *(_DWORD *)(*(_QWORD *)(a1 + 144) + v11)
                                                   + *(_DWORD *)(*(_QWORD *)(a1 + 80) + v30)
                                                   + *(_DWORD *)(*(_QWORD *)(a1 + 80) + v9))
                                                  / 4;
      v27 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + v31 + 4)
          + *(_DWORD *)(*(_QWORD *)(a1 + 144) + v11 + 4)
          + *(_DWORD *)(*(_QWORD *)(a1 + 80) + v30 + 4)
          + *(_DWORD *)(*(_QWORD *)(a1 + 80) + v9 + 4);
      *(_DWORD *)(*(_QWORD *)(a1 + 208) + 8 * v5 + 4) = ((BYTE4(v27) & 3) + (int)v27) >> 2;
    }
    else
    {
      v23 = sub_1E5DCF77650(v12 - v28, -v17, 64);
      v24 = sub_1E5DCF77650(v13 - v29, v33, 64) + v23;
      v25 = sub_1E5DCF77650(v24, v32, v34);
      v26 = sub_1E5DCF77650(v24, v35, v34);
      *(_DWORD *)(*(_QWORD *)(a1 + 208) + 8 * v5) = v25 + *(_DWORD *)(*(_QWORD *)(a1 + 144) + v11);
      *(_DWORD *)(*(_QWORD *)(a1 + 208) + 8 * v5 + 4) = v26 + *(_DWORD *)(*(_QWORD *)(a1 + 144) + v11 + 4);
    }
    result = *(_QWORD *)(a1 + 224);
    *(_BYTE *)(result + v5) |= 0x18u;
  }
  return result;
}

