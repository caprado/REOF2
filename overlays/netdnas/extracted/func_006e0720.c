void func_006e0720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e0720: addiu $sp, $sp, -0x30
    v1 = 0;                                                     // 0x006e0724: move $v1, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e0728: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e072c: sd $ra, 0x20($sp)
    if (a0 == 0) goto label_0x6e0744;                           // 0x006e0730: beqz $a0, 0x6e0744
    s0 = a1;                                                    // 0x006e0734: move $s0, $a1
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006e0738: lw $v0, 8($a0)
    if (v0 != 0) goto label_0x6e074c;                           // 0x006e073c: bnez $v0, 0x6e074c
    a1 = 3;                                                     // 0x006e0740: addiu $a1, $zero, 3
label_0x6e0744:
    goto label_0x6e0758;                                        // 0x006e0744: b 0x6e0758
    *(uint64_t*)(sp) = 0;                                       // 0x006e0748: sd $zero, 0($sp)
label_0x6e074c:
    /* call function at address in v0 */                        // 0x006e074c: jalr $v0
    a2 = sp;                                                    // 0x006e0750: move $a2, $sp
    v1 = v0;                                                    // 0x006e0754: move $v1, $v0
label_0x6e0758:
    if (s0 == 0) goto label_0x6e0764;                           // 0x006e0758: beqz $s0, 0x6e0764
    v0 = *(int64_t*)(sp);                                       // 0x006e075c: ld $v0, 0($sp)
    *(uint64_t*)(s0) = v0;                                      // 0x006e0760: sd $v0, 0($s0)
label_0x6e0764:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e0764: ld $ra, 0x20($sp)
    v0 = v1;                                                    // 0x006e0768: move $v0, $v1
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e076c: ld $s0, 0x10($sp)
    return;                                                     // 0x006e0770: jr $ra
    sp = sp + 0x30;                                             // 0x006e0774: addiu $sp, $sp, 0x30
}