void func_00579fa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00579fa0: addiu $sp, $sp, -0x20
    v0 = 0x71 << 16;                                            // 0x00579fa4: lui $v0, 0x71
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00579fa8: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x00579fac: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00579fb0: sq $s0, 0($sp)
    v0 = 0x00717e68;  // v0 + 0x7e68                            // 0x00579fb4: addiu $v0, $v0, 0x7e68
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x00579fb8: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00579fbc: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x00579fc0: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00579fc4: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00579fc8: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x00579fcc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00579fd0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00579fd4: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00579fd8: jalr $v0
    s0 = a0;                                                    // 0x00579fdc: move $s0, $a0
    a0 = s0;                                                    // 0x00579fe0: move $a0, $s0
    func_0057a790();  // 57a790                                 // 0x00579fe4: jal 0x57a790
    a1 = 0;                                                     // 0x00579fe8: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00579fec: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00579ff0: lq $s0, 0($sp)
    return;                                                     // 0x00579ff4: jr $ra
    sp = sp + 0x20;                                             // 0x00579ff8: addiu $sp, $sp, 0x20
}