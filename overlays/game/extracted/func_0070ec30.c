void func_0070ec30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0070ec30: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0070ec34: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x0070ec38: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0070ec3c: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0070ec40: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0070ec44: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0070ec48: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0070ec4c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0070ec50: swc1 $f20, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xbc8);                             // 0x0070ec54: lbu $v1, 0xbc8($a0)
    if (v1 != 0) goto label_0x70ecfc;                           // 0x0070ec58: bnez $v1, 0x70ecfc
    s5 = a0;                                                    // 0x0070ec5c: move $s5, $a0
    v0 = 0x3f80 << 16;                                          // 0x0070ec60: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070ec64: mtc1 $v0, $f12
    func_0055e930();  // 55e930                                 // 0x0070ec68: jal 0x55e930
    a1 = 4;                                                     // 0x0070ec6c: addiu $a1, $zero, 4
    v1 = (int64_t)v0 << 0x38;                                   // 0x0070ec70: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070ec74: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x70ed00;                           // 0x0070ec78: blez $v1, 0x70ed00
    /* nop */                                                   // 0x0070ec7c: nop 
    a0 = *(uint8_t*)((s5) + 0xbc6);                             // 0x0070ec80: lbu $a0, 0xbc6($s5)
    v1 = 0x29;                                                  // 0x0070ec84: addiu $v1, $zero, 0x29
    if (a0 == v1) goto label_0x70ecd4;                          // 0x0070ec88: beq $a0, $v1, 0x70ecd4
    a1 = 0x25;                                                  // 0x0070ec8c: addiu $a1, $zero, 0x25
    v1 = 0x26;                                                  // 0x0070ec90: addiu $v1, $zero, 0x26
    if (a0 == v1) goto label_0x70ecc8;                          // 0x0070ec94: beq $a0, $v1, 0x70ecc8
    a1 = 0x25;                                                  // 0x0070ec98: addiu $a1, $zero, 0x25
    a1 = 0x25;                                                  // 0x0070ec9c: addiu $a1, $zero, 0x25
    if (a0 == a1) goto label_0x70ecbc;                          // 0x0070eca0: beq $a0, $a1, 0x70ecbc
    /* nop */                                                   // 0x0070eca4: nop 
    v1 = 0x27;                                                  // 0x0070eca8: addiu $v1, $zero, 0x27
    if (a0 == v1) goto label_0x70ece4;                          // 0x0070ecac: beq $a0, $v1, 0x70ece4
    /* nop */                                                   // 0x0070ecb0: nop 
    goto label_0x70ecdc;                                        // 0x0070ecb4: b 0x70ecdc
    /* nop */                                                   // 0x0070ecb8: nop 
label_0x70ecbc:
    goto label_0x70ece4;                                        // 0x0070ecbc: b 0x70ece4
    a1 = v1;                                                    // 0x0070ecc0: move $a1, $v1
    a1 = 0x25;                                                  // 0x0070ecc4: addiu $a1, $zero, 0x25
label_0x70ecc8:
    goto label_0x70ece4;                                        // 0x0070ecc8: b 0x70ece4
    /* nop */                                                   // 0x0070eccc: nop 
    a1 = 0x25;                                                  // 0x0070ecd0: addiu $a1, $zero, 0x25
label_0x70ecd4:
    goto label_0x70ece4;                                        // 0x0070ecd4: b 0x70ece4
    /* nop */                                                   // 0x0070ecd8: nop 
label_0x70ecdc:
    goto label_0x70efa4;                                        // 0x0070ecdc: b 0x70efa4
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0070ece0: ld $ra, 0x70($sp)
label_0x70ece4:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070ece4: mtc1 $zero, $f12
    a0 = s5;                                                    // 0x0070ece8: move $a0, $s5
    func_0070e4b0();  // 70e4b0                                 // 0x0070ecec: jal 0x70e4b0
    a2 = 4;                                                     // 0x0070ecf0: addiu $a2, $zero, 4
    goto label_0x70ed04;                                        // 0x0070ecf4: b 0x70ed04
    v1 = *(uint8_t*)((s5) + 0xbc9);                             // 0x0070ecf8: lbu $v1, 0xbc9($s5)
