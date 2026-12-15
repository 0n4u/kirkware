// RVA 0x2F3300  EA 0x1E5DCEF3300  size 58
// name sub_1E5DCEF3300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEF3300(__int64 a1)
{
  void *v1; // rbx
  __int64 result; // rax

  v1 = *(void **)(a1 + 8);
  if ( v1 )
  {
    **((_QWORD **)v1 + 2) = *(_QWORD *)v1;
    sub_1E5DD09C290(*((LPVOID *)v1 + 1));
    return sub_1E5DD09C290(v1);
  }
  return result;
}

