// RVA 0x58e42c  size 62 B  kind function
// class -
// symbol sub_1E5DD18E42C  category unclassified
// body is Hex-Rays output, unmodified: 0058e42c.c
// RVA 0x58E42C  EA 0x1E5DD18E42C  size 62
// name sub_1E5DD18E42C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18E42C()
{
  void *v0; // rcx
  void (*v1)(void); // rax
  __int64 result; // rax

  while ( 1 )
  {
    result = qword_1E5DD2F8E80;
    if ( (unsigned __int64)qword_1E5DD2F8E80 >= 0xA )
      break;
    v0 = (void *)qword_1E5DD3E50E0[qword_1E5DD2F8E80++];
    v1 = (void (*)(void))DecodePointer(v0);
    if ( v1 )
      v1();
  }
  return result;
}

