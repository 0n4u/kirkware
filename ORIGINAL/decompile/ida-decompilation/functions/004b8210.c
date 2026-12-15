// RVA 0x4B8210  EA 0x1E5DD0B8210  size 43
// name sub_1E5DD0B8210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD0B8210(_QWORD *a1, char a2)
{
  *a1 = &std::_Ref_count_obj2<ix::DNSLookup>::`vftable';
  if ( (a2 & 1) != 0 )
    sub_1E5DD09C290(a1);
  return a1;
}

