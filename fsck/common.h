/**
 *
 * Various things common for all utilities
 *
 */

#ifndef __QUOTA_COMMON_H__
#define __QUOTA_COMMON_H__

#include "f2fs_fs.h"

#ifndef __attribute__
# if !defined __GNUC__ || __GNUC__ < 2 || (__GNUC__ == 2 && __GNUC_MINOR__ < 8) || __STRICT_ANSI__
#  define __attribute__(x)
# endif
#endif

#define log_err(format, arg ...)					\
	fprintf(stderr, "[ERROR] %s:%d:%s:: " format "\n",		\
		__FILE__, __LINE__, __func__, ## arg)

/* enabled by fsck.f2fs --debug-quota */
#define log_debug(format, arg ...)					\
	do {								\
		if (c.quota_debug)					\
			fprintf(stderr, "[DEBUG] %s:%d:%s:: " format "\n", \
				__FILE__, __LINE__, __func__, ## arg);	\
	} while (0)

#endif /* __QUOTA_COMMON_H__ */
