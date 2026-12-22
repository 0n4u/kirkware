// RVA 0x58aa10  size 149 B  kind function
// class -
// symbol sub_1E5DD18AA10  category unknown
// body is Hex-Rays output, unmodified: 0058aa10.c
// RVA 0x58AA10  EA 0x1E5DD18AA10  size 149
// name sub_1E5DD18AA10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD18AA10()
{
  __int64 v0; // rbx
  _QWORD *v1; // rax
  void (__fastcall ***v2)(_QWORD, __int64); // rcx
  void (__fastcall ***v3)(_QWORD, __int64); // rax

  if ( qword_1E5DD76E598 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(qword_1E5DD76E598 + 44), 0xFFFFFFFF) == 1 )
    {
      v0 = qword_1E5DD76E598;
      while ( v0 )
      {
        v1 = (_QWORD *)(v0 + 16);
        v2 = (void (__fastcall ***)(_QWORD, __int64))v0;
        v0 = *(_QWORD *)(v0 + 16);
        *v1 = 0;
        (**v2)(v2, 1);
      }
    }
  }
  qword_1E5DD76E598 = 0;
  if ( qword_1E5DD76E5B8 )
  {
    v3 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD76E5B8 + 16LL))(qword_1E5DD76E5B8);
    if ( v3 )
      (**v3)(v3, 1);
  }
}

