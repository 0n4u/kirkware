// RVA 0x1ccde0  size 987 B  kind function
// class -
// symbol sub_1E5DCDCCDE0  category unclassified
// body is Hex-Rays output, unmodified: 001ccde0.c
// RVA 0x1CCDE0  EA 0x1E5DCDCCDE0  size 987
// name sub_1E5DCDCCDE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDCCDE0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 i; // rsi
  __int64 v7; // rdi
  unsigned __int8 *v8; // rdi
  _QWORD *v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdi
  int v15; // eax
  bool v16; // al
  int v17; // ecx
  __int64 v18; // rdx
  int v19; // ecx
  __int64 *v20; // rdi
  __int64 *j; // rbp
  __int64 v22; // rdx
  int v23; // ecx
  int v24; // eax
  int v25; // ecx
  __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // ecx
  __int64 v29; // rdx
  int v30; // ecx
  __int64 v31; // rdi
  __int64 k; // rsi

  v3 = qword_1E5DD3EA8C8;
  result = *(unsigned int *)(qword_1E5DD3EA8C8 + 16288);
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 16292) != (_DWORD)result )
  {
    v5 = *(_QWORD *)(qword_1E5DD3EA8C8 + 24416);
    for ( i = v5 + 32LL * *(int *)(qword_1E5DD3EA8C8 + 24408); v5 != i; v5 += 32 )
    {
      if ( *(_DWORD *)(v5 + 4) == 2 )
        (*(void (__fastcall **)(__int64, __int64))(v5 + 16))(v3, v5);
    }
    v7 = qword_1E5DD3EA8C8;
    if ( *(int *)(qword_1E5DD3EA8C8 + 16408) >= 2 )
    {
      do
        sub_1E5DCDD2910(a1, a2, a3);
      while ( *(int *)(v7 + 16408) > 1 );
    }
    v8 = (unsigned __int8 *)(v3 + 24304);
    if ( *(_QWORD *)(v3 + 192)
      && (*(_QWORD *)v8 != *(_QWORD *)(v3 + 24320) || *(_QWORD *)(v3 + 24312) != *(_QWORD *)(v3 + 24328)) )
    {
      if ( (*(_BYTE *)(v3 + 24564) & 0x40) != 0 )
        sub_1E5DCDDE510(
          "[io] Calling io.SetPlatformImeDataFn(): WantVisible: %d, InputPos (%.2f,%.2f)\n",
          *v8,
          *(float *)(v3 + 24308),
          *(float *)(v3 + 24312));
      v9 = *(_QWORD **)(qword_1E5DD3EA8C8 + 19216);
      v10 = *v9;
      if ( *(_QWORD *)(*v9 + 40LL) || (v11 = *(_QWORD *)(v3 + 3640)) == 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64))(v3 + 192))(*v9, v3 + 24304);
      }
      else
      {
        *(_QWORD *)(v10 + 40) = v11;
        (*(void (__fastcall **)(__int64, __int64))(v3 + 192))(v10, v3 + 24304);
        *(_QWORD *)(v10 + 40) = 0;
      }
    }
    v12 = *(_QWORD *)(v3 + 16456);
    *(_BYTE *)(v3 + 16301) = 0;
    if ( v12 && !*(_BYTE *)(v12 + 184) )
      *(_BYTE *)(v12 + 182) = 0;
    sub_1E5DCDD2910(a1, a2, a3);
    v13 = qword_1E5DD3EA8C8;
    v14 = qword_1E5DD3EA8C8;
    if ( *(_QWORD *)(qword_1E5DD3EA8C8 + 19704) )
    {
      sub_1E5DCDDCAC0();
      v13 = qword_1E5DD3EA8C8;
    }
    if ( *(_QWORD *)(v14 + 19224) )
    {
      if ( *(_BYTE *)(v13 + 19369) )
      {
        if ( !*(_DWORD *)(v13 + 19448) && !*(_DWORD *)(v13 + 19576) )
        {
          v15 = *(_DWORD *)(v14 + 19372);
          if ( (v15 & 0xF) != 0 && (v15 & 0x80u) == 0 )
            sub_1E5DCDDBDF0();
        }
      }
    }
    if ( *(_BYTE *)(v3 + 19760) )
    {
      v16 = *(_DWORD *)(v3 + 19796) + 1 < *(_DWORD *)(v3 + 16288)
         && ((*(_BYTE *)(v3 + 19764) & 0x20) != 0 || !(unsigned __int8)sub_1E5DCDD4420(*(unsigned int *)(v3 + 19772)));
      if ( *(_BYTE *)(v3 + 19834) || v16 )
        sub_1E5DCDDCDC0();
      if ( *(_BYTE *)(v3 + 19760)
        && *(_DWORD *)(v3 + 19768) < *(_DWORD *)(v3 + 16288)
        && (*(_BYTE *)(v3 + 19764) & 1) == 0 )
      {
        *(_BYTE *)(v3 + 19761) = 1;
        sub_1E5DCDD7D20("...");
        *(_BYTE *)(v3 + 19761) = 0;
      }
    }
    *(_DWORD *)(v3 + 16292) = *(_DWORD *)(v3 + 16288);
    *(_BYTE *)(v3 + 16300) = 0;
    sub_1E5DCDCAD30();
    v17 = *(_DWORD *)(v3 + 16396);
    if ( v17 < 0 )
    {
      v18 = 0;
      v19 = v17 / 2 + v17;
      if ( v19 > 0 )
        v18 = (unsigned int)v19;
      sub_1E5DCDDF040(v3 + 16392, v18);
    }
    *(_DWORD *)(v3 + 16392) = 0;
    sub_1E5DCDDF040(v3 + 16392, *(unsigned int *)(v3 + 16360));
    v20 = *(__int64 **)(v3 + 16368);
    for ( j = &v20[*(int *)(v3 + 16360)]; v20 != j; ++v20 )
    {
      v22 = *v20;
      if ( !*(_BYTE *)(*v20 + 182) || (*(_DWORD *)(v22 + 20) & 0x1000000) == 0 )
        sub_1E5DCDCC6B0(v3 + 16392, v22);
    }
    v23 = *(_DWORD *)(v3 + 16392);
    *(_DWORD *)(v3 + 16392) = *(_DWORD *)(v3 + 16360);
    v24 = *(_DWORD *)(v3 + 16364);
    *(_DWORD *)(v3 + 16360) = v23;
    v25 = *(_DWORD *)(v3 + 16396);
    *(_DWORD *)(v3 + 16396) = v24;
    v26 = *(_QWORD *)(v3 + 16368);
    *(_DWORD *)(v3 + 16364) = v25;
    v27 = *(_QWORD *)(v3 + 16400);
    *(_QWORD *)(v3 + 16400) = v26;
    LODWORD(v26) = *(_DWORD *)(v3 + 16440);
    *(_QWORD *)(v3 + 16368) = v27;
    *(_DWORD *)(v3 + 228) = v26;
    result = *(_QWORD *)(v3 + 56);
    *(_BYTE *)(result + 24) = 0;
    *(_QWORD *)(v3 + 14352) = *(_QWORD *)(v3 + 3656);
    *(_BYTE *)(v3 + 14552) = 0;
    *(_QWORD *)(v3 + 3672) = 0;
    v28 = *(_DWORD *)(v3 + 14564);
    if ( v28 < 0 )
    {
      v29 = 0;
      v30 = v28 / 2 + v28;
      if ( v30 > 0 )
        v29 = (unsigned int)v30;
      result = sub_1E5DCDDF4F0(v3 + 14560, v29);
    }
    *(_DWORD *)(v3 + 14560) = 0;
    v31 = *(_QWORD *)(v3 + 24416);
    for ( k = v31 + 32LL * *(int *)(v3 + 24408); v31 != k; v31 += 32 )
    {
      if ( *(_DWORD *)(v31 + 4) == 3 )
        result = (*(__int64 (__fastcall **)(__int64, __int64))(v31 + 16))(v3, v31);
    }
  }
  return result;
}

