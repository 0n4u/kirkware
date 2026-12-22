// RVA 0x58ea30  size 51 B  kind function
// class -
// symbol sub_1E5DD18EA30  category unclassified
// body is Hex-Rays output, unmodified: 0058ea30.c
// RVA 0x58EA30  EA 0x1E5DD18EA30  size 51
// name sub_1E5DD18EA30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18EA30()
{
  void *v0; // rdx
  __int64 result; // rax

  if ( qword_1E5DD3E5358 )
  {
    v0 = &unk_1E5DD3E5320;
    LOBYTE(v0) = qword_1E5DD3E5358 != (_QWORD)&unk_1E5DD3E5320;
    result = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)qword_1E5DD3E5358 + 32LL))(qword_1E5DD3E5358, v0);
    qword_1E5DD3E5358 = 0;
  }
  return result;
}

