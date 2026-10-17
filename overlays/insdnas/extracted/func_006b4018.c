void func_006b4018() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b4018: addiu $sp, $sp, -0x30
    v0 = 0x6b << 16;                                            // 0x006b401c: lui $v0, 0x6b
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b4020: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006b4024: move $s1, $a1
    a1 = 0x006b4378;  // v0 + 0x4378                            // 0x006b4028: addiu $a1, $v0, 0x4378
    *(uint64_t*)(sp) = s0;                                      // 0x006b402c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b4030: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x006b4034: move $s2, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b4038: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x006b403c: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b4040: sd $ra, 0x20($sp)
    func_006bc740();  // 6bc740                                 // 0x006b4044: jal 0x6bc740
    s0 = a3;                                                    // 0x006b4048: move $s0, $a3
    a1 = s1;                                                    // 0x006b404c: move $a1, $s1
    a3 = s0;                                                    // 0x006b4050: move $a3, $s0
    if (v0 != 0) goto label_0x6b40bc;                           // 0x006b4054: bnez $v0, 0x6b40bc
    a2 = s3;                                                    // 0x006b4058: move $a2, $s3
    v0 = *(int32_t*)((s2) + 0x28);                              // 0x006b405c: lw $v0, 0x28($s2)
    *(uint32_t*)((v0) + 8) = 0;                                 // 0x006b4060: sw $zero, 8($v0)
    a0 = *(int32_t*)((s2) + 0x28);                              // 0x006b4064: lw $a0, 0x28($s2)
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x006b4068: lw $v1, 0xc($a0)
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006b406c: lw $v0, 0xc($v1)
    /* call function at address in v0 */                        // 0x006b4070: jalr $v0
    /* nop */                                                   // 0x006b4074: nop 
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6b40c0; } // 0x006b4078: bnezl $v0, 0x6b40c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b407c: ld $s0, 0($sp)
    v0 = *(int32_t*)((s2) + 0x28);                              // 0x006b4080: lw $v0, 0x28($s2)
    v0 = *(int32_t*)((v0) + 8);                                 // 0x006b4084: lw $v0, 8($v0)
    if (v0 == 0) goto label_0x6b40ac;                           // 0x006b4088: beqz $v0, 0x6b40ac
    t0 = s3;                                                    // 0x006b408c: move $t0, $s3
    a3 = *(int32_t*)(v0);                                       // 0x006b4090: lw $a3, 0($v0)
    a1 = *(int32_t*)((v0) + 4);                                 // 0x006b4094: lw $a1, 4($v0)
    a0 = s2;                                                    // 0x006b4098: move $a0, $s2
    func_006c3728();  // 6c3728                                 // 0x006b409c: jal 0x6c3728
    a2 = 0;                                                     // 0x006b40a0: move $a2, $zero
    if (v0 != 0) goto label_0x6b40c0;                           // 0x006b40a4: bnez $v0, 0x6b40c0
    s0 = *(int64_t*)(sp);                                       // 0x006b40a8: ld $s0, 0($sp)
label_0x6b40ac:
    v1 = *(int32_t*)((s2) + 0x2c);                              // 0x006b40ac: lw $v1, 0x2c($s2)
    v0 = 0;                                                     // 0x006b40b0: move $v0, $zero
    v1 = v1 | 1;                                                // 0x006b40b4: ori $v1, $v1, 1
    *(uint32_t*)((s2) + 0x2c) = v1;                             // 0x006b40b8: sw $v1, 0x2c($s2)
label_0x6b40bc:
    s0 = *(int64_t*)(sp);                                       // 0x006b40bc: ld $s0, 0($sp)
label_0x6b40c0:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b40c0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b40c4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b40c8: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b40cc: ld $ra, 0x20($sp)
    return;                                                     // 0x006b40d0: jr $ra
    sp = sp + 0x30;                                             // 0x006b40d4: addiu $sp, $sp, 0x30
}