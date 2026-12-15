// RVA 0x293910  EA 0x1E5DCE93910  size 114
// name sub_1E5DCE93910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE93910(__int64 **a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 *v8; // rcx
  __int64 v9; // r8

  v6 = **a1;
  v7 = -1;
  do
    ++v7;
  while ( *(_BYTE *)(v6 + v7) );
  v8 = a2;
  v9 = a2[2];
  if ( (unsigned __int64)a2[3] > 0xF )
    v8 = (__int64 *)*a2;
  return v9 == v7 && (!v9 || !(unsigned int)sub_1E5DD16BBF0(v8, v6, v9, a4)) && *((_DWORD *)a2 + 8) == *(_DWORD *)a1[1];
}

