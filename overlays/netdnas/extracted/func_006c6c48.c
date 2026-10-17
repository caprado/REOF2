void func_006c6c48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a3 > 0) { v1 = *(int64_t*)(a1); goto label_0x6c6c58; }  // 0x006c6c48: bgtzl $a3, 0x6c6c58
    /* (delay slot executed only when the branch above is taken) */  // 0x006c6c4c: ld $v1, 0($a1)
    return;                                                     // 0x006c6c50: jr $ra
    v0 = 0;                                                     // 0x006c6c54: move $v0, $zero
label_0x6c6c58:
    a3 = a3 + -1;                                               // 0x006c6c58: addiu $a3, $a3, -1
    v0 = *(int64_t*)(a2);                                       // 0x006c6c5c: ld $v0, 0($a2)
    t0 = v1 + v0;  // 64-bit                                    // 0x006c6c60: daddu $t0, $v1, $v0
    t1 = ((unsigned)t0 < (unsigned)v1) ? 1 : 0;                 // 0x006c6c64: sltu $t1, $t0, $v1
    goto label_0x6c6cf0;                                        // 0x006c6c68: b 0x6c6cf0
    *(uint64_t*)(a0) = t0;                                      // 0x006c6c6c: sd $t0, 0($a0)
label_0x6c6c70:
    v1 = *(int64_t*)((a1) + 0x10);                              // 0x006c6c70: ld $v1, 0x10($a1)
    a3 = a3 + -1;                                               // 0x006c6c74: addiu $a3, $a3, -1
    v0 = *(int64_t*)((a2) + 0x10);                              // 0x006c6c78: ld $v0, 0x10($a2)
    v1 = v1 + t1;  // 64-bit                                    // 0x006c6c7c: daddu $v1, $v1, $t1
    t0 = v1 + v0;  // 64-bit                                    // 0x006c6c80: daddu $t0, $v1, $v0
    t1 = ((unsigned)v1 < (unsigned)t1) ? 1 : 0;                 // 0x006c6c84: sltu $t1, $v1, $t1
    v0 = ((unsigned)t0 < (unsigned)v1) ? 1 : 0;                 // 0x006c6c88: sltu $v0, $t0, $v1
    *(uint64_t*)((a0) + 0x10) = t0;                             // 0x006c6c8c: sd $t0, 0x10($a0)
    if (a3 <= 0) goto label_0x6c6d1c;                           // 0x006c6c90: blez $a3, 0x6c6d1c
    t1 = t1 + v0;  // 64-bit                                    // 0x006c6c94: daddu $t1, $t1, $v0
    v1 = *(int64_t*)((a1) + 0x18);                              // 0x006c6c98: ld $v1, 0x18($a1)
    a3 = a3 + -1;                                               // 0x006c6c9c: addiu $a3, $a3, -1
    v0 = *(int64_t*)((a2) + 0x18);                              // 0x006c6ca0: ld $v0, 0x18($a2)
    v1 = v1 + t1;  // 64-bit                                    // 0x006c6ca4: daddu $v1, $v1, $t1
    t0 = v1 + v0;  // 64-bit                                    // 0x006c6ca8: daddu $t0, $v1, $v0
    t1 = ((unsigned)v1 < (unsigned)t1) ? 1 : 0;                 // 0x006c6cac: sltu $t1, $v1, $t1
    v0 = ((unsigned)t0 < (unsigned)v1) ? 1 : 0;                 // 0x006c6cb0: sltu $v0, $t0, $v1
    *(uint64_t*)((a0) + 0x18) = t0;                             // 0x006c6cb4: sd $t0, 0x18($a0)
    if (a3 <= 0) goto label_0x6c6d1c;                           // 0x006c6cb8: blez $a3, 0x6c6d1c
    t1 = t1 + v0;  // 64-bit                                    // 0x006c6cbc: daddu $t1, $t1, $v0
    a1 = a1 + 0x20;                                             // 0x006c6cc0: addiu $a1, $a1, 0x20
    a2 = a2 + 0x20;                                             // 0x006c6cc4: addiu $a2, $a2, 0x20
    v1 = *(int64_t*)(a1);                                       // 0x006c6cc8: ld $v1, 0($a1)
    a0 = a0 + 0x20;                                             // 0x006c6ccc: addiu $a0, $a0, 0x20
    v0 = *(int64_t*)(a2);                                       // 0x006c6cd0: ld $v0, 0($a2)
    a3 = a3 + -1;                                               // 0x006c6cd4: addiu $a3, $a3, -1
    v1 = v1 + t1;  // 64-bit                                    // 0x006c6cd8: daddu $v1, $v1, $t1
    t0 = v1 + v0;  // 64-bit                                    // 0x006c6cdc: daddu $t0, $v1, $v0
    t1 = ((unsigned)v1 < (unsigned)t1) ? 1 : 0;                 // 0x006c6ce0: sltu $t1, $v1, $t1
    v0 = ((unsigned)t0 < (unsigned)v1) ? 1 : 0;                 // 0x006c6ce4: sltu $v0, $t0, $v1
    *(uint64_t*)(a0) = t0;                                      // 0x006c6ce8: sd $t0, 0($a0)
    t1 = t1 + v0;  // 64-bit                                    // 0x006c6cec: daddu $t1, $t1, $v0
label_0x6c6cf0:
    if (a3 <= 0) goto label_0x6c6d1c;                           // 0x006c6cf0: blez $a3, 0x6c6d1c
    a3 = a3 + -1;                                               // 0x006c6cf4: addiu $a3, $a3, -1
    v1 = *(int64_t*)((a1) + 8);                                 // 0x006c6cf8: ld $v1, 8($a1)
    v0 = *(int64_t*)((a2) + 8);                                 // 0x006c6cfc: ld $v0, 8($a2)
    v1 = v1 + t1;  // 64-bit                                    // 0x006c6d00: daddu $v1, $v1, $t1
    t0 = v1 + v0;  // 64-bit                                    // 0x006c6d04: daddu $t0, $v1, $v0
    t1 = ((unsigned)v1 < (unsigned)t1) ? 1 : 0;                 // 0x006c6d08: sltu $t1, $v1, $t1
    v0 = ((unsigned)t0 < (unsigned)v1) ? 1 : 0;                 // 0x006c6d0c: sltu $v0, $t0, $v1
    *(uint64_t*)((a0) + 8) = t0;                                // 0x006c6d10: sd $t0, 8($a0)
    if (a3 > 0) goto label_0x6c6c70;                            // 0x006c6d14: bgtz $a3, 0x6c6c70
    t1 = t1 + v0;  // 64-bit                                    // 0x006c6d18: daddu $t1, $t1, $v0
label_0x6c6d1c:
    return;                                                     // 0x006c6d1c: jr $ra
    v0 = t1;                                                    // 0x006c6d20: move $v0, $t1
}