label_0x70ecfc:
    *(uint8_t*)((s5) + 0xbc8) = 0;                              // 0x0070ecfc: sb $zero, 0xbc8($s5)
label_0x70ed00:
    v1 = *(uint8_t*)((s5) + 0xbc9);                             // 0x0070ed00: lbu $v1, 0xbc9($s5)
label_0x70ed04:
    if (v1 != 0) goto label_0x70eda0;                           // 0x0070ed04: bnez $v1, 0x70eda0
    /* nop */                                                   // 0x0070ed08: nop 
    v0 = 0x3f80 << 16;                                          // 0x0070ed0c: lui $v0, 0x3f80
    a0 = s5;                                                    // 0x0070ed10: move $a0, $s5
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070ed14: mtc1 $v0, $f12
    func_0055e930();  // 55e930                                 // 0x0070ed18: jal 0x55e930
    a1 = 5;                                                     // 0x0070ed1c: addiu $a1, $zero, 5
    v1 = (int64_t)v0 << 0x38;                                   // 0x0070ed20: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070ed24: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x70eda4;                           // 0x0070ed28: blez $v1, 0x70eda4
    /* nop */                                                   // 0x0070ed2c: nop 
    a0 = *(uint8_t*)((s5) + 0xbc7);                             // 0x0070ed30: lbu $a0, 0xbc7($s5)
    v1 = 0x29;                                                  // 0x0070ed34: addiu $v1, $zero, 0x29
    if (a0 == v1) goto label_0x70ed78;                          // 0x0070ed38: beq $a0, $v1, 0x70ed78
    a1 = 0x26;                                                  // 0x0070ed3c: addiu $a1, $zero, 0x26
    a1 = 0x26;                                                  // 0x0070ed40: addiu $a1, $zero, 0x26
    if (a0 == a1) goto label_0x70ed6c;                          // 0x0070ed44: beq $a0, $a1, 0x70ed6c
    /* nop */                                                   // 0x0070ed48: nop 
    v1 = 0x25;                                                  // 0x0070ed4c: addiu $v1, $zero, 0x25
    if (a0 == v1) goto label_0x70ed88;                          // 0x0070ed50: beq $a0, $v1, 0x70ed88
    /* nop */                                                   // 0x0070ed54: nop 
    v1 = 0x27;                                                  // 0x0070ed58: addiu $v1, $zero, 0x27
    if (a0 == v1) goto label_0x70ed88;                          // 0x0070ed5c: beq $a0, $v1, 0x70ed88
    /* nop */                                                   // 0x0070ed60: nop 
    goto label_0x70ed80;                                        // 0x0070ed64: b 0x70ed80
    /* nop */                                                   // 0x0070ed68: nop 
label_0x70ed6c:
    goto label_0x70ed88;                                        // 0x0070ed6c: b 0x70ed88
    a1 = 0x25;                                                  // 0x0070ed70: addiu $a1, $zero, 0x25
    a1 = 0x26;                                                  // 0x0070ed74: addiu $a1, $zero, 0x26
label_0x70ed78:
    goto label_0x70ed88;                                        // 0x0070ed78: b 0x70ed88
    /* nop */                                                   // 0x0070ed7c: nop 
label_0x70ed80:
    goto label_0x70efa0;                                        // 0x0070ed80: b 0x70efa0
    /* nop */                                                   // 0x0070ed84: nop 
label_0x70ed88:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070ed88: mtc1 $zero, $f12
    a0 = s5;                                                    // 0x0070ed8c: move $a0, $s5
    func_0070e4b0();  // 70e4b0                                 // 0x0070ed90: jal 0x70e4b0
    a2 = 5;                                                     // 0x0070ed94: addiu $a2, $zero, 5
    goto label_0x70eda8;                                        // 0x0070ed98: b 0x70eda8
    v1 = *(int16_t*)((s5) + 0x540);                             // 0x0070ed9c: lh $v1, 0x540($s5)
