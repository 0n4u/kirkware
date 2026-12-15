// RVA 0x58e248  size 86 B  kind function
// class -
// symbol sub_1E5DD18E248  category unclassified
// body is Hex-Rays output, unmodified: 0058e248.c
// RVA 0x58E248  EA 0x1E5DD18E248  size 86
// name sub_1E5DD18E248
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD18E248()
{
  __int64 v0; // rcx
  void (__fastcall ***v1)(_QWORD, __int64); // rax
  void *v2; // rbx

  while ( 1 )
  {
    v2 = qword_1E5DD3E4948;
    if ( !qword_1E5DD3E4948 )
      break;
    v0 = *((_QWORD *)qword_1E5DD3E4948 + 1);
    qword_1E5DD3E4948 = *(LPVOID *)qword_1E5DD3E4948;
    v1 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
    if ( v1 )
      (**v1)(v1, 1);
    sub_1E5DD0C58E0(v2);
  }
}

