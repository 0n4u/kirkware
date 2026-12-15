// RVA 0x4B18E0  EA 0x1E5DD0B18E0  size 77
// name sub_1E5DD0B18E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0B18E0(__int64 a1, _QWORD *a2, int a3)
{
  _QWORD *v4; // rcx
  _QWORD *v6; // rax

  *(_BYTE *)(a1 + 961) = 1;
  v4 = (_QWORD *)(a1 + 968);
  if ( v4 != a2 )
  {
    v6 = a2;
    if ( a2[3] > 0xFu )
      v6 = (_QWORD *)*a2;
    sub_1E5DCC2A700(v4, v6, a2[2]);
  }
  *(_DWORD *)(a1 + 1000) = a3;
}