label_0x70eda0:
    *(uint8_t*)((s5) + 0xbc9) = 0;                              // 0x0070eda0: sb $zero, 0xbc9($s5)
label_0x70eda4:
    v1 = *(int16_t*)((s5) + 0x540);                             // 0x0070eda4: lh $v1, 0x540($s5)
label_0x70eda8:
    if (v1 <= 0) goto label_0x70efa0;                           // 0x0070eda8: blez $v1, 0x70efa0
    /* nop */                                                   // 0x0070edac: nop 
    at = 0x49 << 16;                                            // 0x0070edb0: lui $at, 0x49
    s0 = g_004912bd;  // Global at 0x004912bd                   // 0x0070edb4: lbu $s0, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x0070edb8: jal 0x1afa80
    a0 = *(uint16_t*)((s5) + 0x1e2);                            // 0x0070edbc: lhu $a0, 0x1e2($s5)
    if (s0 != v0) goto label_0x70ef04;                          // 0x0070edc0: bne $s0, $v0, 0x70ef04
    /* nop */                                                   // 0x0070edc4: nop 
    v1 = *(int16_t*)((s5) + 0xd40);                             // 0x0070edc8: lh $v1, 0xd40($s5)
    if (v1 < 0) goto label_0x70eddc;                            // 0x0070edcc: bltz $v1, 0x70eddc
    /* nop */                                                   // 0x0070edd0: nop 
    v1 = v1 + -1;                                               // 0x0070edd4: addiu $v1, $v1, -1
    *(uint16_t*)((s5) + 0xd40) = v1;                            // 0x0070edd8: sh $v1, 0xd40($s5)
label_0x70eddc:
    v1 = *(int16_t*)((s5) + 0xd40);                             // 0x0070eddc: lh $v1, 0xd40($s5)
    if (v1 >= 0) goto label_0x70ef04;                           // 0x0070ede0: bgez $v1, 0x70ef04
    /* nop */                                                   // 0x0070ede4: nop 
    a0 = *(uint8_t*)((s5) + 8);                                 // 0x0070ede8: lbu $a0, 8($s5)
    v1 = 1;                                                     // 0x0070edec: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x70ef04;                          // 0x0070edf0: bne $a0, $v1, 0x70ef04
    /* nop */                                                   // 0x0070edf4: nop 
    v1 = *(uint8_t*)((s5) + 9);                                 // 0x0070edf8: lbu $v1, 9($s5)
    at = (v1 < 4) ? 1 : 0;                                      // 0x0070edfc: slti $at, $v1, 4
    if (at == 0) goto label_0x70ef04;                           // 0x0070ee00: beqz $at, 0x70ef04
    /* nop */                                                   // 0x0070ee04: nop 
    v1 = 0x4396 << 16;                                          // 0x0070ee08: lui $v1, 0x4396
    s0 = 0x48 << 16;                                            // 0x0070ee0c: lui $s0, 0x48
    FPU_F20 = v1;  // move to FPU (bit copy)                    // 0x0070ee10: mtc1 $v1, $f20
    s1 = -1;                                                    // 0x0070ee14: addiu $s1, $zero, -1
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x0070ee18: addiu $s0, $s0, -0x42d0
    goto label_0x70eebc;                                        // 0x0070ee1c: b 0x70eebc
    s2 = 0;                                                     // 0x0070ee20: move $s2, $zero
