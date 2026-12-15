// RVA 0x1C7680  EA 0x1E5DCDC7680  size 225
// name sub_1E5DCDC7680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCDC7680(__int64 a1, const char *a2, va_list a3)
{
  int result; // eax
  __int64 v7; // rbp
  int v8; // edx
  int v9; // esi
  int v10; // ebx
  __int64 v11; // rdx
  int v12; // ecx
  int v13; // eax
  __int64 v14; // rdx
  char *v15; // rdi

  result = vsnprintf_0(nullptr, 0, a2, a3);
  v7 = result;
  if ( result > 0 )
  {
    v8 = *(_DWORD *)(a1 + 4);
    v9 = 1;
    if ( *(_DWORD *)a1 )
      v9 = *(_DWORD *)a1;
    v10 = v9 + result;
    if ( v9 + result >= v8 )
    {
      v11 = (unsigned int)(2 * v8);
      if ( v10 > (int)v11 )
        v11 = (unsigned int)v10;
      sub_1E5DCDDF410(a1, v11);
    }
    v12 = *(_DWORD *)(a1 + 4);
    if ( v10 > v12 )
    {
      if ( v12 )
        v13 = v12 + v12 / 2;
      else
        v13 = 8;
      v14 = (unsigned int)v10;
      if ( v13 > v10 )
        v14 = (unsigned int)v13;
      sub_1E5DCDDF410(a1, v14);
    }
    *(_DWORD *)a1 = v10;
    v15 = (char *)(v9 - 1 + *(_QWORD *)(a1 + 8));
    result = vsnprintf_0(v15, v7 + 1, a2, a3);
    if ( v15 )
    {
      if ( result == -1 || result >= (int)v7 + 1 )
        result = v7;
      v15[result] = 0;
    }
  }
  return result;
}

