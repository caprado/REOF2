void func_006d5ff8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d5ff8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d5ffc: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d6000: sd $ra, 0x30($sp)
    s2 = a0;                                                    // 0x006d6004: move $s2, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d6008: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d600c: sd $s0, 0($sp)
    a1 = *(int32_t*)((s2) + 0xc);                               // 0x006d6010: lw $a1, 0xc($s2)
    if (a1 == 0) goto label_0x6d605c;                           // 0x006d6014: beqz $a1, 0x6d605c
    a0 = 0;                                                     // 0x006d6018: move $a0, $zero
    v1 = *(int32_t*)(s2);                                       // 0x006d601c: lw $v1, 0($s2)
label_0x6d6020:
    v0 = a0 << 2;                                               // 0x006d6020: sll $v0, $a0, 2
    v0 = v0 + v1;                                               // 0x006d6024: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x006d6028: lw $s0, 0($v0)
    if (s0 == 0) goto label_0x6d604c;                           // 0x006d602c: beqz $s0, 0x6d604c
    s1 = a0 + 1;                                                // 0x006d6030: addiu $s1, $a0, 1
    a0 = s0;                                                    // 0x006d6034: move $a0, $s0
label_0x6d6038:
    func_006defa8();  // 6defa8                                 // 0x006d6038: jal 0x6defa8
    s0 = *(int32_t*)((s0) + 4);                                 // 0x006d603c: lw $s0, 4($s0)
    if (s0 != 0) goto label_0x6d6038;                           // 0x006d6040: bnez $s0, 0x6d6038
    a0 = s0;                                                    // 0x006d6044: move $a0, $s0
    a1 = *(int32_t*)((s2) + 0xc);                               // 0x006d6048: lw $a1, 0xc($s2)
label_0x6d604c:
    a0 = s1;                                                    // 0x006d604c: move $a0, $s1
    v0 = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x006d6050: sltu $v0, $a0, $a1
    if (v0 != 0) { v1 = *(int32_t*)(s2); goto label_0x6d6020; } // 0x006d6054: bnezl $v0, 0x6d6020
    /* (delay slot executed only when the branch above is taken) */  // 0x006d6058: lw $v1, 0($s2)
label_0x6d605c:
    func_006defa8();  // 6defa8                                 // 0x006d605c: jal 0x6defa8
    a0 = *(int32_t*)(s2);                                       // 0x006d6060: lw $a0, 0($s2)
    a0 = s2;                                                    // 0x006d6064: move $a0, $s2
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d6068: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d606c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d6070: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d6074: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006d6078: j 0x6defa8
    sp = sp + 0x40;                                             // 0x006d607c: addiu $sp, $sp, 0x40
}