void func_006b5890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b5890: addiu $sp, $sp, -0x30
    v0 = 0x203;                                                 // 0x006b5894: addiu $v0, $zero, 0x203
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b5898: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x006b589c: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b58a0: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x006b58a4: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b58a8: sd $ra, 0x20($sp)
    a1 = sp;                                                    // 0x006b58ac: move $a1, $sp
    v1 = *(int32_t*)((s0) + 0x2c);                              // 0x006b58b0: lw $v1, 0x2c($s0)
    v1 = v1 & 8;                                                // 0x006b58b4: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x6b58e8;                           // 0x006b58b8: beqz $v1, 0x6b58e8
    a0 = s0;                                                    // 0x006b58bc: move $a0, $s0
    a2 = 0x6e << 16;                                            // 0x006b58c0: lui $a2, 0x6e
    func_006bc9d8();  // 6bc9d8                                 // 0x006b58c4: jal 0x6bc9d8
    a2 = 0x006d91a8;  // a2 + -0x6e58                           // 0x006b58c8: addiu $a2, $a2, -0x6e58
    if (v0 != 0) goto label_0x6b58e8;                           // 0x006b58cc: bnez $v0, 0x6b58e8
    a2 = s1;                                                    // 0x006b58d0: move $a2, $s1
    v1 = *(int32_t*)(sp);                                       // 0x006b58d4: lw $v1, 0($sp)
    a0 = *(int32_t*)((s0) + 0x28);                              // 0x006b58d8: lw $a0, 0x28($s0)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006b58dc: lw $v0, 4($v1)
    /* call function at address in v0 */                        // 0x006b58e0: jalr $v0
    a1 = *(int32_t*)(v1);                                       // 0x006b58e4: lw $a1, 0($v1)
label_0x6b58e8:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b58e8: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b58ec: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b58f0: ld $ra, 0x20($sp)
    return;                                                     // 0x006b58f4: jr $ra
    sp = sp + 0x30;                                             // 0x006b58f8: addiu $sp, $sp, 0x30
}