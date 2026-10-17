void func_0058b9d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058b9d0: addiu $sp, $sp, -0x20
    a2 = 0xc;                                                   // 0x0058b9d4: addiu $a2, $zero, 0xc
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058b9d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058b9dc: sq $s0, 0($sp)
    FPU_F12 = *(float*)((a0) + 0xbe4);  // Load float           // 0x0058b9e0: lwc1 $f12, 0xbe4($a0)
    a1 = *(int32_t*)((a0) + 0xca8);                             // 0x0058b9e4: lw $a1, 0xca8($a0)
    FPU_F13 = *(float*)((a0) + 0xbe8);  // Load float           // 0x0058b9e8: lwc1 $f13, 0xbe8($a0)
    func_006129c0();  // 6129c0                                 // 0x0058b9ec: jal 0x6129c0
    s0 = a0;                                                    // 0x0058b9f0: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0058b9f4: lbu $v1, 9($s0)
    v0 = (v1 < 2) ? 1 : 0;                                      // 0x0058b9f8: slti $v0, $v1, 2
    if (v0 != 0) goto label_0x58ba14;                           // 0x0058b9fc: bnez $v0, 0x58ba14
    at = (v1 < 5) ? 1 : 0;                                      // 0x0058ba00: slti $at, $v1, 5
    if (at == 0) goto label_0x58ba14;                           // 0x0058ba04: beqz $at, 0x58ba14
    a0 = s0;                                                    // 0x0058ba08: move $a0, $s0
    func_00612150();  // 612150                                 // 0x0058ba0c: jal 0x612150
    a1 = 0xfa;                                                  // 0x0058ba10: addiu $a1, $zero, 0xfa
label_0x58ba14:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0058ba14: lbu $v1, 9($s0)
    v0 = 0x72 << 16;                                            // 0x0058ba18: lui $v0, 0x72
    v0 = 0x007186e0;  // v0 + -0x7920                           // 0x0058ba1c: addiu $v0, $v0, -0x7920
    v1 = v1 << 2;                                               // 0x0058ba20: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0058ba24: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0058ba28: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0058ba2c: jalr $v0
    a0 = s0;                                                    // 0x0058ba30: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058ba34: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058ba38: lq $s0, 0($sp)
    return;                                                     // 0x0058ba3c: jr $ra
    sp = sp + 0x20;                                             // 0x0058ba40: addiu $sp, $sp, 0x20
}