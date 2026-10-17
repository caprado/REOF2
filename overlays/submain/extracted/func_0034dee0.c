void func_0034dee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0034dee0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0034dee4: sd $ra, 0($sp)
    func_001b7a70();  // 1b7a70                                 // 0x0034dee8: jal 0x1b7a70
    a0 = 0xe;                                                   // 0x0034deec: addiu $a0, $zero, 0xe
    if (v0 != 0) goto label_0x34dfb8;                           // 0x0034def0: bnez $v0, 0x34dfb8
    /* nop */                                                   // 0x0034def4: nop 
    v0 = 0x33 << 16;                                            // 0x0034def8: lui $v0, 0x33
    at = 0x31 << 16;                                            // 0x0034defc: lui $at, 0x31
    v0 = 0x0032e0f0;  // v0 + -0x1f10                           // 0x0034df00: addiu $v0, $v0, -0x1f10
    g_003137dc = 0;  // Global at 0x003137dc                    // 0x0034df04: sb $zero, 0x37dc($at)
    g_0024aeb0 = v0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034df08: sw $v0, -0x6240($gp)
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034df0c: lw $v0, -0x6240($gp)
    v0 = *(int32_t*)(v0);                                       // 0x0034df10: lw $v0, 0($v0)
    if (v0 != 0) goto label_0x34df38;                           // 0x0034df14: bnez $v0, 0x34df38
    /* nop */                                                   // 0x0034df18: nop 
    a0 = 0x200;                                                 // 0x0034df1c: addiu $a0, $zero, 0x200
    func_0034cd90();  // 34cd90                                 // 0x0034df20: jal 0x34cd90
    a1 = 0x140;                                                 // 0x0034df24: addiu $a1, $zero, 0x140
    v1 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034df28: lw $v1, -0x6240($gp)
    v1 = *(int32_t*)(v1);                                       // 0x0034df2c: lw $v1, 0($v1)
    if (v1 == 0) goto label_0x34dfb8;                           // 0x0034df30: beqz $v1, 0x34dfb8
    /* nop */                                                   // 0x0034df34: nop 
label_0x34df38:
    a0 = 0x36 << 16;                                            // 0x0034df38: lui $a0, 0x36
    func_001aaca0();  // 1aaca0                                 // 0x0034df3c: jal 0x1aaca0
    a0 = 0x0035f720;  // a0 + -0x8e0                            // 0x0034df40: addiu $a0, $a0, -0x8e0
    v1 = -1;                                                    // 0x0034df44: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x34df60;                          // 0x0034df48: bne $v0, $v1, 0x34df60
    a2 = v0;                                                    // 0x0034df4c: move $a2, $v0
    func_0034d560();  // 34d560                                 // 0x0034df50: jal 0x34d560
    /* nop */                                                   // 0x0034df54: nop 
    goto label_0x34df98;                                        // 0x0034df58: b 0x34df98
    /* nop */                                                   // 0x0034df5c: nop 
label_0x34df60:
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034df60: lw $v0, -0x6240($gp)
    a0 = *(int32_t*)(v0);                                       // 0x0034df64: lw $a0, 0($v0)
    func_001624c8();  // 1624c8                                 // 0x0034df68: jal 0x1624c8
    a1 = 3;                                                     // 0x0034df6c: addiu $a1, $zero, 3
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034df70: lw $v0, -0x6240($gp)
    a0 = *(int32_t*)(v0);                                       // 0x0034df74: lw $a0, 0($v0)
    func_00162320();  // 162320                                 // 0x0034df78: jal 0x162320
    a1 = 0;                                                     // 0x0034df7c: move $a1, $zero
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034df80: lw $v0, -0x6240($gp)
    func_00162290();  // 162290                                 // 0x0034df84: jal 0x162290
    a0 = *(int32_t*)(v0);                                       // 0x0034df88: lw $a0, 0($v0)
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034df8c: lw $v0, -0x6240($gp)
    func_00162468();  // 162468                                 // 0x0034df90: jal 0x162468
    a0 = *(int32_t*)(v0);                                       // 0x0034df94: lw $a0, 0($v0)
label_0x34df98:
    a1 = 0x36 << 16;                                            // 0x0034df98: lui $a1, 0x36
    a0 = 0;                                                     // 0x0034df9c: move $a0, $zero
    func_001ad530();  // 1ad530                                 // 0x0034dfa0: jal 0x1ad530
    a1 = 0x0035f8b0;  // a1 + -0x750                            // 0x0034dfa4: addiu $a1, $a1, -0x750
    func_001ad8f0();  // 1ad8f0                                 // 0x0034dfa8: jal 0x1ad8f0
    a0 = 0;                                                     // 0x0034dfac: move $a0, $zero
    func_001aeef0();  // 1aeef0                                 // 0x0034dfb0: jal 0x1aeef0
    a0 = 0;                                                     // 0x0034dfb4: move $a0, $zero
label_0x34dfb8:
    ra = *(int64_t*)(sp);                                       // 0x0034dfb8: ld $ra, 0($sp)
    return;                                                     // 0x0034dfbc: jr $ra
    sp = sp + 0x10;                                             // 0x0034dfc0: addiu $sp, $sp, 0x10
}