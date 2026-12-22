// RVA 0x26fd20  size 302 B  kind function
// class -
// symbol sub_1E5DCE6FD20  category unclassified
// body is Hex-Rays output, unmodified: 0026fd20.c
// RVA 0x26FD20  EA 0x1E5DCE6FD20  size 302
// name sub_1E5DCE6FD20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE6FD20(_QWORD *a1, int a2, _QWORD *a3)
{
  unsigned __int64 v4; // r11
  __int64 v7; // rax
  unsigned int v8; // esi
  __int64 v9; // rax
  unsigned __int64 v10; // rdi
  __int64 result; // rax
  int v12; // ebp
  int v13; // ecx
  int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rdx

  v4 = a1[27] - 48LL;
  if ( v4 < a1[26] )
  {
    sub_1E5DCE6E5A0((__int64)a1);
    v4 = a1[27] - 48LL;
  }
  v7 = a1[24];
  v8 = -2147483645;
  if ( a1[23] != v7 )
    v8 = *(_DWORD *)(v7 - 112);
  v9 = a1[5];
  v10 = v4 + 8;
  *(_DWORD *)v4 = 5;
  *(_QWORD *)(v4 + 40) = v9;
  *(_DWORD *)(v4 + 24) = a2;
  *(_QWORD *)(v4 + 8) = a3;
  *(_QWORD *)(v4 + 16) = *a3;
  *a3 = v4 + 8;
  result = *(_QWORD *)(v4 + 16);
  v12 = *(_DWORD *)(v4 + 24);
  v13 = *(_DWORD *)(result + 16);
  if ( v12 <= v13 || v13 < 0 )
  {
    if ( result )
    {
      while ( 1 )
      {
        v14 = *(_DWORD *)(result + 16);
        if ( v14 == v12 )
          break;
        if ( -2 - v8 == v14 )
          goto LABEL_18;
        v15 = *(_QWORD *)(result + 8);
        result = v15;
        if ( !v15 )
        {
LABEL_15:
          v17 = (_QWORD *)(v10 + 24);
          goto LABEL_16;
        }
        v16 = *(unsigned int *)(v15 + 16);
        if ( (int)v16 < 0 )
        {
          result = sub_1E5DCE7B040(v10, v16, v15, v8);
          if ( !result )
          {
LABEL_18:
            v17 = (_QWORD *)(v4 + 32);
            goto LABEL_16;
          }
          result = *(_QWORD *)(result + 8);
          if ( !result )
            goto LABEL_15;
        }
      }
    }
    v17 = (_QWORD *)(v4 + 32);
    if ( result )
    {
      *v17 = *(_QWORD *)(result + 24);
      *(_QWORD *)(v10 + 32) = *(_QWORD *)(result + 32);
    }
    else
    {
LABEL_16:
      *v17 = 0;
    }
  }
  else
  {
    *(_QWORD *)(v4 + 32) = 0;
  }
  a1[27] = v4;
  return result;
}

