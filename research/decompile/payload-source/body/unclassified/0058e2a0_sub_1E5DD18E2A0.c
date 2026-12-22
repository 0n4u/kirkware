// RVA 0x58e2a0  size 62 B  kind function
// class -
// symbol sub_1E5DD18E2A0  category unclassified
// body is Hex-Rays output, unmodified: 0058e2a0.c
// RVA 0x58E2A0  EA 0x1E5DD18E2A0  size 62
// name sub_1E5DD18E2A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD18E2A0()
{
  void (__fastcall ***v0)(_QWORD, __int64); // rax

  if ( qword_1E5DD3E4938 )
  {
    v0 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3E4938 + 16LL))(qword_1E5DD3E4938);
    if ( v0 )
      (**v0)(v0, 1);
  }
}

