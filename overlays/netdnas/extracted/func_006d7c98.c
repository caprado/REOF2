void func_006d7c98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006d7c98: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006d7c9c: sd $s7, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006d7ca0: sd $s6, 0x60($sp)
    s7 = a0;                                                    // 0x006d7ca4: move $s7, $a0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d7ca8: sd $s5, 0x50($sp)
    s6 = a1;                                                    // 0x006d7cac: move $s6, $a1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d7cb0: sd $s4, 0x40($sp)
    s5 = a3;                                                    // 0x006d7cb4: move $s5, $a3
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006d7cb8: sd $ra, 0x80($sp)
    s4 = t0;                                                    // 0x006d7cbc: move $s4, $t0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d7cc0: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d7cc4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d7cc8: sd $s1, 0x10($sp)
    if (a2 != 0) goto label_0x6d7ce4;                           // 0x006d7ccc: bnez $a2, 0x6d7ce4
    *(uint64_t*)(sp) = s0;                                      // 0x006d7cd0: sd $s0, 0($sp)
    goto label_0x6d7d40;                                        // 0x006d7cd4: b 0x6d7d40
    v0 = 0;                                                     // 0x006d7cd8: move $v0, $zero
label_0x6d7cdc:
    goto label_0x6d7d40;                                        // 0x006d7cdc: b 0x6d7d40
    v0 = s1;                                                    // 0x006d7ce0: move $v0, $s1
label_0x6d7ce4:
    s2 = a2;                                                    // 0x006d7ce4: move $s2, $a2
    if (s2 <= 0) goto label_0x6d7d3c;                           // 0x006d7ce8: blez $s2, 0x6d7d3c
    s3 = 0;                                                     // 0x006d7cec: move $s3, $zero
    v1 = s3 + s2;                                               // 0x006d7cf0: addu $v1, $s3, $s2
    /* nop */                                                   // 0x006d7cf4: nop 
label_0x6d7cf8:
    a0 = s7;                                                    // 0x006d7cf8: move $a0, $s7
    v0 = (unsigned)v1 >> 0x1f;                                  // 0x006d7cfc: srl $v0, $v1, 0x1f
    v1 = v1 + v0;                                               // 0x006d7d00: addu $v1, $v1, $v0
    s0 = v1 >> 1;                                               // 0x006d7d04: sra $s0, $v1, 1
    v0 = lo = (uint64_t)s0 * s5; hi = high32;                   // 0x006d7d08: mult $v0, $s0, $s5
    s1 = v0 + s6;                                               // 0x006d7d0c: addu $s1, $v0, $s6
    /* call function at address in s4 */                        // 0x006d7d10: jalr $s4
    a1 = s1;                                                    // 0x006d7d14: move $a1, $s1
    if (v0 >= 0) goto label_0x6d7d28;                           // 0x006d7d18: bgez $v0, 0x6d7d28
    /* nop */                                                   // 0x006d7d1c: nop 
    goto label_0x6d7d30;                                        // 0x006d7d20: b 0x6d7d30
    s2 = s0;                                                    // 0x006d7d24: move $s2, $s0
label_0x6d7d28:
    if (v0 <= 0) goto label_0x6d7cdc;                           // 0x006d7d28: blez $v0, 0x6d7cdc
    s3 = s0 + 1;                                                // 0x006d7d2c: addiu $s3, $s0, 1
label_0x6d7d30:
    v0 = (s3 < s2) ? 1 : 0;                                     // 0x006d7d30: slt $v0, $s3, $s2
    if (v0 != 0) goto label_0x6d7cf8;                           // 0x006d7d34: bnez $v0, 0x6d7cf8
    v1 = s3 + s2;                                               // 0x006d7d38: addu $v1, $s3, $s2
label_0x6d7d3c:
    v0 = 0;                                                     // 0x006d7d3c: move $v0, $zero
label_0x6d7d40:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006d7d40: ld $ra, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006d7d44: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006d7d48: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d7d4c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d7d50: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d7d54: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d7d58: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d7d5c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d7d60: ld $s0, 0($sp)
    return;                                                     // 0x006d7d64: jr $ra
    sp = sp + 0x90;                                             // 0x006d7d68: addiu $sp, $sp, 0x90
}