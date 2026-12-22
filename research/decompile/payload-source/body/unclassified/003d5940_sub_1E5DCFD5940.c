// RVA 0x3d5940  size 154 B  kind function
// class -
// symbol sub_1E5DCFD5940  category unclassified
// body is Hex-Rays output, unmodified: 003d5940.c
// RVA 0x3D5940  EA 0x1E5DCFD5940  size 154
// name sub_1E5DCFD5940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int *__fastcall sub_1E5DCFD5940(__int64 a1, int a2, int a3)
{
  int v3; // r8d
  int v4; // r9d
  int **v6; // r8
  int *result; // rax
  int v8; // ecx
  bool v9; // zf

  v3 = a3 - *(_DWORD *)(a1 + 24);
  v4 = a2;
  if ( v3 < 0 || v3 >= *(_DWORD *)(a1 + 32) || a2 >= *(_DWORD *)(a1 + 20) )
  {
    result = *(int **)(a1 + 56);
    *(_QWORD *)(a1 + 40) = result;
  }
  else
  {
    v6 = (int **)(*(_QWORD *)(a1 + 64) + 8LL * v3);
    if ( a2 <= *(_DWORD *)(a1 + 16) - 1 )
      v4 = *(_DWORD *)(a1 + 16) - 1;
    result = *v6;
    v8 = **v6;
    v9 = v8 == v4;
    if ( v8 > v4 )
    {
LABEL_9:
      result = *(int **)(a1 + 48);
      *(_QWORD *)(a1 + 48) = result + 6;
      if ( (unsigned __int64)result >= *(_QWORD *)(a1 + 56) )
      {
        sub_1E5DD0BE220(a1 + 160, 1);
        JUMPOUT(0x1E5DCFD59D9LL);
      }
      *result = v4;
      *(_QWORD *)(result + 1) = 0;
      *((_QWORD *)result + 2) = *v6;
      *v6 = result;
    }
    else
    {
      while ( !v9 )
      {
        v6 = (int **)(result + 4);
        result = *((int **)result + 2);
        v9 = *result == v4;
        if ( *result > v4 )
          goto LABEL_9;
      }
    }
    *(_QWORD *)(a1 + 40) = result;
  }
  return result;
}

