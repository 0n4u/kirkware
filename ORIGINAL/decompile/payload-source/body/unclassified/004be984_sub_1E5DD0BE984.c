// RVA 0x4be984  size 494 B  kind function
// class -
// symbol sub_1E5DD0BE984  category unclassified
// body is Hex-Rays output, unmodified: 004be984.c
// RVA 0x4BE984  EA 0x1E5DD0BE984  size 494
// name sub_1E5DD0BE984
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BE984(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // edi
  __int64 v9; // r15
  __int64 v10; // rdx
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  const void *v17; // rdx
  __int64 v18; // rbx
  __int64 v19; // rcx
  size_t v20; // rbx
  const void *v21; // rax
  __int64 v22; // rbx

  v8 = 0;
  v9 = *(int *)(a3 + 8);
  if ( (_DWORD)v9 )
    v10 = v9 + sub_1E5DD0BD788();
  else
    v10 = 0;
  if ( v10 )
  {
    v11 = *(int *)(a3 + 8);
    v12 = (_DWORD)v11 ? v11 + sub_1E5DD0BD788() : 0LL;
    if ( *(_BYTE *)(v12 + 16) && (*(_DWORD *)(a3 + 12) || *(int *)(a3 + 4) < 0) )
    {
      if ( *(int *)(a3 + 4) >= 0 )
        a2 = (__int64 *)(*a2 + *(unsigned int *)(a3 + 12));
      if ( *(char *)(a3 + 4) < 0 && (*(_BYTE *)a4 & 0x10) != 0 && qword_1E5DD3E5768 )
      {
        v13 = qword_1E5DD3E5768();
        if ( !v13 || !a2 )
          sub_1E5DD0CEBC4(v15, v14);
        *a2 = v13;
        v16 = v13;
      }
      else if ( (*(_BYTE *)(a3 + 4) & 8) != 0 )
      {
        v16 = *(_QWORD *)(a1 + 40);
        if ( !v16 || !a2 )
          sub_1E5DD0CEBC4(v16, v10);
        *a2 = v16;
      }
      else
      {
        if ( (*(_BYTE *)a4 & 1) == 0 )
        {
          v18 = *(int *)(a4 + 24);
          if ( (_DWORD)v18 )
            v19 = v18 + sub_1E5DD0BD79C();
          else
            v19 = 0;
          if ( v19 )
          {
            if ( !*(_QWORD *)(a1 + 40)
              || !a2
              || ((v22 = *(int *)(a4 + 24), !(_DWORD)v22) ? (v19 = 0) : (v19 = v22 + sub_1E5DD0BD79C()), !v19) )
            {
              sub_1E5DD0CEBC4(v19, v10);
            }
            return (unsigned int)((*(_BYTE *)a4 & 4) != 0) + 1;
          }
          else
          {
            if ( !*(_QWORD *)(a1 + 40) || !a2 )
              sub_1E5DD0CEBC4(0, v10);
            v20 = *(int *)(a4 + 20);
            v21 = (const void *)sub_1E5DD0BDAA4(*(_QWORD *)(a1 + 40), (int *)(a4 + 8));
            memmove(a2, v21, v20);
          }
          return v8;
        }
        v17 = *(const void **)(a1 + 40);
        if ( !v17 || !a2 )
          sub_1E5DD0CEBC4(v12, v17);
        memmove(a2, v17, *(int *)(a4 + 20));
        if ( *(_DWORD *)(a4 + 20) != 8 || !*a2 )
          return v8;
        v16 = *a2;
      }
      *a2 = sub_1E5DD0BDAA4(v16, (int *)(a4 + 8));
      return v8;
    }
  }
  return 0;
}

