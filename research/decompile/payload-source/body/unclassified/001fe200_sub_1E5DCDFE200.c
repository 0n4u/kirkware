// RVA 0x1fe200  size 331 B  kind function
// class -
// symbol sub_1E5DCDFE200  category unclassified
// body is Hex-Rays output, unmodified: 001fe200.c
// RVA 0x1FE200  EA 0x1E5DCDFE200  size 331
// name sub_1E5DCDFE200
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDFE200(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rsi
  int v6; // r8d
  __int64 v7; // rdi
  int v8; // edx
  int v9; // r8d
  int v10; // ebp
  __int64 v11; // r9
  __int64 v12; // r9
  __int64 v13; // r9
  int v14; // edx
  int v15; // eax
  __int64 result; // rax
  int v17; // [rsp+20h] [rbp-28h]
  int v18; // [rsp+20h] [rbp-28h]
  int v19; // [rsp+20h] [rbp-28h]
  int v20; // [rsp+28h] [rbp-20h]
  int v21; // [rsp+28h] [rbp-20h]
  int v22; // [rsp+28h] [rbp-20h]

  v5 = *(_QWORD *)(a1 + 112);
  v6 = *(_DWORD *)(a1 + 64);
  v7 = 32LL * *(int *)(a1 + 1172);
  if ( (*(_BYTE *)a1 & 2) != 0 )
  {
    v13 = *(_QWORD *)(a1 + 48);
    v14 = *(unsigned __int16 *)(v7 + v5 + 4) + v6 * *(unsigned __int16 *)(v7 + v5 + 6);
    v15 = v14 + v6;
    if ( v13 )
    {
      *(_BYTE *)(v15 + v13 + 1) = -1;
      *(_BYTE *)(v15 + *(_QWORD *)(a1 + 48)) = -1;
      *(_BYTE *)(v14 + *(_QWORD *)(a1 + 48) + 1LL) = -1;
      *(_BYTE *)(v14 + *(_QWORD *)(a1 + 48)) = -1;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 4LL * v15 + 4) = -1;
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 4LL * v15) = -1;
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 4LL * v14 + 4) = -1;
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 4LL * v14) = -1;
    }
  }
  else
  {
    v8 = *(unsigned __int16 *)(v7 + v5 + 4);
    v9 = *(unsigned __int16 *)(v7 + v5 + 6);
    v10 = v8 + 123;
    if ( *(_QWORD *)(a1 + 48) )
    {
      sub_1E5DCDFE0D0(a1, v8, v9, a4, v17, v20, 0x2Eu);
      sub_1E5DCDFE0D0(a1, v10, *(unsigned __int16 *)(v7 + v5 + 6), v11, v18, v21, 0x58u);
    }
    else
    {
      sub_1E5DCDFE170(a1, v8, v9, a4, v17, v20, 46);
      sub_1E5DCDFE170(a1, v10, *(unsigned __int16 *)(v7 + v5 + 6), v12, v19, v22, 88);
    }
  }
  result = *(unsigned __int16 *)(v7 + v5 + 4);
  *(float *)(a1 + 84) = (float)((float)*(unsigned __int16 *)(v7 + v5 + 6) + 0.5) * *(float *)(a1 + 76);
  *(float *)(a1 + 80) = (float)((float)(int)result + 0.5) * *(float *)(a1 + 72);
  return result;
}

