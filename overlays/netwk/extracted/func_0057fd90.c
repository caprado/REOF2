void func_0057fd90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0057fd90: addiu $sp, $sp, -0x10
    at = 1 << 16;                                               // 0x0057fd94: lui $at, 1
    *(uint64_t*)(sp) = ra;                                      // 0x0057fd98: sd $ra, 0($sp)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057fd9c: lw $v0, -0x5d74($gp)
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x0057fda0: sw $zero, 4($v0)
    *(uint8_t*)(a1) = 0;                                        // 0x0057fda4: sb $zero, 0($a1)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057fda8: lw $v0, -0x5d74($gp)
    a1 = 0x5f << 16;                                            // 0x0057fdac: lui $a1, 0x5f
    a1 = 0x005f3238;  // a1 + 0x3238                            // 0x0057fdb0: addiu $a1, $a1, 0x3238
    at = v0 + at;                                               // 0x0057fdb4: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x273c) = 0;                           // 0x0057fdb8: sh $zero, -0x273c($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057fdbc: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057fdc0: lui $at, 1
    at = v0 + at;                                               // 0x0057fdc4: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x273a) = 0;                           // 0x0057fdc8: sh $zero, -0x273a($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057fdcc: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057fdd0: lui $at, 1
    at = v0 + at;                                               // 0x0057fdd4: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x2740) = 0;                           // 0x0057fdd8: sh $zero, -0x2740($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057fddc: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057fde0: lui $at, 1
    at = v0 + at;                                               // 0x0057fde4: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x2744) = 0;                           // 0x0057fde8: sh $zero, -0x2744($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057fdec: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057fdf0: lui $at, 1
    at = v0 + at;                                               // 0x0057fdf4: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x273e) = 0;                           // 0x0057fdf8: sh $zero, -0x273e($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057fdfc: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057fe00: lui $at, 1
    at = v0 + at;                                               // 0x0057fe04: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x2742) = 0;                           // 0x0057fe08: sh $zero, -0x2742($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057fe0c: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057fe10: lui $at, 1
    at = v0 + at;                                               // 0x0057fe14: addu $at, $v0, $at
    *(uint8_t*)((at) + -0x2734) = 0;                            // 0x0057fe18: sb $zero, -0x2734($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057fe1c: lw $v0, -0x5d74($gp)
    *(uint32_t*)((v0) + 0x1c) = 0;                              // 0x0057fe20: sw $zero, 0x1c($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057fe24: lw $v0, -0x5d74($gp)
    func_0010ac68();  // 10ac68                                 // 0x0057fe28: jal 0x10ac68
    a0 = v0 + 0x2a3;                                            // 0x0057fe2c: addiu $a0, $v0, 0x2a3
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057fe30: lw $v0, -0x5d74($gp)
    a1 = 0x5f << 16;                                            // 0x0057fe34: lui $a1, 0x5f
    a1 = 0x005f3240;  // a1 + 0x3240                            // 0x0057fe38: addiu $a1, $a1, 0x3240
    func_0010ac68();  // 10ac68                                 // 0x0057fe3c: jal 0x10ac68
    a0 = v0 + 0x2b3;                                            // 0x0057fe40: addiu $a0, $v0, 0x2b3
    ra = *(int64_t*)(sp);                                       // 0x0057fe44: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0057fe48: move $v0, $zero
    return;                                                     // 0x0057fe4c: jr $ra
    sp = sp + 0x10;                                             // 0x0057fe50: addiu $sp, $sp, 0x10
}