label_0x70ee24:
    v1 = *(int8_t*)(s0);                                        // 0x0070ee24: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x70eeb4;                           // 0x0070ee28: beqz $v1, 0x70eeb4
    /* nop */                                                   // 0x0070ee2c: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x0070ee30: lb $v1, 1($s0)
    if (v1 == 0) goto label_0x70eeb4;                           // 0x0070ee34: beqz $v1, 0x70eeb4
    /* nop */                                                   // 0x0070ee38: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0070ee3c: lw $v1, 0xbb8($s0)
    v1 = v1 & 0x8dc8;                                           // 0x0070ee40: andi $v1, $v1, 0x8dc8
    if (v1 != 0) goto label_0x70eeb4;                           // 0x0070ee44: bnez $v1, 0x70eeb4
    /* nop */                                                   // 0x0070ee48: nop 
    a0 = s0;                                                    // 0x0070ee4c: move $a0, $s0
    func_00639f10();  // 639f10                                 // 0x0070ee50: jal 0x639f10
    a1 = 0;                                                     // 0x0070ee54: move $a1, $zero
    if (v0 != 0) goto label_0x70eeb4;                           // 0x0070ee58: bnez $v0, 0x70eeb4
    /* nop */                                                   // 0x0070ee5c: nop 
    a0 = s5;                                                    // 0x0070ee60: move $a0, $s5
    func_00710070();  // 710070                                 // 0x0070ee64: jal 0x710070
    a1 = s0;                                                    // 0x0070ee68: move $a1, $s0
    s3 = (int64_t)v0 << 0x30;                                   // 0x0070ee6c: dsll32 $s3, $v0, 0x10
    s3 = (int64_t)s3 >> 0x30;                                   // 0x0070ee70: dsra32 $s3, $s3, 0x10
    at = (s3 < -0x3fff) ? 1 : 0;                                // 0x0070ee74: slti $at, $s3, -0x3fff
    if (at != 0) goto label_0x70ee90;                           // 0x0070ee78: bnez $at, 0x70ee90
    a1 = (int64_t)s2 << 0x38;                                   // 0x0070ee7c: dsll32 $a1, $s2, 0x18
    v1 = (s3 < 0x4000) ? 1 : 0;                                 // 0x0070ee80: slti $v1, $s3, 0x4000
    if (v1 != 0) goto label_0x70eeb4;                           // 0x0070ee84: bnez $v1, 0x70eeb4
    /* nop */                                                   // 0x0070ee88: nop 
    a1 = (int64_t)s2 << 0x38;                                   // 0x0070ee8c: dsll32 $a1, $s2, 0x18
label_0x70ee90:
    a0 = s5;                                                    // 0x0070ee90: move $a0, $s5
    func_0057de40();  // 57de40                                 // 0x0070ee94: jal 0x57de40
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0070ee98: dsra32 $a1, $a1, 0x18
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x0070ee9c: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x70eeb4;                         // 0x0070eea0: bc1f 0x70eeb4
    /* nop */                                                   // 0x0070eea4: nop 
    FPU_F20 = FPU_F0;                                           // 0x0070eea8: mov.s $f20, $f0
    s4 = (s3 < 0) ? 1 : 0;                                      // 0x0070eeac: slt $s4, $s3, $zero
    s1 = s2;                                                    // 0x0070eeb0: move $s1, $s2
label_0x70eeb4:
    s2 = s2 + 1;                                                // 0x0070eeb4: addiu $s2, $s2, 1
    s0 = s0 + 0x1100;                                           // 0x0070eeb8: addiu $s0, $s0, 0x1100
label_0x70eebc:
    v1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0070eebc: lw $v1, -0x6124($gp)
    v1 = ((unsigned)s2 < (unsigned)v1) ? 1 : 0;                 // 0x0070eec0: sltu $v1, $s2, $v1
    if (v1 != 0) goto label_0x70ee24;                           // 0x0070eec4: bnez $v1, 0x70ee24
    /* nop */                                                   // 0x0070eec8: nop 
    if (s1 < 0) goto label_0x70ef04;                            // 0x0070eecc: bltz $s1, 0x70ef04
    /* nop */                                                   // 0x0070eed0: nop 
    a2 = *(uint8_t*)((s5) + 0xbb0);                             // 0x0070eed4: lbu $a2, 0xbb0($s5)
    v0 = 0x76 << 16;                                            // 0x0070eed8: lui $v0, 0x76
    v0 = 0x00760669;  // v0 + 0x669                             // 0x0070eedc: addiu $v0, $v0, 0x669
    a3 = s4 + 1;                                                // 0x0070eee0: addiu $a3, $s4, 1
    a0 = s5;                                                    // 0x0070eee4: move $a0, $s5
    a1 = 0x34;                                                  // 0x0070eee8: addiu $a1, $zero, 0x34
    v1 = a2 << 1;                                               // 0x0070eeec: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x0070eef0: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x0070eef4: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0070eef8: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x0070eefc: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x0070ef00: sb $a3, 0($v0)
