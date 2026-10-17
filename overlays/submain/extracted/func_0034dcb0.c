void func_0034dcb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x0034dcb0: addiu $sp, $sp, -0x120
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0034dcb4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0034dcb8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0034dcbc: move $s0, $a0
    func_001b7a70();  // 1b7a70                                 // 0x0034dcc0: jal 0x1b7a70
    a0 = 0xe;                                                   // 0x0034dcc4: addiu $a0, $zero, 0xe
    if (v0 != 0) goto label_0x34dddc;                           // 0x0034dcc8: bnez $v0, 0x34dddc
    /* nop */                                                   // 0x0034dccc: nop 
    v0 = 0x33 << 16;                                            // 0x0034dcd0: lui $v0, 0x33
    v1 = 2;                                                     // 0x0034dcd4: addiu $v1, $zero, 2
    v0 = 0x0032e0f0;  // v0 + -0x1f10                           // 0x0034dcd8: addiu $v0, $v0, -0x1f10
    at = 0x31 << 16;                                            // 0x0034dcdc: lui $at, 0x31
    g_0024aeb0 = v0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034dce0: sw $v0, -0x6240($gp)
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034dce4: lw $v0, -0x6240($gp)
    g_003137dc = v1;  // Global at 0x003137dc                   // 0x0034dce8: sb $v1, 0x37dc($at)
    v0 = *(int32_t*)(v0);                                       // 0x0034dcec: lw $v0, 0($v0)
    if (v0 != 0) goto label_0x34dd18;                           // 0x0034dcf0: bnez $v0, 0x34dd18
    a0 = 0x200;                                                 // 0x0034dcf4: addiu $a0, $zero, 0x200
    func_0034cd90();  // 34cd90                                 // 0x0034dcf8: jal 0x34cd90
    a1 = 0x1c0;                                                 // 0x0034dcfc: addiu $a1, $zero, 0x1c0
    v1 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034dd00: lw $v1, -0x6240($gp)
    v1 = *(int32_t*)(v1);                                       // 0x0034dd04: lw $v1, 0($v1)
    if (v1 != 0) goto label_0x34dd18;                           // 0x0034dd08: bnez $v1, 0x34dd18
    at = 0x31 << 16;                                            // 0x0034dd0c: lui $at, 0x31
    goto label_0x34dddc;                                        // 0x0034dd10: b 0x34dddc
    g_003137dc = 0;  // Global at 0x003137dc                    // 0x0034dd14: sb $zero, 0x37dc($at)
label_0x34dd18:
    if (s0 == 0) goto label_0x34dd30;                           // 0x0034dd18: beqz $s0, 0x34dd30
    /* nop */                                                   // 0x0034dd1c: nop 
    v0 = g_0024b044;  // Global at 0x0024b044 (gp-0x60ac)       // 0x0034dd20: lw $v0, -0x60ac($gp)
    if (v0 == 0) goto label_0x34dd30;                           // 0x0034dd24: beqz $v0, 0x34dd30
    /* nop */                                                   // 0x0034dd28: nop 
    s0 = 9;                                                     // 0x0034dd2c: addiu $s0, $zero, 9
label_0x34dd30:
    if (s0 == 0) goto label_0x34dd64;                           // 0x0034dd30: beqz $s0, 0x34dd64
    a0 = 0x36 << 16;                                            // 0x0034dd34: lui $a0, 0x36
    a1 = 0x36 << 16;                                            // 0x0034dd38: lui $a1, 0x36
    a2 = 0x36 << 16;                                            // 0x0034dd3c: lui $a2, 0x36
    a3 = s0 + -1;                                               // 0x0034dd40: addiu $a3, $s0, -1
    a0 = sp + 0x20;                                             // 0x0034dd44: addiu $a0, $sp, 0x20
    a1 = 0x0035f860;  // a1 + -0x7a0                            // 0x0034dd48: addiu $a1, $a1, -0x7a0
    func_0010a4d8();  // 10a4d8                                 // 0x0034dd4c: jal 0x10a4d8
    a2 = 0x0035f878;  // a2 + -0x788                            // 0x0034dd50: addiu $a2, $a2, -0x788
    func_001aaca0();  // 1aaca0                                 // 0x0034dd54: jal 0x1aaca0
    a0 = sp + 0x20;                                             // 0x0034dd58: addiu $a0, $sp, 0x20
    goto label_0x34dd70;                                        // 0x0034dd5c: b 0x34dd70
    v1 = -1;                                                    // 0x0034dd60: addiu $v1, $zero, -1
label_0x34dd64:
    func_001aaca0();  // 1aaca0                                 // 0x0034dd64: jal 0x1aaca0
    a0 = 0x0035f880;  // a0 + -0x780                            // 0x0034dd68: addiu $a0, $a0, -0x780
    v1 = -1;                                                    // 0x0034dd6c: addiu $v1, $zero, -1
label_0x34dd70:
    if (v0 != v1) goto label_0x34dd88;                          // 0x0034dd70: bne $v0, $v1, 0x34dd88
    a2 = v0;                                                    // 0x0034dd74: move $a2, $v0
    func_0034d560();  // 34d560                                 // 0x0034dd78: jal 0x34d560
    /* nop */                                                   // 0x0034dd7c: nop 
    goto label_0x34dd9c;                                        // 0x0034dd80: b 0x34dd9c
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034dd84: lw $v0, -0x6240($gp)
label_0x34dd88:
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034dd88: lw $v0, -0x6240($gp)
    a0 = *(int32_t*)(v0);                                       // 0x0034dd8c: lw $a0, 0($v0)
    func_001624c8();  // 1624c8                                 // 0x0034dd90: jal 0x1624c8
    a1 = 3;                                                     // 0x0034dd94: addiu $a1, $zero, 3
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034dd98: lw $v0, -0x6240($gp)
label_0x34dd9c:
    a0 = *(int32_t*)(v0);                                       // 0x0034dd9c: lw $a0, 0($v0)
    func_00162320();  // 162320                                 // 0x0034dda0: jal 0x162320
    a1 = 0;                                                     // 0x0034dda4: move $a1, $zero
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034dda8: lw $v0, -0x6240($gp)
    func_00162290();  // 162290                                 // 0x0034ddac: jal 0x162290
    a0 = *(int32_t*)(v0);                                       // 0x0034ddb0: lw $a0, 0($v0)
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034ddb4: lw $v0, -0x6240($gp)
    func_00162468();  // 162468                                 // 0x0034ddb8: jal 0x162468
    a0 = *(int32_t*)(v0);                                       // 0x0034ddbc: lw $a0, 0($v0)
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034ddc0: lw $v0, -0x6240($gp)
    a0 = 0;                                                     // 0x0034ddc4: move $a0, $zero
    func_001aeef0();  // 1aeef0                                 // 0x0034ddc8: jal 0x1aeef0
    *(uint8_t*)((v0) + 0x91) = 0;                               // 0x0034ddcc: sb $zero, 0x91($v0)
    if (s0 == 0) goto label_0x34dddc;                           // 0x0034ddd0: beqz $s0, 0x34dddc
    /* nop */                                                   // 0x0034ddd4: nop 
    g_0024b044 = 0;  // Global at 0x0024b044 (gp-0x60ac)        // 0x0034ddd8: sw $zero, -0x60ac($gp)
label_0x34dddc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0034dddc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034dde0: lq $s0, 0($sp)
    return;                                                     // 0x0034dde4: jr $ra
    sp = sp + 0x120;                                            // 0x0034dde8: addiu $sp, $sp, 0x120
}