// RVA 0x1fc640  size 149 B  kind function
// class -
// symbol sub_1E5DCDFC640  category unclassified
// body is Hex-Rays output, unmodified: 001fc640.c
// RVA 0x1FC640  EA 0x1E5DCDFC640  size 149
// name sub_1E5DCDFC640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDFC640(_DWORD *a1, __int64 a2, unsigned int *a3)
{
  __int64 result; // rax
  int v7; // ecx
  int v8; // r8d
  int v9; // eax

  result = *a3;
  if ( (_DWORD)result )
  {
    if ( (_DWORD)result != 1 || (result = *((_QWORD *)a3 + 1), *(_DWORD *)(result + 32)) || *(_QWORD *)(result + 40) )
    {
      v7 = *(_DWORD *)(a2 + 4);
      if ( *(_DWORD *)a2 == v7 )
      {
        v8 = *(_DWORD *)a2 + 1;
        if ( v7 )
          v9 = v7 + v7 / 2;
        else
          v9 = 8;
        if ( v9 > v8 )
          v8 = v9;
        sub_1E5DCDDF040((int *)a2, v8);
      }
      *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL * (int)(*(_DWORD *)a2)++) = a3;
      ++a1[1];
      a1[3] += a3[8];
      result = a3[4];
      a1[2] += result;
    }
  }
  return result;
}

