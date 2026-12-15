// RVA 0x37cd80  size 204 B  kind function
// class -
// symbol sub_1E5DCF7CD80  category unclassified
// body is Hex-Rays output, unmodified: 0037cd80.c
// RVA 0x37CD80  EA 0x1E5DCF7CD80  size 204
// name sub_1E5DCF7CD80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7CD80(__int64 a1, int a2, int a3, int a4, __int64 a5, int *a6)
{
  int v6; // edi
  __int64 v8; // r8
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rax

  v6 = 0;
  if ( a3 < 0 || a4 < 0 || a2 < 0 )
  {
    v6 = 6;
    goto LABEL_19;
  }
  if ( a4 && a2 )
  {
    if ( a4 > (int)(0x7FFFFFFFu / a2) )
    {
      v6 = 10;
LABEL_19:
      v9 = a5;
      goto LABEL_20;
    }
    v8 = (unsigned int)(a4 * a2);
    if ( a3 )
    {
      v9 = a5;
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(a1 + 24))(
              a1,
              (unsigned int)(a3 * a2),
              v8,
              a5);
      if ( v11 )
        v9 = v11;
      else
        v6 = 64;
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 8))(a1, (unsigned int)v8);
      v10 = 64;
      if ( v9 )
        v10 = 0;
      v6 = v10;
    }
  }
  else
  {
    if ( a5 )
      (*(void (**)(void))(a1 + 16))();
    v9 = 0;
  }
LABEL_20:
  *a6 = v6;
  return v9;
}

