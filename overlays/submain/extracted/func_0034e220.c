/** @category graphics/render @status complete @author caprado */
void func_0034e220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0034e220: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0034e224: sd $ra, 0($sp)
    func_001b7a70();  // 1b7a70                                 // 0x0034e228: jal 0x1b7a70
    a0 = 0xe;                                                   // 0x0034e22c: addiu $a0, $zero, 0xe
    if (v0 != 0) goto label_0x34e2dc;                           // 0x0034e230: bnez $v0, 0x34e2dc
    /* nop */                                                   // 0x0034e234: nop 
    v0 = 0x33 << 16;                                            // 0x0034e238: lui $v0, 0x33
    v1 = 2;                                                     // 0x0034e23c: addiu $v1, $zero, 2
    v0 = 0x0032e0f0;  // v0 + -0x1f10                           // 0x0034e240: addiu $v0, $v0, -0x1f10
    at = 0x31 << 16;                                            // 0x0034e244: lui $at, 0x31
    g_0024aeb0 = v0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e248: sw $v0, -0x6240($gp)
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e24c: lw $v0, -0x6240($gp)
    g_003137dc = v1;  // Global at 0x003137dc                   // 0x0034e250: sb $v1, 0x37dc($at)
    v0 = *(int32_t*)(v0);                                       // 0x0034e254: lw $v0, 0($v0)
    if (v0 != 0) goto label_0x34e288;                           // 0x0034e258: bnez $v0, 0x34e288
    /* nop */                                                   // 0x0034e25c: nop 
    a0 = 0x200;                                                 // 0x0034e260: addiu $a0, $zero, 0x200
    func_0034cd90();  // 34cd90                                 // 0x0034e264: jal 0x34cd90
    a1 = 0x1c0;                                                 // 0x0034e268: addiu $a1, $zero, 0x1c0
    v1 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e26c: lw $v1, -0x6240($gp)
    v1 = *(int32_t*)(v1);                                       // 0x0034e270: lw $v1, 0($v1)
    if (v1 != 0) goto label_0x34e288;                           // 0x0034e274: bnez $v1, 0x34e288
    /* nop */                                                   // 0x0034e278: nop 
    at = 0x31 << 16;                                            // 0x0034e27c: lui $at, 0x31
    goto label_0x34e2dc;                                        // 0x0034e280: b 0x34e2dc
    g_003137dc = 0;  // Global at 0x003137dc                    // 0x0034e284: sb $zero, 0x37dc($at)
label_0x34e288:
    a0 = 0x36 << 16;                                            // 0x0034e288: lui $a0, 0x36
    func_001aaca0();  // 1aaca0                                 // 0x0034e28c: jal 0x1aaca0
    a0 = 0x0035f920;  // a0 + -0x6e0                            // 0x0034e290: addiu $a0, $a0, -0x6e0
    v1 = -1;                                                    // 0x0034e294: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x34e2b0;                          // 0x0034e298: bne $v0, $v1, 0x34e2b0
    a2 = v0;                                                    // 0x0034e29c: move $a2, $v0
    func_0034d560();  // 34d560                                 // 0x0034e2a0: jal 0x34d560
    /* nop */                                                   // 0x0034e2a4: nop 
    goto label_0x34e2e0;                                        // 0x0034e2a8: b 0x34e2e0
    ra = *(int64_t*)(sp);                                       // 0x0034e2ac: ld $ra, 0($sp)
label_0x34e2b0:
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e2b0: lw $v0, -0x6240($gp)
    a0 = *(int32_t*)(v0);                                       // 0x0034e2b4: lw $a0, 0($v0)
    func_001624c8();  // 1624c8                                 // 0x0034e2b8: jal 0x1624c8
    a1 = 3;                                                     // 0x0034e2bc: addiu $a1, $zero, 3
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e2c0: lw $v0, -0x6240($gp)
    a0 = *(int32_t*)(v0);                                       // 0x0034e2c4: lw $a0, 0($v0)
    func_00162320();  // 162320                                 // 0x0034e2c8: jal 0x162320
    a1 = 1;                                                     // 0x0034e2cc: addiu $a1, $zero, 1
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e2d0: lw $v0, -0x6240($gp)
    func_00162290();  // 162290                                 // 0x0034e2d4: jal 0x162290
    a0 = *(int32_t*)(v0);                                       // 0x0034e2d8: lw $a0, 0($v0)
label_0x34e2dc:
    ra = *(int64_t*)(sp);                                       // 0x0034e2dc: ld $ra, 0($sp)
label_0x34e2e0:
    return;                                                     // 0x0034e2e0: jr $ra
    sp = sp + 0x10;                                             // 0x0034e2e4: addiu $sp, $sp, 0x10
}