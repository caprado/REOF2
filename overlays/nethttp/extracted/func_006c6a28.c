void func_006c6a28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a3 > 0) { v1 = *(int64_t*)(a1); goto label_0x6c6a38; }  // 0x006c6a28: bgtzl $a3, 0x6c6a38
    /* (delay slot executed only when the branch above is taken) */  // 0x006c6a2c: ld $v1, 0($a1)
    return;                                                     // 0x006c6a30: jr $ra
    v0 = 0;                                                     // 0x006c6a34: move $v0, $zero
label_0x6c6a38:
    a3 = a3 + -1;                                               // 0x006c6a38: addiu $a3, $a3, -1
    v0 = *(int64_t*)(a2);                                       // 0x006c6a3c: ld $v0, 0($a2)
    t0 = v1 + v0;  // 64-bit                                    // 0x006c6a40: daddu $t0, $v1, $v0
    t1 = ((unsigned)t0 < (unsigned)v1) ? 1 : 0;                 // 0x006c6a44: sltu $t1, $t0, $v1
    goto label_0x6c6ad0;                                        // 0x006c6a48: b 0x6c6ad0
    *(uint64_t*)(a0) = t0;                                      // 0x006c6a4c: sd $t0, 0($a0)
label_0x6c6a50:
    v1 = *(int64_t*)((a1) + 0x10);                              // 0x006c6a50: ld $v1, 0x10($a1)
    a3 = a3 + -1;                                               // 0x006c6a54: addiu $a3, $a3, -1
    v0 = *(int64_t*)((a2) + 0x10);                              // 0x006c6a58: ld $v0, 0x10($a2)
    v1 = v1 + t1;  // 64-bit                                    // 0x006c6a5c: daddu $v1, $v1, $t1
    t0 = v1 + v0;  // 64-bit                                    // 0x006c6a60: daddu $t0, $v1, $v0
    t1 = ((unsigned)v1 < (unsigned)t1) ? 1 : 0;                 // 0x006c6a64: sltu $t1, $v1, $t1
    v0 = ((unsigned)t0 < (unsigned)v1) ? 1 : 0;                 // 0x006c6a68: sltu $v0, $t0, $v1
    *(uint64_t*)((a0) + 0x10) = t0;                             // 0x006c6a6c: sd $t0, 0x10($a0)
    if (a3 <= 0) goto label_0x6c6afc;                           // 0x006c6a70: blez $a3, 0x6c6afc
    t1 = t1 + v0;  // 64-bit                                    // 0x006c6a74: daddu $t1, $t1, $v0
    v1 = *(int64_t*)((a1) + 0x18);                              // 0x006c6a78: ld $v1, 0x18($a1)
    a3 = a3 + -1;                                               // 0x006c6a7c: addiu $a3, $a3, -1
    v0 = *(int64_t*)((a2) + 0x18);                              // 0x006c6a80: ld $v0, 0x18($a2)
    v1 = v1 + t1;  // 64-bit                                    // 0x006c6a84: daddu $v1, $v1, $t1
    t0 = v1 + v0;  // 64-bit                                    // 0x006c6a88: daddu $t0, $v1, $v0
    t1 = ((unsigned)v1 < (unsigned)t1) ? 1 : 0;                 // 0x006c6a8c: sltu $t1, $v1, $t1
    v0 = ((unsigned)t0 < (unsigned)v1) ? 1 : 0;                 // 0x006c6a90: sltu $v0, $t0, $v1
    *(uint64_t*)((a0) + 0x18) = t0;                             // 0x006c6a94: sd $t0, 0x18($a0)
    if (a3 <= 0) goto label_0x6c6afc;                           // 0x006c6a98: blez $a3, 0x6c6afc
    t1 = t1 + v0;  // 64-bit                                    // 0x006c6a9c: daddu $t1, $t1, $v0
    a1 = a1 + 0x20;                                             // 0x006c6aa0: addiu $a1, $a1, 0x20
    a2 = a2 + 0x20;                                             // 0x006c6aa4: addiu $a2, $a2, 0x20
    v1 = *(int64_t*)(a1);                                       // 0x006c6aa8: ld $v1, 0($a1)
    a0 = a0 + 0x20;                                             // 0x006c6aac: addiu $a0, $a0, 0x20
    v0 = *(int64_t*)(a2);                                       // 0x006c6ab0: ld $v0, 0($a2)
    a3 = a3 + -1;                                               // 0x006c6ab4: addiu $a3, $a3, -1
    v1 = v1 + t1;  // 64-bit                                    // 0x006c6ab8: daddu $v1, $v1, $t1
    t0 = v1 + v0;  // 64-bit                                    // 0x006c6abc: daddu $t0, $v1, $v0
    t1 = ((unsigned)v1 < (unsigned)t1) ? 1 : 0;                 // 0x006c6ac0: sltu $t1, $v1, $t1
    v0 = ((unsigned)t0 < (unsigned)v1) ? 1 : 0;                 // 0x006c6ac4: sltu $v0, $t0, $v1
    *(uint64_t*)(a0) = t0;                                      // 0x006c6ac8: sd $t0, 0($a0)
    t1 = t1 + v0;  // 64-bit                                    // 0x006c6acc: daddu $t1, $t1, $v0
label_0x6c6ad0:
    if (a3 <= 0) goto label_0x6c6afc;                           // 0x006c6ad0: blez $a3, 0x6c6afc
    a3 = a3 + -1;                                               // 0x006c6ad4: addiu $a3, $a3, -1
    v1 = *(int64_t*)((a1) + 8);                                 // 0x006c6ad8: ld $v1, 8($a1)
    v0 = *(int64_t*)((a2) + 8);                                 // 0x006c6adc: ld $v0, 8($a2)
    v1 = v1 + t1;  // 64-bit                                    // 0x006c6ae0: daddu $v1, $v1, $t1
    t0 = v1 + v0;  // 64-bit                                    // 0x006c6ae4: daddu $t0, $v1, $v0
    t1 = ((unsigned)v1 < (unsigned)t1) ? 1 : 0;                 // 0x006c6ae8: sltu $t1, $v1, $t1
    v0 = ((unsigned)t0 < (unsigned)v1) ? 1 : 0;                 // 0x006c6aec: sltu $v0, $t0, $v1
    *(uint64_t*)((a0) + 8) = t0;                                // 0x006c6af0: sd $t0, 8($a0)
    if (a3 > 0) goto label_0x6c6a50;                            // 0x006c6af4: bgtz $a3, 0x6c6a50
    t1 = t1 + v0;  // 64-bit                                    // 0x006c6af8: daddu $t1, $t1, $v0
label_0x6c6afc:
    return;                                                     // 0x006c6afc: jr $ra
    v0 = t1;                                                    // 0x006c6b00: move $v0, $t1
}