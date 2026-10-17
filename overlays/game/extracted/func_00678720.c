void func_00678720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00678720: addiu $sp, $sp, -0x60
    v0 = 0x3f80 << 16;                                          // 0x00678724: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00678728: sd $ra, 0x20($sp)
    v1 = 1;                                                     // 0x0067872c: addiu $v1, $zero, 1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00678730: sq $s1, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00678734: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x00678738: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x0067873c: lw $s1, 0x24($a0)
    s0 = a0;                                                    // 0x00678740: move $s0, $a0
    func_0055eb00();  // 55eb00                                 // 0x00678744: jal 0x55eb00
    *(uint8_t*)((a0) + 0xc9e) = v1;                             // 0x00678748: sb $v1, 0xc9e($a0)
    if (s1 != 0) goto label_0x678764;                           // 0x0067874c: bnez $s1, 0x678764
    a0 = s0;                                                    // 0x00678750: move $a0, $s0
    func_00685230();  // 685230                                 // 0x00678754: jal 0x685230
    /* nop */                                                   // 0x00678758: nop 
    goto label_0x678808;                                        // 0x0067875c: b 0x678808
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00678760: ld $ra, 0x20($sp)
label_0x678764:
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x00678764: lw $v0, 0xbb8($s1)
    v0 = v0 & 0x800;                                            // 0x00678768: andi $v0, $v0, 0x800
    if (v0 != 0) goto label_0x678784;                           // 0x0067876c: bnez $v0, 0x678784
    v0 = 0x42dc << 16;                                          // 0x00678770: lui $v0, 0x42dc
    func_00685230();  // 685230                                 // 0x00678774: jal 0x685230
    a0 = s0;                                                    // 0x00678778: move $a0, $s0
    goto label_0x678804;                                        // 0x0067877c: b 0x678804
    /* nop */                                                   // 0x00678780: nop 
label_0x678784:
    *(uint32_t*)((sp) + 0x30) = 0;                              // 0x00678784: sw $zero, 0x30($sp)
    *(uint32_t*)((sp) + 0x34) = v0;                             // 0x00678788: sw $v0, 0x34($sp)
    a0 = s0;                                                    // 0x0067878c: move $a0, $s0
    v0 = 0x42f0 << 16;                                          // 0x00678790: lui $v0, 0x42f0
    a1 = sp + 0x30;                                             // 0x00678794: addiu $a1, $sp, 0x30
    *(uint32_t*)((sp) + 0x38) = v0;                             // 0x00678798: sw $v0, 0x38($sp)
    a3 = sp + 0x50;                                             // 0x0067879c: addiu $a3, $sp, 0x50
    a2 = *(int16_t*)((s0) + 0x92);                              // 0x006787a0: lh $a2, 0x92($s0)
    func_005f3210();  // 5f3210                                 // 0x006787a4: jal 0x5f3210
    t0 = sp + 0x40;                                             // 0x006787a8: addiu $t0, $sp, 0x40
    v1 = 2;                                                     // 0x006787ac: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x6787e8;                          // 0x006787b0: beq $v0, $v1, 0x6787e8
    /* nop */                                                   // 0x006787b4: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006787b8: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006787bc: move $a0, $s0
    a1 = 0x34;                                                  // 0x006787c0: addiu $a1, $zero, 0x34
    a2 = 0;                                                     // 0x006787c4: move $a2, $zero
    v0 = v0 + 1;                                                // 0x006787c8: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006787cc: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006787d0: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x006787d4: ori $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x006787d8: jal 0x686670
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006787dc: sb $v0, 0x115($s0)
    goto label_0x678804;                                        // 0x006787e0: b 0x678804
    /* nop */                                                   // 0x006787e4: nop 
label_0x6787e8:
    v0 = 0x4120 << 16;                                          // 0x006787e8: lui $v0, 0x4120
    a2 = 0x72 << 16;                                            // 0x006787ec: lui $a2, 0x72
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006787f0: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x006787f4: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x006787f8: addiu $a1, $s0, 0xc60
    func_00615db0();  // 615db0                                 // 0x006787fc: jal 0x615db0
    a2 = 0x007267c8;  // a2 + 0x67c8                            // 0x00678800: addiu $a2, $a2, 0x67c8
label_0x678804:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00678804: ld $ra, 0x20($sp)
label_0x678808:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00678808: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067880c: lq $s0, 0($sp)
    return;                                                     // 0x00678810: jr $ra
    sp = sp + 0x60;                                             // 0x00678814: addiu $sp, $sp, 0x60
}