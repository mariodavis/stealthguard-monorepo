/*
 * kernel/linux/stealth_mod.c
 * Example LKM skeleton for educational purposes. This module does not perform
 * stealthy behavior — it only provides a safe init/exit demonstration.
 */

#include <linux/module.h>
#include <linux/init.h>

static int __init sg_demo_init(void) {
    pr_info("stealth_mod: demo init (safe placeholder)\n");
    return 0;
}

static void __exit sg_demo_exit(void) {
    pr_info("stealth_mod: demo exit\n");
}

module_init(sg_demo_init);
module_exit(sg_demo_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("StealthGuard Skeleton");
MODULE_DESCRIPTION("Safe educational LKM skeleton");
