void func_005cdc80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cdc80: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cdc84: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cdc88: sq $s0, 0($sp)
    func_006bbcb0();  // 6bbcb0                                 // 0x005cdc8c: jal 0x6bbcb0
    s0 = a0;                                                    // 0x005cdc90: move $s0, $a0
    if (v0 < 0) goto label_0x5cdcc8;                            // 0x005cdc94: bltz $v0, 0x5cdcc8
    /* nop */                                                   // 0x005cdc98: nop 
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005cdc9c: lbu $v1, 1($s0)
    if (v1 != 0) goto label_0x5cdcb8;                           // 0x005cdca0: bnez $v1, 0x5cdcb8
    /* nop */                                                   // 0x005cdca4: nop 
    v1 = *(int32_t*)((s0) + 4);                                 // 0x005cdca8: lw $v1, 4($s0)
    v0 = v0 ^ v1;                                               // 0x005cdcac: xor $v0, $v0, $v1
    goto label_0x5cdccc;                                        // 0x005cdcb0: b 0x5cdccc
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cdcb4: sltiu $v0, $v0, 1
label_0x5cdcb8:
    v1 = *(int32_t*)((s0) + 4);                                 // 0x005cdcb8: lw $v1, 4($s0)
    v0 = v0 ^ v1;                                               // 0x005cdcbc: xor $v0, $v0, $v1
    goto label_0x5cdccc;                                        // 0x005cdcc0: b 0x5cdccc
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cdcc4: sltu $v0, $zero, $v0
label_0x5cdcc8:
    v0 = 0;                                                     // 0x005cdcc8: move $v0, $zero
label_0x5cdccc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cdccc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cdcd0: lq $s0, 0($sp)
    return;                                                     // 0x005cdcd4: jr $ra
    sp = sp + 0x20;                                             // 0x005cdcd8: addiu $sp, $sp, 0x20
}