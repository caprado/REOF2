void func_00554540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00554540: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00554544: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00554548: sq $s0, 0($sp)
    func_00554a50();  // 554a50                                 // 0x0055454c: jal 0x554a50
    s0 = a0;                                                    // 0x00554550: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00554554: lbu $v1, 8($s0)
    v0 = 0x71 << 16;                                            // 0x00554558: lui $v0, 0x71
    v0 = 0x00717570;  // v0 + 0x7570                            // 0x0055455c: addiu $v0, $v0, 0x7570
    v1 = v1 << 2;                                               // 0x00554560: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00554564: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00554568: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0055456c: jalr $v0
    a0 = s0;                                                    // 0x00554570: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00554574: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00554578: lq $s0, 0($sp)
    return;                                                     // 0x0055457c: jr $ra
    sp = sp + 0x20;                                             // 0x00554580: addiu $sp, $sp, 0x20
}