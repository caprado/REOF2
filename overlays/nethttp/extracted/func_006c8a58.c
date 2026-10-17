void func_006c8a58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c8a58: addiu $sp, $sp, -0x60
    v1 = 0x14;                                                  // 0x006c8a5c: addiu $v1, $zero, 0x14
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c8a60: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c8a64: sd $s3, 0x30($sp)
    s4 = 0;                                                     // 0x006c8a68: move $s4, $zero
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c8a6c: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006c8a70: move $s3, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c8a74: sd $s1, 0x10($sp)
    s2 = a3;                                                    // 0x006c8a78: move $s2, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006c8a7c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c8a80: sd $ra, 0x50($sp)
    s0 = t0;                                                    // 0x006c8a84: move $s0, $t0
    v0 = *(int32_t*)(s0);                                       // 0x006c8a88: lw $v0, 0($s0)
    v1 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x006c8a8c: mult $v1, $v0, $v1
    v0 = v0 + 1;                                                // 0x006c8a90: addiu $v0, $v0, 1
    *(uint32_t*)(s0) = v0;                                      // 0x006c8a94: sw $v0, 0($s0)
    v1 = v1 + 4;                                                // 0x006c8a98: addiu $v1, $v1, 4
    if (a1 != a2) goto label_0x6c8abc;                          // 0x006c8a9c: bne $a1, $a2, 0x6c8abc
    s1 = s0 + v1;                                               // 0x006c8aa0: addu $s1, $s0, $v1
    a1 = a2;                                                    // 0x006c8aa4: move $a1, $a2
    a0 = s1;                                                    // 0x006c8aa8: move $a0, $s1
    func_006c5970();  // 6c5970                                 // 0x006c8aac: jal 0x6c5970
    a2 = s0;                                                    // 0x006c8ab0: move $a2, $s0
    goto label_0x6c8ac8;                                        // 0x006c8ab4: b 0x6c8ac8
    /* nop */                                                   // 0x006c8ab8: nop 
label_0x6c8abc:
    a0 = s1;                                                    // 0x006c8abc: move $a0, $s1
    func_006c5598();  // 6c5598                                 // 0x006c8ac0: jal 0x6c5598
    a3 = s0;                                                    // 0x006c8ac4: move $a3, $s0
label_0x6c8ac8:
    if (v0 == 0) goto label_0x6c8ae4;                           // 0x006c8ac8: beqz $v0, 0x6c8ae4
    a0 = s3;                                                    // 0x006c8acc: move $a0, $s3
    a1 = s1;                                                    // 0x006c8ad0: move $a1, $s1
    a2 = s2;                                                    // 0x006c8ad4: move $a2, $s2
    func_006c3cb8();  // 6c3cb8                                 // 0x006c8ad8: jal 0x6c3cb8
    a3 = s0;                                                    // 0x006c8adc: move $a3, $s0
    s4 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006c8ae0: sltu $s4, $zero, $v0
label_0x6c8ae4:
    v1 = *(int32_t*)(s0);                                       // 0x006c8ae4: lw $v1, 0($s0)
    v0 = s4;                                                    // 0x006c8ae8: move $v0, $s4
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c8aec: ld $ra, 0x50($sp)
    v1 = v1 + -1;                                               // 0x006c8af0: addiu $v1, $v1, -1
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c8af4: ld $s4, 0x40($sp)
    *(uint32_t*)(s0) = v1;                                      // 0x006c8af8: sw $v1, 0($s0)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c8afc: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c8b00: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c8b04: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c8b08: ld $s0, 0($sp)
    return;                                                     // 0x006c8b0c: jr $ra
    sp = sp + 0x60;                                             // 0x006c8b10: addiu $sp, $sp, 0x60
}