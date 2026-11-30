// SPDX-License-Identifier: GPL-2.0
/*
 * The workqueue the async executor's tasks run on, for Rust.
 *
 * The kernel crate names its workqueue accessors per kernel version: 7.3
 * removed system_unbound() and calls the unbound system queue system_dfl().
 * Rust cannot test the kernel version, and a plain rename would break 7.2 and
 * earlier, so the choice lives on this side: the C name went through the same
 * rename, with an alias for older kernels (fs/bcachefs.h), which makes
 * system_dfl_wq the one spelling that holds across 6.16 to 7.3.
 */
#include "bcachefs.h"

void *bch2_system_dfl_wq(void)
{
	return system_dfl_wq;
}
