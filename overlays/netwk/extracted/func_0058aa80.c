void func_0058aa80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0058aa80: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058aa84: sd $ra, 0x10($sp)
    a1 = sp + 0x2c;                                             // 0x0058aa88: addiu $a1, $sp, 0x2c
    *(vec128_t*)(sp) = s0;                                      // 0x0058aa8c: sq $s0, 0($sp)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058aa90: lw $v1, -0x5d74($gp)
    s0 = a0;                                                    // 0x0058aa94: move $s0, $a0
    v0 = *(uint16_t*)((v1) + 0x188);                            // 0x0058aa98: lhu $v0, 0x188($v1)
    v0 = v0 << 2;                                               // 0x0058aa9c: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x0058aaa0: addu $v0, $v1, $v0
    v0 = v0 + 0x1540;                                           // 0x0058aaa4: addiu $v0, $v0, 0x1540
    func_0058a450();  // 58a450                                 // 0x0058aaa8: jal 0x58a450
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x0058aaac: sw $v0, 0x2c($sp)
    func_0058a920();  // 58a920                                 // 0x0058aab0: jal 0x58a920
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x0058aab4: lw $a0, 0x2c($sp)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058aab8: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058aabc: lui $at, 1
    v0 = 1;                                                     // 0x0058aac0: addiu $v0, $zero, 1
    at = a0 + at;                                               // 0x0058aac4: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x272e);                          // 0x0058aac8: lhu $v1, -0x272e($at)
    at = 1 << 16;                                               // 0x0058aacc: lui $at, 1
    at = a0 + at;                                               // 0x0058aad0: addu $at, $a0, $at
    *(uint16_t*)((at) + -0x2732) = v1;                          // 0x0058aad4: sh $v1, -0x2732($at)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058aad8: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058aadc: lui $at, 1
    at = a0 + at;                                               // 0x0058aae0: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x272c);                          // 0x0058aae4: lhu $v1, -0x272c($at)
    at = 1 << 16;                                               // 0x0058aae8: lui $at, 1
    at = a0 + at;                                               // 0x0058aaec: addu $at, $a0, $at
    *(uint16_t*)((at) + -0x2730) = v1;                          // 0x0058aaf0: sh $v1, -0x2730($at)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058aaf4: lw $a1, -0x5d74($gp)
    v1 = *(int8_t*)((a1) + 0x186);                              // 0x0058aaf8: lb $v1, 0x186($a1)
    if (v1 != v0) goto label_0x58ab34;                          // 0x0058aafc: bne $v1, $v0, 0x58ab34
    at = 1 << 16;                                               // 0x0058ab00: lui $at, 1
    at = a1 + at;                                               // 0x0058ab04: addu $at, $a1, $at
    a0 = *(uint16_t*)((at) + -0x272c);                          // 0x0058ab08: lhu $a0, -0x272c($at)
    at = 1 << 16;                                               // 0x0058ab0c: lui $at, 1
    at = a1 + at;                                               // 0x0058ab10: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x0058ab14: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x0058ab18: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0058ab1c: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0058ab20: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x0058ab24: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0058ab28: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x0058ab2c: addu $v0, $v0, $a1
    *(uint16_t*)((v0) + 0x2518) = a0;                           // 0x0058ab30: sh $a0, 0x2518($v0)
label_0x58ab34:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058ab34: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8ce;                                            // 0x0058ab38: ori $at, $zero, 0xd8ce
    func_005837c0();  // 5837c0                                 // 0x0058ab3c: jal 0x5837c0
    a0 = v0 + at;                                               // 0x0058ab40: addu $a0, $v0, $at
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058ab44: lw $v1, -0x5d74($gp)
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x0058ab48: sw $zero, 4($v1)
    *(uint8_t*)(s0) = 0;                                        // 0x0058ab4c: sb $zero, 0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058ab50: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058ab54: lq $s0, 0($sp)
    return;                                                     // 0x0058ab58: jr $ra
    sp = sp + 0x30;                                             // 0x0058ab5c: addiu $sp, $sp, 0x30
}