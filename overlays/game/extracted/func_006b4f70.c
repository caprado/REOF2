void func_006b4f70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b4f70: addiu $sp, $sp, -0x20
    v0 = 0x74 << 16;                                            // 0x006b4f74: lui $v0, 0x74
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b4f78: sd $ra, 0x10($sp)
    v0 = 0x0073f190;  // v0 + -0xe70                            // 0x006b4f7c: addiu $v0, $v0, -0xe70
    *(vec128_t*)(sp) = s0;                                      // 0x006b4f80: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x006b4f84: sb $zero, 0x32($a0)
    v1 = *(uint8_t*)((a0) + 4);                                 // 0x006b4f88: lbu $v1, 4($a0)
    v1 = v1 << 2;                                               // 0x006b4f8c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006b4f90: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006b4f94: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006b4f98: jalr $v0
    s0 = a0;                                                    // 0x006b4f9c: move $s0, $a0
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x006b4fa0: lh $v1, 0x540($s0)
    if (v1 > 0) goto label_0x6b4fc4;                            // 0x006b4fa4: bgtz $v1, 0x6b4fc4
    a1 = 2;                                                     // 0x006b4fa8: addiu $a1, $zero, 2
    a0 = s0;                                                    // 0x006b4fac: move $a0, $s0
    *(uint8_t*)((s0) + 8) = a1;                                 // 0x006b4fb0: sb $a1, 8($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006b4fb4: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006b4fb8: sb $zero, 0xa($s0)
    func_0057b350();  // 57b350                                 // 0x006b4fbc: jal 0x57b350
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006b4fc0: sb $zero, 9($s0)
label_0x6b4fc4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b4fc4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b4fc8: lq $s0, 0($sp)
    return;                                                     // 0x006b4fcc: jr $ra
    sp = sp + 0x20;                                             // 0x006b4fd0: addiu $sp, $sp, 0x20
}