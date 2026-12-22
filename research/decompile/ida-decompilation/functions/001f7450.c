// RVA 0x1F7450  EA 0x1E5DCDF7450  size 183
// name sub_1E5DCDF7450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDF7450(int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v6; // rbx
  int v7; // ecx

  v4 = *a1;
  v6 = *((_QWORD *)a1 + 1) + 56 * v4;
  v7 = *(_DWORD *)(v6 - 24);
  if ( !v7 || *(_QWORD *)(v6 - 56) == *((_QWORD *)a1 + 17) && *(_QWORD *)(v6 - 48) == *((_QWORD *)a1 + 18) )
  {
    if ( v7
      || (int)v4 <= 1
      || (unsigned int)sub_1E5DD16BBF0(a1 + 34, v6 - 112, 28, a4)
      || *(_DWORD *)(v6 - 84) + *(_DWORD *)(v6 - 80) != *(_DWORD *)(v6 - 28)
      || *(_QWORD *)(v6 - 72) )
    {
      *(_OWORD *)(v6 - 56) = *(_OWORD *)(a1 + 34);
    }
    else
    {
      *a1 = v4 - 1;
    }
  }
  else
  {
    sub_1E5DCDF7390(a1);
  }
}

