// RVA 0x5054c0  size 250 B  kind function
// class -
// symbol sub_1E5DD1054C0  category unclassified
// body is Hex-Rays output, unmodified: 005054c0.c
// RVA 0x5054C0  EA 0x1E5DD1054C0  size 250
// name sub_1E5DD1054C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1054C0(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v5; // rax
  unsigned int v6; // eax
  __int64 v8; // rbx
  _QWORD *v9; // rcx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rbx
  size_t v12; // r14

  v2 = 0;
  if ( a1 == a2 )
    return 0;
  v5 = *(unsigned __int16 *)(a2 + 10);
  if ( !(_WORD)v5 )
  {
    v6 = *(unsigned __int16 *)(a1 + 10);
    if ( (_WORD)v6 )
    {
      *(_WORD *)(a1 + 8) = 1;
      memset(*(void **)a1, 0, 8LL * v6);
    }
    return 0;
  }
  v8 = v5 - 1;
  if ( v5 != 1 )
  {
    v9 = (_QWORD *)(*(_QWORD *)a2 + 8 * v8);
    do
    {
      if ( *v9 )
        break;
      --v9;
      --v8;
    }
    while ( v8 );
  }
  v10 = *(unsigned __int16 *)(a1 + 10);
  v11 = v8 + 1;
  *(_WORD *)(a1 + 8) = *(_WORD *)(a2 + 8);
  if ( v10 >= v11 )
  {
    v12 = 8 * v11;
    memset((void *)(8 * v11 + *(_QWORD *)a1), 0, 8 * (v10 - v11));
    goto LABEL_14;
  }
  v2 = sub_1E5DD108180(a1, v11);
  if ( !v2 )
  {
    v12 = 8 * v11;
LABEL_14:
    memmove(*(void **)a1, *(const void **)a2, v12);
  }
  return v2;
}

