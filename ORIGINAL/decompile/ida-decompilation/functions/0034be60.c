// RVA 0x34BE60  EA 0x1E5DCF4BE60  size 115
// name sub_1E5DCF4BE60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF4BE60(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v3; // ebp
  bool v4; // zf

  v1 = *(_QWORD *)(a1 + 40);
  sub_1E5DCF50E60(v1);
  v3 = *(_DWORD *)(a1 + 24);
  if ( *(_DWORD *)(v1 + 40) <= v3 )
    v3 = *(_DWORD *)(v1 + 40);
  if ( v3 )
  {
    sub_1E5DD16B4D0(*(_QWORD *)(a1 + 16), *(_QWORD *)(v1 + 32), v3);
    *(_QWORD *)(a1 + 16) += v3;
    *(_QWORD *)(v1 + 32) += v3;
    *(_DWORD *)(a1 + 28) += v3;
    *(_DWORD *)(a1 + 24) -= v3;
    v4 = *(_DWORD *)(v1 + 40) == v3;
    *(_DWORD *)(v1 + 40) -= v3;
    if ( v4 )
      *(_QWORD *)(v1 + 32) = *(_QWORD *)(v1 + 16);
  }
}

