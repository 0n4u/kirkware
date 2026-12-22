// RVA 0x4fa630  size 252 B  kind function
// class -
// symbol sub_1E5DD0FA630  category unclassified
// body is Hex-Rays output, unmodified: 004fa630.c
// RVA 0x4FA630  EA 0x1E5DD0FA630  size 252
// name sub_1E5DD0FA630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FA630(__int64 a1, void *a2, size_t a3, _QWORD *a4)
{
  __int64 result; // rax
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rcx
  void *v11; // rsi
  int v12; // r14d
  unsigned int v13; // ebp
  int v14; // eax
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  if ( !a3 )
    return 4294967158LL;
  v8 = 0;
  *a4 = 0;
  result = sub_1E5DD116C40(a1, &v15);
  if ( !(_DWORD)result )
  {
    v9 = sub_1E5DD0C5850(a3);
    v10 = v15;
    v11 = (void *)v9;
    if ( v9 )
    {
      if ( (*(_WORD *)v15 & 0x4000) != 0 )
      {
        v14 = sub_1E5DD113F70(v15, *(_QWORD *)(v15 + 40), *(_QWORD *)(v15 + 48), v9, a3, a4);
        v10 = v15;
        v12 = v14;
      }
      else
      {
        v12 = -135;
      }
      v13 = sub_1E5DD117110(v10);
      if ( a2 )
      {
        if ( a3 )
          memmove(a2, v11, a3);
        sub_1E5DD0C58E0(v11);
      }
      else
      {
        v8 = -151;
      }
    }
    else
    {
      v12 = -141;
      v13 = sub_1E5DD117110(v15);
    }
    if ( !v8 )
      v8 = v12;
    if ( !v8 )
      return v13;
    return v8;
  }
  return result;
}

