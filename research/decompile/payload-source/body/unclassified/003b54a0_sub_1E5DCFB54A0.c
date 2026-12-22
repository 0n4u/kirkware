// RVA 0x3b54a0  size 183 B  kind function
// class -
// symbol sub_1E5DCFB54A0  category unclassified
// body is Hex-Rays output, unmodified: 003b54a0.c
// RVA 0x3B54A0  EA 0x1E5DCFB54A0  size 183
// name sub_1E5DCFB54A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB54A0(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // r15d
  __int64 v3; // rsi
  __int64 v6; // rax
  unsigned int v7; // ebp
  __int64 v8; // rbx
  _BYTE *v9; // rdi
  __int64 v10; // r14
  _BYTE *v11; // rcx

  v2 = 0;
  v3 = (unsigned int)(*a2 + 1);
  if ( (unsigned int)v3 >= 0x100 )
  {
LABEL_12:
    *a2 = 0;
  }
  else
  {
    while ( 1 )
    {
      v2 = 0;
      v6 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 32))(*(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 2 * v3));
      v7 = *(_DWORD *)(a1 + 40);
      v8 = 0;
      v9 = (_BYTE *)v6;
      if ( v7 )
      {
        v10 = *(_QWORD *)(a1 + 48);
        while ( 1 )
        {
          v11 = *(_BYTE **)(v10 + 8 * v8);
          if ( v11 )
          {
            if ( *v11 == *v9 && !(unsigned int)sub_1E5DD16BEE0(v11, v9) )
              break;
          }
          v8 = (unsigned int)(v8 + 1);
          if ( (unsigned int)v8 >= v7 )
            goto LABEL_10;
        }
        v2 = v8;
      }
LABEL_10:
      if ( v2 )
        break;
      v3 = (unsigned int)(v3 + 1);
      if ( (unsigned int)v3 >= 0x100 )
        goto LABEL_12;
    }
    *a2 = v3;
  }
  return v2;
}