label_0x70ef04:
    a1 = *(uint8_t*)((s5) + 0xbb0);                             // 0x0070ef04: lbu $a1, 0xbb0($s5)
    v1 = 0x76 << 16;                                            // 0x0070ef08: lui $v1, 0x76
    v1 = 0x00760669;  // v1 + 0x669                             // 0x0070ef0c: addiu $v1, $v1, 0x669
    a0 = a1 << 1;                                               // 0x0070ef10: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0070ef14: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0070ef18: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0070ef1c: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0070ef20: lbu $v1, 0($v1)
    if (v1 <= 0) goto label_0x70efa0;                           // 0x0070ef24: blez $v1, 0x70efa0
    /* nop */                                                   // 0x0070ef28: nop 
    s4 = v1 + -1;                                               // 0x0070ef2c: addiu $s4, $v1, -1
    a0 = s5;                                                    // 0x0070ef30: move $a0, $s5
    v0 = s4 + 4;                                                // 0x0070ef34: addiu $v0, $s4, 4
    a1 = 0x27;                                                  // 0x0070ef38: addiu $a1, $zero, 0x27
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070ef3c: mtc1 $zero, $f12
    func_0070e4b0();  // 70e4b0                                 // 0x0070ef40: jal 0x70e4b0
    a2 = v0 & 0xffff;                                           // 0x0070ef44: andi $a2, $v0, 0xffff
    v0 = *(uint8_t*)((s5) + 0x115);                             // 0x0070ef48: lbu $v0, 0x115($s5)
    a1 = s4 + 0xb2;                                             // 0x0070ef4c: addiu $a1, $s4, 0xb2
    a0 = s5;                                                    // 0x0070ef50: move $a0, $s5
    a2 = 1;                                                     // 0x0070ef54: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x0070ef58: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x0070ef5c: jal 0x5abda0
    *(uint8_t*)((s5) + 0x115) = v0;                             // 0x0070ef60: sb $v0, 0x115($s5)
    a2 = *(uint8_t*)((s5) + 0xbb0);                             // 0x0070ef64: lbu $a2, 0xbb0($s5)
    v1 = 0x76 << 16;                                            // 0x0070ef68: lui $v1, 0x76
    v1 = 0x00760669;  // v1 + 0x669                             // 0x0070ef6c: addiu $v1, $v1, 0x669
    a0 = 0xf0;                                                  // 0x0070ef70: addiu $a0, $zero, 0xf0
    a1 = a2 << 1;                                               // 0x0070ef74: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0070ef78: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0070ef7c: sll $a1, $a1, 5
    v1 = v1 + a1;                                               // 0x0070ef80: addu $v1, $v1, $a1
    *(uint8_t*)(v1) = 0;                                        // 0x0070ef84: sb $zero, 0($v1)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070ef88: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0070ef8c: div $zero, $a0, $v1
    /* nop */                                                   // 0x0070ef90: nop 
    /* nop */                                                   // 0x0070ef94: nop 
    v1 = lo;                                                    // 0x0070ef98: mflo $v1
    *(uint16_t*)((s5) + 0xd40) = v1;                            // 0x0070ef9c: sh $v1, 0xd40($s5)
label_0x70efa0:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0070efa0: ld $ra, 0x70($sp)
label_0x70efa4:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0070efa4: lwc1 $f20, 0($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x0070efa8: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0070efac: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0070efb0: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0070efb4: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0070efb8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0070efbc: lq $s0, 0x10($sp)
    return;                                                     // 0x0070efc0: jr $ra
    sp = sp + 0x80;                                             // 0x0070efc4: addiu $sp, $sp, 0x80
}