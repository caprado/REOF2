void func_0034ddf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0034ddf0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0034ddf4: sd $ra, 0($sp)
    func_001b7a70();  // 1b7a70                                 // 0x0034ddf8: jal 0x1b7a70
    a0 = 0xe;                                                   // 0x0034ddfc: addiu $a0, $zero, 0xe
    if (v0 != 0) goto label_0x34dec8;                           // 0x0034de00: bnez $v0, 0x34dec8
    /* nop */                                                   // 0x0034de04: nop 
    v0 = 0x33 << 16;                                            // 0x0034de08: lui $v0, 0x33
    at = 0x31 << 16;                                            // 0x0034de0c: lui $at, 0x31
    v0 = 0x0032e0f0;  // v0 + -0x1f10                           // 0x0034de10: addiu $v0, $v0, -0x1f10
    g_003137dc = 0;  // Global at 0x003137dc                    // 0x0034de14: sb $zero, 0x37dc($at)
    g_0024aeb0 = v0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034de18: sw $v0, -0x6240($gp)
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034de1c: lw $v0, -0x6240($gp)
    v0 = *(int32_t*)(v0);                                       // 0x0034de20: lw $v0, 0($v0)
    if (v0 != 0) goto label_0x34de48;                           // 0x0034de24: bnez $v0, 0x34de48
    /* nop */                                                   // 0x0034de28: nop 
    a0 = 0x200;                                                 // 0x0034de2c: addiu $a0, $zero, 0x200
    func_0034cd90();  // 34cd90                                 // 0x0034de30: jal 0x34cd90
    a1 = 0x140;                                                 // 0x0034de34: addiu $a1, $zero, 0x140
    v1 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034de38: lw $v1, -0x6240($gp)
    v1 = *(int32_t*)(v1);                                       // 0x0034de3c: lw $v1, 0($v1)
    if (v1 == 0) goto label_0x34dec8;                           // 0x0034de40: beqz $v1, 0x34dec8
    /* nop */                                                   // 0x0034de44: nop 
label_0x34de48:
    a0 = 0x36 << 16;                                            // 0x0034de48: lui $a0, 0x36
    func_001aaca0();  // 1aaca0                                 // 0x0034de4c: jal 0x1aaca0
    a0 = 0x0035f890;  // a0 + -0x770                            // 0x0034de50: addiu $a0, $a0, -0x770
    v1 = -1;                                                    // 0x0034de54: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x34de70;                          // 0x0034de58: bne $v0, $v1, 0x34de70
    a2 = v0;                                                    // 0x0034de5c: move $a2, $v0
    func_0034d560();  // 34d560                                 // 0x0034de60: jal 0x34d560
    /* nop */                                                   // 0x0034de64: nop 
    goto label_0x34dea8;                                        // 0x0034de68: b 0x34dea8
    /* nop */                                                   // 0x0034de6c: nop 
label_0x34de70:
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034de70: lw $v0, -0x6240($gp)
    a0 = *(int32_t*)(v0);                                       // 0x0034de74: lw $a0, 0($v0)
    func_001624c8();  // 1624c8                                 // 0x0034de78: jal 0x1624c8
    a1 = 3;                                                     // 0x0034de7c: addiu $a1, $zero, 3
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034de80: lw $v0, -0x6240($gp)
    a0 = *(int32_t*)(v0);                                       // 0x0034de84: lw $a0, 0($v0)
    func_00162320();  // 162320                                 // 0x0034de88: jal 0x162320
    a1 = 0;                                                     // 0x0034de8c: move $a1, $zero
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034de90: lw $v0, -0x6240($gp)
    func_00162290();  // 162290                                 // 0x0034de94: jal 0x162290
    a0 = *(int32_t*)(v0);                                       // 0x0034de98: lw $a0, 0($v0)
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034de9c: lw $v0, -0x6240($gp)
    func_00162468();  // 162468                                 // 0x0034dea0: jal 0x162468
    a0 = *(int32_t*)(v0);                                       // 0x0034dea4: lw $a0, 0($v0)
label_0x34dea8:
    a1 = 0x36 << 16;                                            // 0x0034dea8: lui $a1, 0x36
    a0 = 0;                                                     // 0x0034deac: move $a0, $zero
    func_001ad530();  // 1ad530                                 // 0x0034deb0: jal 0x1ad530
    a1 = 0x0035f8a0;  // a1 + -0x760                            // 0x0034deb4: addiu $a1, $a1, -0x760
    func_001ad8f0();  // 1ad8f0                                 // 0x0034deb8: jal 0x1ad8f0
    a0 = 0;                                                     // 0x0034debc: move $a0, $zero
    func_001aeef0();  // 1aeef0                                 // 0x0034dec0: jal 0x1aeef0
    a0 = 0;                                                     // 0x0034dec4: move $a0, $zero
label_0x34dec8:
    ra = *(int64_t*)(sp);                                       // 0x0034dec8: ld $ra, 0($sp)
    return;                                                     // 0x0034decc: jr $ra
    sp = sp + 0x10;                                             // 0x0034ded0: addiu $sp, $sp, 0x10
}