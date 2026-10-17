void func_007e5b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007e5b50: addiu $sp, $sp, -0x50
    v1 = a1 & 0xff;                                             // 0x007e5b54: andi $v1, $a1, 0xff
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007e5b58: sd $ra, 0x40($sp)
    v0 = a2 & 0xff;                                             // 0x007e5b5c: andi $v0, $a2, 0xff
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e5b60: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e5b64: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x007e5b68: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e5b6c: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x007e5b70: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x007e5b74: sq $s0, 0($sp)
    if (v1 != v0) goto label_0x7e5b88;                          // 0x007e5b78: bne $v1, $v0, 0x7e5b88
    s0 = a0;                                                    // 0x007e5b7c: move $s0, $a0
    goto label_0x7e5bd0;                                        // 0x007e5b80: b 0x7e5bd0
    v0 = 0;                                                     // 0x007e5b84: move $v0, $zero
label_0x7e5b88:
    a0 = s3;                                                    // 0x007e5b88: move $a0, $s3
    func_005871e0();  // 5871e0                                 // 0x007e5b8c: jal 0x5871e0
    a1 = s2;                                                    // 0x007e5b90: move $a1, $s2
    s1 = (int64_t)v0 << 0x38;                                   // 0x007e5b94: dsll32 $s1, $v0, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x007e5b98: dsra32 $s1, $s1, 0x18
    v0 = 2;                                                     // 0x007e5b9c: addiu $v0, $zero, 2
    if (s1 != v0) goto label_0x7e5bb8;                          // 0x007e5ba0: bne $s1, $v0, 0x7e5bb8
    a0 = s0;                                                    // 0x007e5ba4: move $a0, $s0
    func_005c5d70();  // 5c5d70                                 // 0x007e5ba8: jal 0x5c5d70
    a1 = s3;                                                    // 0x007e5bac: move $a1, $s3
    goto label_0x7e5bd0;                                        // 0x007e5bb0: b 0x7e5bd0
    v0 = s1;                                                    // 0x007e5bb4: move $v0, $s1
label_0x7e5bb8:
    v0 = 3;                                                     // 0x007e5bb8: addiu $v0, $zero, 3
    if (s1 != v0) goto label_0x7e5bcc;                          // 0x007e5bbc: bne $s1, $v0, 0x7e5bcc
    a0 = s0;                                                    // 0x007e5bc0: move $a0, $s0
    func_005c5d70();  // 5c5d70                                 // 0x007e5bc4: jal 0x5c5d70
    a1 = s2;                                                    // 0x007e5bc8: move $a1, $s2
label_0x7e5bcc:
    v0 = s1;                                                    // 0x007e5bcc: move $v0, $s1
label_0x7e5bd0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007e5bd0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e5bd4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e5bd8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e5bdc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e5be0: lq $s0, 0($sp)
    return;                                                     // 0x007e5be4: jr $ra
    sp = sp + 0x50;                                             // 0x007e5be8: addiu $sp, $sp, 0x50
}