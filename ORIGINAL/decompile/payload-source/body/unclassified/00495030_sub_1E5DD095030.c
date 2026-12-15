// RVA 0x495030  size 610 B  kind function
// class -
// symbol sub_1E5DD095030  category unclassified
// body is Hex-Rays output, unmodified: 00495030.c
// RVA 0x495030  EA 0x1E5DD095030  size 610
// name sub_1E5DD095030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD095030(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // r11
  __int64 v10; // rcx
  __int64 v11; // r11
  int v12; // ebp
  __int64 v13; // r11
  __int64 v14; // rcx
  int v15; // edx
  unsigned int v16; // r14d
  __int64 v17; // rdi
  int v18; // r9d
  unsigned int v19; // r10d
  int v20; // r8d
  __int64 v21; // rdx
  int v22; // ecx
  int v23; // r10d
  unsigned int v24; // r8d
  int v25; // r9d
  unsigned int v26; // edx
  __int64 v27; // rcx
  __int64 v28; // r9
  __int64 v29; // r11

  result = a1;
  v8 = a5 & *(_DWORD *)(a1 + 2936);
  v9 = v8 + 16LL * *(int *)(a1 + 712) + 13762;
  v10 = *(_QWORD *)(a1 + 32);
  v11 = result + 2 * v9;
  if ( (_DWORD)a3 == -1 )
  {
    v12 = 0;
    *(_DWORD *)(result + 4 * v10 + 48) = 0;
    *(_QWORD *)(result + 8LL * *(_QWORD *)(result + 32) + 264) = v11;
    v13 = *(_QWORD *)(result + 32) + 1LL;
    *(_QWORD *)(result + 32) = v13;
    v14 = (unsigned int)(*(_DWORD *)(a2 + 24) - *(_DWORD *)(a2 + 28));
    v15 = *(_DWORD *)(result + 712);
    v16 = *(unsigned __int8 *)(v14 + *(_QWORD *)a2);
    v17 = result
        + 2
        * (3
         * ((*(_DWORD *)(result + 2944) & ((a5 << 8) + *(unsigned __int8 *)((unsigned int)(v14 - 1) + *(_QWORD *)a2))) << *(_DWORD *)(result + 2940))
         + 1474LL);
    if ( v15 >= 7 )
    {
      v22 = 3;
      v23 = 256;
      if ( v15 > 9 )
        v22 = 6;
      v24 = v16 + 256;
      *(_DWORD *)(result + 712) = v15 - v22;
      v25 = *(unsigned __int8 *)((unsigned int)(*(_DWORD *)(a2 + 24)
                                              - *(_DWORD *)(result + 716)
                                              - *(_DWORD *)(a2 + 28)
                                              - 1)
                               + *(_QWORD *)a2);
      do
      {
        v25 *= 2;
        v26 = v24 >> 8;
        *(_DWORD *)(result + 4 * v13 + 48) = (v24 >> 7) & 1;
        v24 *= 2;
        *(_QWORD *)(result + 8LL * (*(_QWORD *)(result + 32))++ + 264) = v17 + 2LL * (v23 + (v25 & v23) + v26);
        v13 = *(_QWORD *)(result + 32);
        v23 &= ~(v24 ^ v25);
      }
      while ( v24 < 0x10000 );
    }
    else
    {
      v18 = 8;
      if ( v15 > 3 )
        v12 = v15 - 3;
      *(_DWORD *)(result + 712) = v12;
      v19 = 1;
      do
      {
        v20 = (v16 >> --v18) & 1;
        *(_DWORD *)(result + 4 * v13 + 48) = v20;
        v21 = v17 + 2LL * v19;
        v19 = v20 + 2 * v19;
        *(_QWORD *)(result + 8LL * (*(_QWORD *)(result + 32))++ + 264) = v21;
        v13 = *(_QWORD *)(result + 32);
      }
      while ( v18 );
    }
  }
  else
  {
    *(_DWORD *)(result + 4 * v10 + 48) = 1;
    *(_QWORD *)(result + 8LL * *(_QWORD *)(result + 32) + 264) = v11;
    v27 = *(_QWORD *)(result + 32) + 1LL;
    *(_QWORD *)(result + 32) = v27;
    v28 = result + 4 * v27;
    v29 = result + 2 * (*(int *)(result + 712) + 13954LL);
    if ( (unsigned int)a3 >= 4 )
    {
      *(_DWORD *)(v28 + 48) = 0;
      *(_QWORD *)(result + 8LL * (*(_QWORD *)(result + 32))++ + 264) = v29;
      result = sub_1E5DD096990(result, v8, (unsigned int)(a3 - 4), a4);
    }
    else
    {
      *(_DWORD *)(v28 + 48) = 1;
      *(_QWORD *)(result + 8LL * (*(_QWORD *)(result + 32))++ + 264) = v29;
      result = sub_1E5DD096F90(result, v8, a3, a4);
    }
  }
  *(_DWORD *)(a2 + 28) -= a4;
  return result;
}

