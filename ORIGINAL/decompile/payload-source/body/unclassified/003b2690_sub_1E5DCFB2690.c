// RVA 0x3b2690  size 456 B  kind function
// class -
// symbol sub_1E5DCFB2690  category unclassified
// body is Hex-Rays output, unmodified: 003b2690.c
// RVA 0x3B2690  EA 0x1E5DCFB2690  size 456
// name sub_1E5DCFB2690
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFB2690(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebp
  unsigned __int64 v6; // rdi
  unsigned __int8 *i; // rcx
  unsigned int v8; // edx
  unsigned __int8 v9; // al
  int v10; // ebx
  unsigned __int8 *v11; // rcx
  bool v12; // zf
  int v13; // eax
  int v14; // ebx
  unsigned __int64 v15; // r8
  unsigned int v16; // edx
  int v17; // eax
  unsigned __int8 *v18; // [rsp+40h] [rbp+8h] BYREF

  *(_DWORD *)(a2 + 16) = 0;
  *(_QWORD *)a2 = 0;
  v5 = 13825;
  *(_QWORD *)(a2 + 8) = 0;
  v6 = *(_QWORD *)(a1 + 16);
  for ( i = *(unsigned __int8 **)a1; (unsigned __int64)i < v6; ++i )
  {
    v8 = *i;
    if ( (_BYTE)v8 != 32 && ((unsigned __int8)v8 > 0xDu || !_bittest(&v5, v8)) )
    {
      if ( (_BYTE)v8 != 37 )
        break;
      do
      {
        if ( *i == 13 )
          break;
        if ( *i == 10 )
          break;
        ++i;
      }
      while ( (unsigned __int64)i < v6 );
    }
  }
  *(_QWORD *)a1 = i;
  v18 = i;
  if ( (unsigned __int64)i < v6 )
  {
    v9 = *i;
    *(_QWORD *)a2 = i;
    switch ( v9 )
    {
      case '(':
        *(_DWORD *)(a2 + 16) = 2;
        v17 = sub_1E5DCFBE850(&v18, v6, a3);
        v11 = v18;
        v12 = v17 == 0;
        break;
      case '[':
        *(_DWORD *)(a2 + 16) = 3;
        *(_QWORD *)a1 = i + 1;
        v14 = 1;
        sub_1E5DCFB24A0(a1);
        v11 = *(unsigned __int8 **)a1;
        if ( *(_QWORD *)a1 < v6 )
        {
          while ( !*(_DWORD *)(a1 + 24) )
          {
            if ( *v11 == 91 )
            {
              ++v14;
            }
            else if ( *v11 == 93 && --v14 <= 0 )
            {
              ++v11;
              goto LABEL_18;
            }
            *(_QWORD *)a1 = v11;
            sub_1E5DCFB2500((unsigned __int8 **)a1);
            v15 = *(_QWORD *)(a1 + 16);
            v11 = *(unsigned __int8 **)a1;
            if ( *(_QWORD *)a1 < v15 )
            {
              do
              {
                v16 = *v11;
                if ( (_BYTE)v16 != 32 && ((unsigned __int8)v16 > 0xDu || !_bittest(&v5, v16)) )
                {
                  if ( (_BYTE)v16 != 37 )
                    break;
                  do
                  {
                    if ( *v11 == 13 )
                      break;
                    if ( *v11 == 10 )
                      break;
                    ++v11;
                  }
                  while ( (unsigned __int64)v11 < v15 );
                }
                ++v11;
              }
              while ( (unsigned __int64)v11 < v15 );
            }
            *(_QWORD *)a1 = v11;
            if ( (unsigned __int64)v11 >= v6 )
              goto LABEL_19;
          }
        }
        goto LABEL_19;
      case '{':
        *(_DWORD *)(a2 + 16) = 3;
        v13 = sub_1E5DCFBE970(&v18, v6, a3);
        v11 = v18;
        v12 = v13 == 0;
        break;
      default:
        v10 = 1;
        if ( *i == 47 )
          v10 = 4;
        *(_DWORD *)(a2 + 16) = v10;
        sub_1E5DCFB2500((unsigned __int8 **)a1);
        v11 = *(unsigned __int8 **)a1;
        v12 = *(_DWORD *)(a1 + 24) == 0;
        break;
    }
    if ( v12 )
LABEL_18:
      *(_QWORD *)(a2 + 8) = v11;
LABEL_19:
    if ( !*(_QWORD *)(a2 + 8) )
    {
      *(_QWORD *)a2 = 0;
      *(_DWORD *)(a2 + 16) = 0;
    }
    *(_QWORD *)a1 = v11;
  }
}

