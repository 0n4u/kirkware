// RVA 0x374700  EA 0x1E5DCF74700  size 171
// name sub_1E5DCF74700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF74700(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, _DWORD *a5)
{
  int v8; // ebp
  __int64 v9; // rdi
  __int64 result; // rax

  v8 = sub_1E5DD16BF60(a3);
  v9 = 0;
  if ( v8 + 18 <= 0 )
  {
    if ( v8 + 18 < 0 )
      return 6;
  }
  else
  {
    v9 = (*(__int64 (**)(void))(*(_QWORD *)a1 + 8LL))();
    result = 64;
    if ( !v9 )
      return result;
  }
  sub_1E5DD16B4D0(v9, a3, v8);
  strcpy((char *)(v8 + v9), "/..namedfork/rsrc");
  *a4 = v9;
  *a5 = 0;
  return 0;
}

