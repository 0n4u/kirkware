// RVA 0x3cc1b0  size 682 B  kind function
// class -
// symbol sub_1E5DCFCC1B0  category unclassified
// body is Hex-Rays output, unmodified: 003cc1b0.c
// RVA 0x3CC1B0  EA 0x1E5DCFCC1B0  size 682
// name sub_1E5DCFCC1B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCC1B0(__int64 a1, __int64 a2, unsigned __int16 a3, __int64 a4, __int64 a5)
{
  int v5; // esi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 result; // rax
  int v14; // ebp
  __int16 v15; // r13
  int v16; // ebx
  int v17; // r12d
  unsigned int v18; // ebp
  __int64 i; // r14
  int v20; // edx
  int v21; // ecx
  __int64 v22; // rbx
  int v23; // [rsp+30h] [rbp-38h]
  unsigned int v24; // [rsp+80h] [rbp+18h] BYREF

  v5 = 0;
  v24 = 0;
  if ( a3 )
  {
    v9 = 0;
    while ( 1 )
    {
      v10 = *(_QWORD *)(a2 + 8 * v9);
      if ( *(_DWORD *)(v10 + 4) == 1835104368 )
        break;
      if ( ++v9 >= a3 )
        goto LABEL_5;
    }
  }
  else
  {
LABEL_5:
    v10 = 0;
    if ( !a3 )
    {
LABEL_9:
      v12 = 0;
      goto LABEL_10;
    }
  }
  v11 = 0;
  while ( 1 )
  {
    v12 = *(_QWORD *)(a2 + 8 * v11);
    if ( *(_DWORD *)(v12 + 4) == 1751474532 )
      break;
    if ( ++v11 >= a3 )
      goto LABEL_9;
  }
LABEL_10:
  if ( !v10 || !v12 || !*(_QWORD *)(a4 + 24) )
    return 8;
  result = sub_1E5DCF7AAD0(a1, *(unsigned int *)(v10 + 20));
  v24 = result;
  if ( !(_DWORD)result )
  {
    result = sub_1E5DCF7AB30(a1, 8);
    v24 = result;
    if ( !(_DWORD)result )
    {
      v14 = (unsigned __int16)sub_1E5DCF7A940(a1, &v24);
      result = v24;
      if ( !v24 )
      {
        *(_WORD *)(a4 + 4) = v14;
        result = sub_1E5DCF7AAD0(a1, *(unsigned int *)(v12 + 20));
        v24 = result;
        if ( !(_DWORD)result )
        {
          result = sub_1E5DCF7AB30(a1, 50);
          v24 = result;
          if ( !(_DWORD)result )
          {
            v15 = sub_1E5DCF7A940(a1, &v24);
            result = v24;
            if ( !v24 )
            {
              v16 = 2;
              if ( v15 )
                v16 = 4;
              v17 = v14;
              v23 = v16;
              *(_QWORD *)(a4 + 8) = sub_1E5DCF7CD80(a5, 2, 0, v14, 0, (int *)&v24);
              result = v24;
              if ( !v24 )
              {
                v18 = *(_DWORD *)(*(_QWORD *)(a4 + 24) + 20LL);
                if ( v17 )
                {
                  for ( i = 0; ; i += 2 )
                  {
                    result = sub_1E5DCF7AAD0(a1, v18);
                    v24 = result;
                    if ( (_DWORD)result )
                      break;
                    v18 += v16;
                    if ( v15 )
                    {
                      v20 = sub_1E5DCF7A760(a1, &v24);
                      result = v24;
                      if ( v24 )
                        return result;
                    }
                    else
                    {
                      v21 = (unsigned __int16)sub_1E5DCF7A940(a1, &v24);
                      result = v24;
                      if ( v24 )
                        return result;
                      v20 = 2 * v21;
                    }
                    result = sub_1E5DCF7AAD0(a1, (unsigned int)(*(_DWORD *)(*(_QWORD *)(a4 + 16) + 20LL) + v20));
                    v24 = result;
                    if ( (_DWORD)result )
                      break;
                    result = sub_1E5DCF7AB30(a1, 2);
                    v24 = result;
                    if ( (_DWORD)result )
                      break;
                    v22 = *(_QWORD *)(a4 + 8);
                    *(_WORD *)(v22 + i) = sub_1E5DCF7A940(a1, &v24);
                    result = v24;
                    if ( v24 )
                      break;
                    if ( ++v5 >= v17 )
                      return 0;
                    v16 = v23;
                  }
                }
                else
                {
                  return 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}

