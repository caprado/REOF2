void func_005d7410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d7410: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005d7414: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d7418: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d741c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d7420: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5d749c;                          // 0x005d7424: beq $a1, $v1, 0x5d749c
    s0 = a0;                                                    // 0x005d7428: move $s0, $a0
    if (a1 == 0) goto label_0x5d743c;                           // 0x005d742c: beqz $a1, 0x5d743c
    /* nop */                                                   // 0x005d7430: nop 
    goto label_0x5d7530;                                        // 0x005d7434: b 0x5d7530
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d7438: ld $ra, 0x10($sp)
label_0x5d743c:
    v0 = a1 + 1;                                                // 0x005d743c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d7440: mtc1 $zero, $f12
    a1 = 0xa;                                                   // 0x005d7444: addiu $a1, $zero, 0xa
    func_005d9db0();  // 5d9db0                                 // 0x005d7448: jal 0x5d9db0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d744c: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005d7450: jal 0x55efb0
    a0 = s0;                                                    // 0x005d7454: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005d7458: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005d745c: move $a0, $s0
    a1 = 0x33;                                                  // 0x005d7460: addiu $a1, $zero, 0x33
    a2 = 1;                                                     // 0x005d7464: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x005d7468: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x005d746c: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d7470: sb $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005d7474: move $a0, $s0
    a1 = 0x34;                                                  // 0x005d7478: addiu $a1, $zero, 0x34
    func_005abda0();  // 5abda0                                 // 0x005d747c: jal 0x5abda0
    a2 = 1;                                                     // 0x005d7480: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x005d7484: move $a0, $s0
    a1 = 0x33;                                                  // 0x005d7488: addiu $a1, $zero, 0x33
    func_001b8a80();  // 1b8a80                                 // 0x005d748c: jal 0x1b8a80
    a2 = 0;                                                     // 0x005d7490: move $a2, $zero
    goto label_0x5d752c;                                        // 0x005d7494: b 0x5d752c
    /* nop */                                                   // 0x005d7498: nop 
label_0x5d749c:
    v0 = 0x43e1 << 16;                                          // 0x005d749c: lui $v0, 0x43e1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d74a0: mtc1 $v0, $f12
    func_005d9ea0();  // 5d9ea0                                 // 0x005d74a4: jal 0x5d9ea0
    /* nop */                                                   // 0x005d74a8: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005d74ac: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005d74b0: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x5d74d8;                           // 0x005d74b4: bnez $v0, 0x5d74d8
    /* nop */                                                   // 0x005d74b8: nop 
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x005d74bc: lwc1 $f1, 0x40($s0)
    v0 = 0x457a << 16;                                          // 0x005d74c0: lui $v0, 0x457a
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d74c4: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d74c8: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005d74cc: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5d7504;                          // 0x005d74d0: bc1t 0x5d7504
    /* nop */                                                   // 0x005d74d4: nop 
label_0x5d74d8:
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005d74d8: lbu $v0, 0x115($s0)
    a0 = 0x2c;                                                  // 0x005d74dc: addiu $a0, $zero, 0x2c
    a1 = 1;                                                     // 0x005d74e0: addiu $a1, $zero, 1
    a2 = 0;                                                     // 0x005d74e4: move $a2, $zero
    v0 = v0 | 1;                                                // 0x005d74e8: ori $v0, $v0, 1
    func_00543620();  // 543620                                 // 0x005d74ec: jal 0x543620
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d74f0: sb $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005d74f4: move $a0, $s0
    a1 = 1;                                                     // 0x005d74f8: addiu $a1, $zero, 1
    func_005d9860();  // 5d9860                                 // 0x005d74fc: jal 0x5d9860
    a2 = 0xd;                                                   // 0x005d7500: addiu $a2, $zero, 0xd
label_0x5d7504:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005d7504: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x005d7508: lui $v0, 0x73
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x005d750c: addiu $v0, $v0, 0x5194
    v1 = a1 << 1;                                               // 0x005d7510: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005d7514: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005d7518: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d751c: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005d7520: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x005d7524: jal 0x55eb00
    a0 = s0;                                                    // 0x005d7528: move $a0, $s0
label_0x5d752c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d752c: ld $ra, 0x10($sp)
label_0x5d7530:
    s0 = *(vec128_t*)(sp);                                      // 0x005d7530: lq $s0, 0($sp)
    return;                                                     // 0x005d7534: jr $ra
    sp = sp + 0x20;                                             // 0x005d7538: addiu $sp, $sp, 0x20
}