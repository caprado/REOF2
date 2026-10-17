void func_00675730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00675730: addiu $sp, $sp, -0x20
    v0 = 0x72 << 16;                                            // 0x00675734: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00675738: sd $ra, 0x10($sp)
    v0 = 0x00726560;  // v0 + 0x6560                            // 0x0067573c: addiu $v0, $v0, 0x6560
    *(vec128_t*)(sp) = s0;                                      // 0x00675740: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00675744: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x00675748: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0067574c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00675750: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00675754: jalr $v0
    s0 = a0;                                                    // 0x00675758: move $s0, $a0
    v1 = 1;                                                     // 0x0067575c: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x00675760: sb $v1, 0xbbd($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00675764: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00675768: lq $s0, 0($sp)
    return;                                                     // 0x0067576c: jr $ra
    sp = sp + 0x20;                                             // 0x00675770: addiu $sp, $sp, 0x20
}