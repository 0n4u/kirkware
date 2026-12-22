// RVA 0xddc10  size 104 B  kind function
// class -
// symbol sub_1E5DCCDDC10  category unclassified
// body is Hex-Rays output, unmodified: 000ddc10.c
// RVA 0xDDC10  EA 0x1E5DCCDDC10  size 104
// name sub_1E5DCCDDC10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCDDC10(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // rdx

  v5 = a1 + 8;
  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 == *(_QWORD *)(a1 + 24) )
  {
    sub_1E5DCD08FA0(a1 + 8, v6, a2, a3);
  }
  else
  {
    sub_1E5DCD0E3F0(a1, v6, a2, a3);
    *(_QWORD *)(v5 + 8) += 72LL;
  }
  std::string::_Tidy_deallocate(a2);
  std::string::_Tidy_deallocate(a3);
}

