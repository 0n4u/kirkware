// RVA 0x234A20  EA 0x1E5DCE34A20  size 92
// name sub_1E5DCE34A20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE34A20(__int64 a1, __int64 a2)
{
  __int64 v4; // rax

  v4 = sub_1E5DD09F6C0(*(_QWORD *)(a1 + 696), *(_QWORD *)(a1 + 704), a2);
  if ( v4 != *(_QWORD *)(a1 + 704) )
  {
    *(_BYTE *)(a2 + 17) = 0;
    sub_1E5DD16B4D0(v4, v4 + 8, *(_QWORD *)(a1 + 704) - (v4 + 8));
    *(_QWORD *)(a1 + 704) -= 8LL;
  }
}

