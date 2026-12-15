// RVA 0x11C4C0  EA 0x1E5DCD1C4C0  size 91
// name sub_1E5DCD1C4C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD1C4C0(__int64 a1, HANDLE *a2)
{
  __int64 v4; // rax

  if ( !*(_QWORD *)(a1 + 32)
    || (v4 = (**(__int64 (***)(void))(a1 + 40))(), (unsigned int)_std_type_info_compare(v4 + 8, &qword_1E5DD3D6F48)) )
  {
    sub_1E5DCD183A0(0, a2);
  }
  else
  {
    sub_1E5DCD183A0(*(_QWORD *)(a1 + 32), a2);
  }
}

