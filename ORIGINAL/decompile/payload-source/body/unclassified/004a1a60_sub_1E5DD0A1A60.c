// RVA 0x4a1a60  size 205 B  kind function
// class -
// symbol sub_1E5DD0A1A60  category unclassified
// body is Hex-Rays output, unmodified: 004a1a60.c
// RVA 0x4A1A60  EA 0x1E5DD0A1A60  size 205
// name sub_1E5DD0A1A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DD0A1A60(const void *a1, __int64 a2, const void *a3, int a4, int *a5)
{
  int v5; // ebx
  signed int v6; // edi
  __int64 v9; // rsi
  int v10; // eax
  int v11; // eax
  int result; // eax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9

  v5 = a4 - (_DWORD)a3;
  v6 = a2 - (_DWORD)a1;
  if ( a5 )
  {
    v9 = *((_QWORD *)a5 + 1);
    v10 = *a5;
  }
  else
  {
    v9 = *(_QWORD *)(sub_1E5DD0DBB14(a1, a2) + 8);
    v10 = sub_1E5DD0DBAE4();
  }
  if ( v9 )
  {
    v13 = sub_1E5DD0A5DA0(v9, 4096, a1, (unsigned int)v6, a3, v5, v10);
    if ( v13 )
    {
      return v13 - 2;
    }
    else
    {
      *(_DWORD *)sub_1E5DD0C5C70(v15, v14, v16, v17) = 22;
      return 0x7FFFFFFF;
    }
  }
  else
  {
    v11 = v5;
    if ( v6 < v5 )
      v11 = v6;
    result = memcmp(a1, a3, v11);
    if ( !result && v6 != v5 )
    {
      result = 1;
      if ( v6 < v5 )
        return -1;
    }
  }
  return result;
}

