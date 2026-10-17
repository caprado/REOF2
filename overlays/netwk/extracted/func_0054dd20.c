void func_0054dd20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054dd20: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x0054dd24: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x0054dd28: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x0054dd2c: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x0054dd30: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x0054dd34: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x54dda0;                          // 0x0054dd38: beq $a0, $v1, 0x54dda0
    /* nop */                                                   // 0x0054dd3c: nop 
    v0 = *(int8_t*)((sp) + 0x18);                               // 0x0054dd40: lb $v0, 0x18($sp)
    if (v0 != 0) goto label_0x54dd7c;                           // 0x0054dd44: bnez $v0, 0x54dd7c
    a0 = 0x63 << 16;                                            // 0x0054dd48: lui $a0, 0x63
    at = 0x63 << 16;                                            // 0x0054dd4c: lui $at, 0x63
    a0 = 0x63 << 16;                                            // 0x0054dd50: lui $a0, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x0054dd54: sb $zero, -0x2200($at)
    a0 = 0x00633c2c;  // a0 + 0x3c2c                            // 0x0054dd58: addiu $a0, $a0, 0x3c2c
    at = 0x63 << 16;                                            // 0x0054dd5c: lui $at, 0x63
    v0 = g_0062ddff;  // Global at 0x0062ddff                   // 0x0054dd60: lb $v0, -0x2201($at)
    v0 = v0 + 1;                                                // 0x0054dd64: addiu $v0, $v0, 1
    at = 0x63 << 16;                                            // 0x0054dd68: lui $at, 0x63
    func_00556e90();  // 556e90                                 // 0x0054dd6c: jal 0x556e90
    g_0062ddff = v0;  // Global at 0x0062ddff                   // 0x0054dd70: sb $v0, -0x2201($at)
    goto label_0x54dda4;                                        // 0x0054dd74: b 0x54dda4
    ra = *(int64_t*)(sp);                                       // 0x0054dd78: ld $ra, 0($sp)
label_0x54dd7c:
    func_005581a0();  // 5581a0                                 // 0x0054dd7c: jal 0x5581a0
    a0 = 0x0062e3d4;  // a0 + -0x1c2c                           // 0x0054dd80: addiu $a0, $a0, -0x1c2c
    at = 0x63 << 16;                                            // 0x0054dd84: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x0054dd88: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x0054dd8c: lui $at, 0x63
    v1 = g_0062ddff;  // Global at 0x0062ddff                   // 0x0054dd90: lb $v1, -0x2201($at)
    v1 = v1 + 1;                                                // 0x0054dd94: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x0054dd98: lui $at, 0x63
    g_0062ddff = v1;  // Global at 0x0062ddff                   // 0x0054dd9c: sb $v1, -0x2201($at)
label_0x54dda0:
    ra = *(int64_t*)(sp);                                       // 0x0054dda0: ld $ra, 0($sp)
label_0x54dda4:
    return;                                                     // 0x0054dda4: jr $ra
    sp = sp + 0x20;                                             // 0x0054dda8: addiu $sp, $sp, 0x20
}