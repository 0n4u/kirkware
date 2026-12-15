// RVA 0x3acbb0  size 436 B  kind function
// class -
// symbol sub_1E5DCFACBB0  category unclassified
// body is Hex-Rays output, unmodified: 003acbb0.c
// RVA 0x3ACBB0  EA 0x1E5DCFACBB0  size 436
// name sub_1E5DCFACBB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFACBB0(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r9
  __int64 v4; // rbx
  __int64 v6; // rax
  unsigned int v7; // ecx
  _DWORD *i; // rdx
  __int64 result; // rax
  unsigned int v10; // ecx
  unsigned int v11; // edx
  int v12; // ebp
  unsigned int v13; // esi
  unsigned __int8 *v14; // rdx
  int v15; // eax
  int v16; // eax
  unsigned int v17; // [rsp+48h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a2 + 320);
  v4 = a2 + 328;
  v6 = 0;
  v7 = *(_DWORD *)(a2 + 316);
  if ( !v7 )
    return 3;
  for ( i = *(_DWORD **)(a2 + 320); *i != a3; i += 4 )
  {
    v6 = (unsigned int)(v6 + 1);
    if ( (unsigned int)v6 >= v7 )
      return 3;
  }
  v10 = *(_DWORD *)(a1 + 12);
  v11 = *(_DWORD *)(v3 + 16 * v6 + 12);
  if ( v10 > v11 || (unsigned int)sub_1E5DCF7AB30(a1, v11 - v10) )
    return 83;
  v17 = 0;
  v12 = sub_1E5DCF7A800(a1, &v17);
  result = v17;
  if ( !v17 )
  {
    v13 = v12 & 0xFFFFFF00;
    if ( (v12 & 0xFFFFFF00) == 0 || v13 == 256 )
    {
      v14 = (unsigned __int8 *)&unk_1E5DD19BB10;
      if ( (v12 & 4) == 0 )
        v14 = (unsigned __int8 *)&unk_1E5DD19BAD8;
      result = sub_1E5DCF7A4A0((__int64 *)a1, v14, v4);
      v17 = result;
      if ( !(_DWORD)result )
      {
        v15 = -*(_DWORD *)(v4 + 8);
        if ( *(int *)(v4 + 8) > 0 )
          v15 = *(_DWORD *)(v4 + 8);
        if ( v15 > 0x7FFF )
          *(_DWORD *)(v4 + 8) = ((*(int *)(v4 + 8) >> 31) & 0xFFFF0002) + 0x7FFF;
        v16 = -*(_DWORD *)(v4 + 12);
        if ( *(int *)(v4 + 12) > 0 )
          v16 = *(_DWORD *)(v4 + 12);
        if ( v16 > 0x7FFF )
          *(_DWORD *)(v4 + 12) = ((*(int *)(v4 + 12) >> 31) & 0xFFFF0002) + 0x7FFF;
        result = sub_1E5DCFAD250(a1, (unsigned __int8)v12, v4 + 20);
        v17 = result;
        if ( !(_DWORD)result )
        {
          result = sub_1E5DCFAD250(a1, (unsigned __int8)v12, v4 + 36);
          v17 = result;
          if ( !(_DWORD)result )
          {
            if ( v13 == 256 )
            {
              result = sub_1E5DCFAD250(a1, (unsigned __int8)v12, v4 + 52);
              v17 = result;
              if ( !(_DWORD)result )
                return sub_1E5DCFAD250(a1, (unsigned __int8)v12, v4 + 68);
            }
            else
            {
              *(_OWORD *)(v4 + 52) = *(_OWORD *)(v4 + 20);
              *(_OWORD *)(v4 + 68) = *(_OWORD *)(v4 + 36);
            }
          }
        }
      }
    }
  }
  return result;
}

