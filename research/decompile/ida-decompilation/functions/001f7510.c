// RVA 0x1F7510  EA 0x1E5DCDF7510  size 170
// name sub_1E5DCDF7510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF7510(int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v6; // rbp
  int *v7; // rcx
  __int64 *v8; // rdx
  __int64 result; // rax
  int v10; // eax

  v4 = *a1;
  v6 = *((_QWORD *)a1 + 1) + 56 * v4;
  v7 = a1 + 34;
  v8 = (__int64 *)(v6 - 40);
  if ( *(_DWORD *)(v6 - 24) )
  {
    if ( *v8 != *((_QWORD *)v7 + 2) )
      return sub_1E5DCDF7390(a1);
  }
  else if ( (int)v4 > 1 )
  {
    v10 = sub_1E5DD16BBF0(v7, v6 - 112, 28, a4);
    v8 = (__int64 *)(v6 - 40);
    if ( !v10 && *(_DWORD *)(v6 - 84) + *(_DWORD *)(v6 - 80) == *(_DWORD *)(v6 - 28) && !*(_QWORD *)(v6 - 72) )
    {
      result = (unsigned int)(v4 - 1);
      *a1 = result;
      return result;
    }
  }
  result = *((_QWORD *)a1 + 19);
  *v8 = result;
  return result;
}

