void func_00565e50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00565e50: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00565e54: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00565e58: sq $s0, 0($sp)
    goto label_0x565e98;                                        // 0x00565e5c: b 0x565e98
    s0 = 0;                                                     // 0x00565e60: move $s0, $zero
label_0x565e64:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565e64: lw $v1, -0x5d98($gp)
    a0 = s0 & 0xffff;                                           // 0x00565e68: andi $a0, $s0, 0xffff
    a0 = a0 << 2;                                               // 0x00565e6c: sll $a0, $a0, 2
    at = 6 << 16;                                               // 0x00565e70: lui $at, 6
    v1 = v1 + a0;                                               // 0x00565e74: addu $v1, $v1, $a0
    at = v1 + at;                                               // 0x00565e78: addu $at, $v1, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x00565e7c: lw $a0, -0x40($at)
    if (a0 == 0) goto label_0x565ea8;                           // 0x00565e80: beqz $a0, 0x565ea8
    /* nop */                                                   // 0x00565e84: nop 
    func_005774f0();  // 5774f0                                 // 0x00565e88: jal 0x5774f0
    /* nop */                                                   // 0x00565e8c: nop 
    v1 = s0 + 1;                                                // 0x00565e90: addiu $v1, $s0, 1
    s0 = v1 & 0xffff;                                           // 0x00565e94: andi $s0, $v1, 0xffff
label_0x565e98:
    v1 = s0 & 0xffff;                                           // 0x00565e98: andi $v1, $s0, 0xffff
    v1 = (v1 < 0x1f4) ? 1 : 0;                                  // 0x00565e9c: slti $v1, $v1, 0x1f4
    if (v1 != 0) goto label_0x565e64;                           // 0x00565ea0: bnez $v1, 0x565e64
    /* nop */                                                   // 0x00565ea4: nop 
label_0x565ea8:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00565ea8: lw $v1, -0x5d94($gp)
    a0 = 3;                                                     // 0x00565eac: addiu $a0, $zero, 3
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x00565eb0: sb $a0, 2($v1)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00565eb4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00565eb8: lq $s0, 0($sp)
    return;                                                     // 0x00565ebc: jr $ra
    sp = sp + 0x20;                                             // 0x00565ec0: addiu $sp, $sp, 0x20
}