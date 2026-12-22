// RVA 0x38e040  size 610 B  kind function
// class -
// symbol sub_1E5DCF8E040  category unclassified
// body is Hex-Rays output, unmodified: 0038e040.c
// RVA 0x38E040  EA 0x1E5DCF8E040  size 610
// name sub_1E5DCF8E040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8E040(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned int v4; // ebx
  __int64 v5; // r14
  __int64 v7; // r13
  int v8; // r9d
  __int64 result; // rax
  __int64 v10; // r15
  __int64 v11; // r12
  unsigned int v12; // ecx
  unsigned int v13; // ebp
  void *v14; // rdx
  __int64 v15; // r10
  __int64 v16; // r9
  int v17; // r8d
  __int64 v18; // rax
  __int64 v19; // rcx
  unsigned int v20; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v21; // [rsp+80h] [rbp+18h]

  v21 = a3;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 40);
  v7 = a2;
  v8 = *(unsigned __int16 *)(v3 + 26);
  if ( (unsigned int)*(unsigned __int16 *)(v3 + 98) + 2 * (v8 + 2) <= *(_DWORD *)(v3 + 8) )
  {
    v20 = 0;
  }
  else
  {
    result = sub_1E5DCF75E70(*(_QWORD *)(a1 + 24), v8 + 4, 0);
    v20 = result;
    if ( (_DWORD)result )
      return result;
  }
  *(_QWORD *)(*(_QWORD *)(v3 + 32) + 8LL * *(unsigned __int16 *)(v3 + 26)) = *(_QWORD *)(a1 + 88);
  *(_QWORD *)(*(_QWORD *)(v3 + 32) + 8LL * *(unsigned __int16 *)(v3 + 26) + 8) = *(_QWORD *)(a1 + 96);
  *(_QWORD *)(*(_QWORD *)(v3 + 32) + 8LL * *(unsigned __int16 *)(v3 + 26) + 16) = *(_QWORD *)(a1 + 272);
  *(_QWORD *)(*(_QWORD *)(v3 + 32) + 8LL * *(unsigned __int16 *)(v3 + 26) + 24) = *(_QWORD *)(a1 + 280);
  v10 = *(_QWORD *)(a1 + 232);
  v11 = *(_QWORD *)(v10 + 16);
  if ( *(_DWORD *)(v10 + 584) )
  {
    sub_1E5DCF7CD10(*(_QWORD *)(v10 + 16), *(_QWORD *)(v10 + 592));
    *(_QWORD *)(v10 + 592) = 0;
  }
  *(_DWORD *)(v10 + 584) = 0;
  result = sub_1E5DCF7AAD0(v5, *(unsigned int *)(a1 + 248));
  v20 = result;
  if ( !(_DWORD)result )
  {
    v12 = (unsigned __int16)sub_1E5DCF7A940(v5, &v20);
    result = v20;
    if ( !v20 )
    {
      if ( (_WORD)v12 )
      {
        v13 = v12;
        if ( v12 <= *(_DWORD *)(a1 + 48) )
        {
          v14 = (void *)sub_1E5DCF7CD80(v11, 1, 0, v12, 0, (int *)&v20);
          *(_QWORD *)(v10 + 592) = v14;
          result = v20;
          if ( !v20 )
          {
            result = sub_1E5DCF7A320(v5, v14, v13);
            v20 = result;
            if ( !(_DWORD)result )
            {
              v15 = v21;
              *(_DWORD *)(v10 + 584) = v13;
              v16 = *(_QWORD *)(a1 + 24);
              v17 = (unsigned __int16)(*(_WORD *)(v16 + 26) - v7 + 4);
              *(_WORD *)(a1 + 180) = v17;
              *(_WORD *)(a1 + 182) = *(_WORD *)(v16 + 24) - v15;
              *(_QWORD *)(a1 + 184) = *(_QWORD *)(v16 + 64) + 8 * v7;
              *(_QWORD *)(a1 + 192) = *(_QWORD *)(v16 + 32) + 8 * v7;
              *(_QWORD *)(a1 + 200) = *(_QWORD *)(v16 + 72) + 8 * v7;
              *(_QWORD *)(a1 + 208) = v7 + *(_QWORD *)(v16 + 40);
              v18 = *(_QWORD *)(v16 + 48);
              *(_WORD *)(a1 + 224) = v7;
              *(_QWORD *)(a1 + 216) = v18 + 2 * v15;
              if ( v17 != 4 )
              {
                do
                {
                  v19 = v4++;
                  *(_BYTE *)(v19 + *(_QWORD *)(a1 + 208)) &= 0xE7u;
                }
                while ( v4 < (unsigned int)*(unsigned __int16 *)(a1 + 180) - 4 );
              }
              return sub_1E5DCF8C9A0(a1, 1);
            }
          }
        }
        else
        {
          return 22;
        }
      }
    }
  }
  return result;
}

