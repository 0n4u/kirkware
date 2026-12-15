// RVA 0x1dc0d0  size 237 B  kind function
// class -
// symbol sub_1E5DCDDC0D0  category unclassified
// body is Hex-Rays output, unmodified: 001dc0d0.c
// RVA 0x1DC0D0  EA 0x1E5DCDDC0D0  size 237
// name sub_1E5DCDDC0D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDC0D0(int a1)
{
  __int64 v1; // rbx
  __int64 v2; // r9
  __int64 result; // rax
  int v4; // edi
  int v5; // r8d
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  int v9; // ecx

  v1 = qword_1E5DD3EA8C8;
  v2 = a1;
  result = *(_QWORD *)(qword_1E5DD3EA8C8 + 19704);
  if ( (*(_DWORD *)(result + 20) & 0x8000000) == 0 )
  {
    v4 = *(__int16 *)(result + 202);
    v5 = v4 + a1;
    if ( v4 + a1 >= 0 )
    {
      v6 = v5;
      while ( v6 < *(int *)(qword_1E5DD3EA8C8 + 16376) && v6 != -2147483647 )
      {
        v7 = *(_QWORD *)(qword_1E5DD3EA8C8 + 0x4000);
        v8 = *(_QWORD *)(v7 + 8 * v6);
        if ( *(_BYTE *)(v8 + 183) && v8 == *(_QWORD *)(v8 + 888) && (*(_DWORD *)(v8 + 20) & 0x80000) == 0 )
        {
          result = *(_QWORD *)(v7 + 8LL * v5);
          if ( result )
            goto LABEL_16;
          break;
        }
        v5 += v2;
        v6 += v2;
        if ( v6 < 0 )
          break;
      }
    }
    if ( (int)v2 >= 0 )
      v9 = 0;
    else
      v9 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16376) - 1;
    result = sub_1E5DCDDC040(v9, v4, v2);
    if ( result )
    {
LABEL_16:
      *(_QWORD *)(v1 + 19712) = result;
      *(_QWORD *)(v1 + 19704) = result;
      *(_QWORD *)(v1 + 19748) = 0;
      *(_QWORD *)(v1 + 19740) = 0;
    }
    *(_BYTE *)(v1 + 19736) = 0;
  }
  return result;
}

