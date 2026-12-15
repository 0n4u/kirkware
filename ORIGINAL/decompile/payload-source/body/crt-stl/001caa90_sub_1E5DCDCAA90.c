// RVA 0x1caa90  size 441 B  kind function
// class -
// symbol sub_1E5DCDCAA90  category crt-stl
// body is Hex-Rays output, unmodified: 001caa90.c
// RVA 0x1CAA90  EA 0x1E5DCDCAA90  size 441
// name sub_1E5DCDCAA90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCDCAA90(__int64 a1, __int64 a2, __int64 a3)
{
  char *v3; // rbx
  __int64 v5; // r14
  char *v8; // rax
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // r8d
  _DWORD *v12; // rcx
  __int16 v13; // cx
  int v14; // r8d
  int v15; // ecx
  int v16; // ecx
  int v17; // eax
  __int128 v19; // [rsp+20h] [rbp-28h]

  v3 = *(char **)(a1 + 8 * a2 + 56);
  v5 = qword_1E5DD3EA8C8;
  if ( !v3 )
  {
    v8 = (char *)sub_1E5DD0CB000(200);
    v9 = qword_1E5DD3EA8C8;
    v3 = v8;
    if ( qword_1E5DD3EA8C8 )
    {
      v10 = *(__int16 *)(qword_1E5DD3EA8C8 + 24688);
      v11 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16288);
      v12 = (_DWORD *)(qword_1E5DD3EA8C8 + 24692 + 8 * v10);
      if ( *v12 != v11 )
      {
        v13 = ((int)v10 + 1) % 6;
        *(_WORD *)(qword_1E5DD3EA8C8 + 24688) = v13;
        v12 = (_DWORD *)(v9 + 24692 + 8LL * v13);
        *v12 = v11;
        v12[1] = 0;
      }
      ++*((_WORD *)v12 + 2);
      ++*(_DWORD *)(v9 + 24680);
    }
    if ( v8 )
    {
      memset(v8, 0, 0xC8u);
      *((_QWORD *)v3 + 7) = v5 + 15752;
    }
    else
    {
      v3 = nullptr;
    }
    *((_QWORD *)v3 + 8) = a3;
    *(_QWORD *)(a1 + 8 * a2 + 56) = v3;
  }
  if ( *(_DWORD *)(a1 + 4 * a2 + 48) != *(_DWORD *)(v5 + 16288) )
  {
    sub_1E5DCDF7150(v3);
    sub_1E5DCDF77D0(v3, *(_QWORD *)(*(_QWORD *)(v5 + 56) + 8LL));
    v14 = *((_DWORD *)v3 + 23);
    v15 = *((_DWORD *)v3 + 22);
    *(_QWORD *)&v19 = *(_QWORD *)(a1 + 4);
    *((_QWORD *)&v19 + 1) = __PAIR64__(
                              COERCE_UNSIGNED_INT(fmaxf(*((float *)&v19 + 1), *((float *)&v19 + 1) + *(float *)(a1 + 16))),
                              COERCE_UNSIGNED_INT(fmaxf(*(float *)&v19, *(float *)&v19 + *(float *)(a1 + 12))));
    if ( v15 == v14 )
    {
      v16 = v15 + 1;
      if ( v14 )
        v17 = v14 + v14 / 2;
      else
        v17 = 8;
      if ( v17 > v16 )
        v16 = v17;
      sub_1E5DCDDFCA0(v3 + 88, (unsigned int)v16);
    }
    *(_OWORD *)(*((_QWORD *)v3 + 12) + 16LL * (int)(*((_DWORD *)v3 + 22))++) = v19;
    *(_OWORD *)(v3 + 136) = v19;
    sub_1E5DCDF7450(v3);
    *(_DWORD *)(a1 + 4 * a2 + 48) = *(_DWORD *)(v5 + 16288);
  }
  return v3;
}

