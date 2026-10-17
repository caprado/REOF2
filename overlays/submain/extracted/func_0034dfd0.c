void func_0034dfd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0034dfd0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0034dfd4: sd $ra, 0($sp)
    func_001b7a70();  // 1b7a70                                 // 0x0034dfd8: jal 0x1b7a70
    a0 = 0xe;                                                   // 0x0034dfdc: addiu $a0, $zero, 0xe
    if (v0 != 0) goto label_0x34e0ac;                           // 0x0034dfe0: bnez $v0, 0x34e0ac
    /* nop */                                                   // 0x0034dfe4: nop 
    v0 = 0x33 << 16;                                            // 0x0034dfe8: lui $v0, 0x33
    v1 = 2;                                                     // 0x0034dfec: addiu $v1, $zero, 2
    v0 = 0x0032e0f0;  // v0 + -0x1f10                           // 0x0034dff0: addiu $v0, $v0, -0x1f10
    at = 0x31 << 16;                                            // 0x0034dff4: lui $at, 0x31
    g_0024aeb0 = v0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034dff8: sw $v0, -0x6240($gp)
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034dffc: lw $v0, -0x6240($gp)
    g_003137dc = v1;  // Global at 0x003137dc                   // 0x0034e000: sb $v1, 0x37dc($at)
    v0 = *(int32_t*)(v0);                                       // 0x0034e004: lw $v0, 0($v0)
    if (v0 != 0) goto label_0x34e02c;                           // 0x0034e008: bnez $v0, 0x34e02c
    /* nop */                                                   // 0x0034e00c: nop 
    a0 = 0x200;                                                 // 0x0034e010: addiu $a0, $zero, 0x200
    func_0034cd90();  // 34cd90                                 // 0x0034e014: jal 0x34cd90
    a1 = 0x1c0;                                                 // 0x0034e018: addiu $a1, $zero, 0x1c0
    v1 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e01c: lw $v1, -0x6240($gp)
    v1 = *(int32_t*)(v1);                                       // 0x0034e020: lw $v1, 0($v1)
    if (v1 == 0) goto label_0x34e0ac;                           // 0x0034e024: beqz $v1, 0x34e0ac
    /* nop */                                                   // 0x0034e028: nop 
label_0x34e02c:
    a0 = 0x36 << 16;                                            // 0x0034e02c: lui $a0, 0x36
    func_001aaca0();  // 1aaca0                                 // 0x0034e030: jal 0x1aaca0
    a0 = 0x0035f8c8;  // a0 + -0x738                            // 0x0034e034: addiu $a0, $a0, -0x738
    v1 = -1;                                                    // 0x0034e038: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x34e054;                          // 0x0034e03c: bne $v0, $v1, 0x34e054
    a2 = v0;                                                    // 0x0034e040: move $a2, $v0
    func_0034d560();  // 34d560                                 // 0x0034e044: jal 0x34d560
    /* nop */                                                   // 0x0034e048: nop 
    goto label_0x34e08c;                                        // 0x0034e04c: b 0x34e08c
    /* nop */                                                   // 0x0034e050: nop 
label_0x34e054:
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e054: lw $v0, -0x6240($gp)
    a0 = *(int32_t*)(v0);                                       // 0x0034e058: lw $a0, 0($v0)
    func_001624c8();  // 1624c8                                 // 0x0034e05c: jal 0x1624c8
    a1 = 3;                                                     // 0x0034e060: addiu $a1, $zero, 3
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e064: lw $v0, -0x6240($gp)
    a0 = *(int32_t*)(v0);                                       // 0x0034e068: lw $a0, 0($v0)
    func_00162320();  // 162320                                 // 0x0034e06c: jal 0x162320
    a1 = 0;                                                     // 0x0034e070: move $a1, $zero
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e074: lw $v0, -0x6240($gp)
    func_00162290();  // 162290                                 // 0x0034e078: jal 0x162290
    a0 = *(int32_t*)(v0);                                       // 0x0034e07c: lw $a0, 0($v0)
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e080: lw $v0, -0x6240($gp)
    func_00162468();  // 162468                                 // 0x0034e084: jal 0x162468
    a0 = *(int32_t*)(v0);                                       // 0x0034e088: lw $a0, 0($v0)
label_0x34e08c:
    a1 = 0x36 << 16;                                            // 0x0034e08c: lui $a1, 0x36
    a0 = 0;                                                     // 0x0034e090: move $a0, $zero
    func_001ad530();  // 1ad530                                 // 0x0034e094: jal 0x1ad530
    a1 = 0x0035f8e0;  // a1 + -0x720                            // 0x0034e098: addiu $a1, $a1, -0x720
    func_001ad8f0();  // 1ad8f0                                 // 0x0034e09c: jal 0x1ad8f0
    a0 = 0;                                                     // 0x0034e0a0: move $a0, $zero
    func_001aeef0();  // 1aeef0                                 // 0x0034e0a4: jal 0x1aeef0
    a0 = 0;                                                     // 0x0034e0a8: move $a0, $zero
label_0x34e0ac:
    ra = *(int64_t*)(sp);                                       // 0x0034e0ac: ld $ra, 0($sp)
    return;                                                     // 0x0034e0b0: jr $ra
    sp = sp + 0x10;                                             // 0x0034e0b4: addiu $sp, $sp, 0x10
}