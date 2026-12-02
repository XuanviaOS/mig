/* This file allows the testsuite to compile under Linux.  */

#include <mach/mach_types.h>
#include <stddef.h>

mach_port_t mig_get_reply_port (void);
void mig_put_reply_port (mach_port_t);
void mig_dealloc_reply_port (mach_port_t);
void mig_allocate (vm_address_t *, vm_size_t);
vm_size_t mig_strncpy (char *, const char *, vm_size_t);
void *memcpy (void *, const void *, size_t);
