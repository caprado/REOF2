void func_006bcf58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bcf58: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006bcf5c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bcf60: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006bcf64: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006bcf68: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x006bcf6c: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006bcf70: sd $s3, 0x18($sp)
    s3 = a0;                                                    // 0x006bcf74: move $s3, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006bcf78: sd $ra, 0x20($sp)
    func_006bd088();  // 6bd088                                 // 0x006bcf7c: jal 0x6bd088
    a1 = *(int32_t*)(s1);                                       // 0x006bcf80: lw $a1, 0($s1)
    a0 = *(int32_t*)(s1);                                       // 0x006bcf84: lw $a0, 0($s1)
    a1 = s2;                                                    // 0x006bcf88: move $a1, $s2
    func_006c8de8();  // 6c8de8                                 // 0x006bcf8c: jal 0x6c8de8
    s0 = v0;                                                    // 0x006bcf90: move $s0, $v0
    v1 = v0;                                                    // 0x006bcf94: move $v1, $v0
    v0 = 0x206;                                                 // 0x006bcf98: addiu $v0, $zero, 0x206
    if (v1 != 0) goto label_0x6bcfb8;                           // 0x006bcf9c: bnez $v1, 0x6bcfb8
    *(uint32_t*)(s1) = v1;                                      // 0x006bcfa0: sw $v1, 0($s1)
    if (s0 != 0) { *(uint32_t*)(s0) = 0; goto label_0x6bcff0; } // 0x006bcfa4: bnezl $s0, 0x6bcff0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bcfa8: sw $zero, 0($s0)
    goto label_0x6bcff4;                                        // 0x006bcfac: b 0x6bcff4
    s0 = *(int64_t*)(sp);                                       // 0x006bcfb0: ld $s0, 0($sp)
    /* nop */                                                   // 0x006bcfb4: nop 
label_0x6bcfb8:
    if (s0 != 0) { *(uint32_t*)((s0) + 4) = s2; goto label_0x6bcfe8; }  // 0x006bcfb8: bnezl $s0, 0x6bcfe8
    /* (delay slot executed only when the branch above is taken) */  // 0x006bcfbc: sw $s2, 4($s0)
    a0 = s3;                                                    // 0x006bcfc0: move $a0, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006bcfc4: ld $s3, 0x18($sp)
    a1 = s1;                                                    // 0x006bcfc8: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bcfcc: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x006bcfd0: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bcfd4: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bcfd8: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bcfdc: ld $ra, 0x20($sp)
    return func_006bcdd8();  // Tail call                       // 0x006bcfe0: j 0x6bcdd8
    sp = sp + 0x30;                                             // 0x006bcfe4: addiu $sp, $sp, 0x30
label_0x6bcfe8:
    v0 = 0;                                                     // 0x006bcfe8: move $v0, $zero
    *(uint32_t*)(s0) = v1;                                      // 0x006bcfec: sw $v1, 0($s0)
label_0x6bcff0:
    s0 = *(int64_t*)(sp);                                       // 0x006bcff0: ld $s0, 0($sp)
label_0x6bcff4:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bcff4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bcff8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006bcffc: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bd000: ld $ra, 0x20($sp)
    return;                                                     // 0x006bd004: jr $ra
    sp = sp + 0x30;                                             // 0x006bd008: addiu $sp, $sp, 0x30
}