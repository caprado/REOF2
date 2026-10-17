void func_0059fbd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0059fbd0: addiu $sp, $sp, -0x40
    v0 = 0xff;                                                  // 0x0059fbd4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0059fbd8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059fbdc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059fbe0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0059fbe4: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0059fbe8: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0059fbec: lhu $v1, 0x546($a0)
    v1 = v1 | 0x18;                                             // 0x0059fbf0: ori $v1, $v1, 0x18
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0059fbf4: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0059fbf8: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0059fbfc: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x59fc0c;                           // 0x0059fc00: beqz $v0, 0x59fc0c
    /* nop */                                                   // 0x0059fc04: nop 
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0059fc08: sb $zero, 0xa($s2)
label_0x59fc0c:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0059fc0c: lbu $a0, 0xa($s2)
    v1 = 2;                                                     // 0x0059fc10: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x59fdd8;                          // 0x0059fc14: beq $a0, $v1, 0x59fdd8
    a1 = 1;                                                     // 0x0059fc18: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x59fdb0;                          // 0x0059fc1c: beq $a0, $a1, 0x59fdb0
    /* nop */                                                   // 0x0059fc20: nop 
    if (a0 == 0) goto label_0x59fc34;                           // 0x0059fc24: beqz $a0, 0x59fc34
    v1 = a0 + 1;                                                // 0x0059fc28: addiu $v1, $a0, 1
    goto label_0x59fe58;                                        // 0x0059fc2c: b 0x59fe58
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0059fc30: ld $ra, 0x30($sp)
label_0x59fc34:
    v0 = 0x90;                                                  // 0x0059fc34: addiu $v0, $zero, 0x90
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0059fc38: sb $v1, 0xa($s2)
    a0 = s2;                                                    // 0x0059fc3c: move $a0, $s2
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x0059fc40: sb $v0, 0x54b($s2)
    func_0063b140();  // 63b140                                 // 0x0059fc44: jal 0x63b140
    *(uint8_t*)((s2) + 0xd14) = a1;                             // 0x0059fc48: sb $a1, 0xd14($s2)
    a1 = *(uint8_t*)((s2) + 0x149);                             // 0x0059fc4c: lbu $a1, 0x149($s2)
    func_006372c0();  // 6372c0                                 // 0x0059fc50: jal 0x6372c0
    a0 = *(uint8_t*)((s2) + 0x148);                             // 0x0059fc54: lbu $a0, 0x148($s2)
    if (v0 != 0) goto label_0x59fcb8;                           // 0x0059fc58: bnez $v0, 0x59fcb8
    /* nop */                                                   // 0x0059fc5c: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0059fc60: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0059fc64: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0059fc68: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0059fc6c: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0059fc70: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0059fc74: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0059fc78: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0059fc7c: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0059fc80: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0059fc84: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0059fc88: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0059fc8c: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0059fc90: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0059fc94: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059fc98: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059fc9c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0059fca0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0059fca4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0059fca8: jal 0x55efb0
    a0 = s2;                                                    // 0x0059fcac: move $a0, $s2
    goto label_0x59fe54;                                        // 0x0059fcb0: b 0x59fe54
    /* nop */                                                   // 0x0059fcb4: nop 
label_0x59fcb8:
    v1 = *(uint8_t*)((s2) + 0x14c);                             // 0x0059fcb8: lbu $v1, 0x14c($s2)
    a1 = v0 + 0x38;                                             // 0x0059fcbc: addiu $a1, $v0, 0x38
    a0 = s2 + 0x38;                                             // 0x0059fcc0: addiu $a0, $s2, 0x38
    v0 = v1 & 0x80;                                             // 0x0059fcc4: andi $v0, $v1, 0x80
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0059fcc8: sltu $v0, $zero, $v0
    v0 = v0 ^ 1;                                                // 0x0059fccc: xori $v0, $v0, 1
    s0 = (int64_t)v0 << 0x30;                                   // 0x0059fcd0: dsll32 $s0, $v0, 0x10
    func_00349ed0();  // 349ed0                                 // 0x0059fcd4: jal 0x349ed0
    s0 = (int64_t)s0 >> 0x30;                                   // 0x0059fcd8: dsra32 $s0, $s0, 0x10
    s1 = (int64_t)v0 << 0x30;                                   // 0x0059fcdc: dsll32 $s1, $v0, 0x10
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x0059fce0: lh $v0, 0x92($s2)
    s1 = (int64_t)s1 >> 0x30;                                   // 0x0059fce4: dsra32 $s1, $s1, 0x10
    v0 = s1 - v0;                                               // 0x0059fce8: subu $v0, $s1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0059fcec: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0059fcf0: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0059fcf4: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x0059fcf8: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0059fcfc: cvt.s.w $f12, $f0
    v0 = 0x4680 << 16;                                          // 0x0059fd00: lui $v0, 0x4680
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0059fd04: mtc1 $v0, $f1
    /* nop */                                                   // 0x0059fd08: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0059fd0c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x59fd48;                         // 0x0059fd10: bc1f 0x59fd48
    /* nop */                                                   // 0x0059fd14: nop 
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0059fd18: lbu $v1, 0xbb1($s2)
    v0 = ((unsigned)0 < (unsigned)s0) ? 1 : 0;                  // 0x0059fd1c: sltu $v0, $zero, $s0
    v0 = v0 ^ 1;                                                // 0x0059fd20: xori $v0, $v0, 1
    s0 = (int64_t)v0 << 0x30;                                   // 0x0059fd24: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x0059fd28: dsra32 $s0, $s0, 0x10
    v0 = s0 & 1;                                                // 0x0059fd2c: andi $v0, $s0, 1
    v1 = v1 << 1;                                               // 0x0059fd30: sll $v1, $v1, 1
    *(uint16_t*)((s2) + 0x92) = s1;                             // 0x0059fd34: sh $s1, 0x92($s2)
    v0 = v0 + v1;                                               // 0x0059fd38: addu $v0, $v0, $v1
    v0 = (int64_t)v0 << 0x30;                                   // 0x0059fd3c: dsll32 $v0, $v0, 0x10
    goto label_0x59fd6c;                                        // 0x0059fd40: b 0x59fd6c
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0059fd44: dsra32 $v0, $v0, 0x10
label_0x59fd48:
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0059fd48: lbu $v1, 0xbb1($s2)
    v0 = s1 + 0x7fff;                                           // 0x0059fd4c: addiu $v0, $s1, 0x7fff
    v0 = v0 + 1;                                                // 0x0059fd50: addiu $v0, $v0, 1
    s0 = ((unsigned)0 < (unsigned)s0) ? 1 : 0;                  // 0x0059fd54: sltu $s0, $zero, $s0
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x0059fd58: sh $v0, 0x92($s2)
    v0 = v1 << 1;                                               // 0x0059fd5c: sll $v0, $v1, 1
    v0 = s0 + v0;                                               // 0x0059fd60: addu $v0, $s0, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0059fd64: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0059fd68: dsra32 $v0, $v0, 0x10
label_0x59fd6c:
    v1 = 0x4120 << 16;                                          // 0x0059fd6c: lui $v1, 0x4120
    v0 = (int64_t)v0 << 0x30;                                   // 0x0059fd70: dsll32 $v0, $v0, 0x10
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x0059fd74: mtc1 $v1, $f13
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0059fd78: dsra32 $v0, $v0, 0x10
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059fd7c: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0059fd80: move $a0, $s2
    v1 = v0 << 3;                                               // 0x0059fd84: sll $v1, $v0, 3
    v0 = 0x72 << 16;                                            // 0x0059fd88: lui $v0, 0x72
    v0 = 0x00718f30;  // v0 + -0x70d0                           // 0x0059fd8c: addiu $v0, $v0, -0x70d0
    func_005a4ff0();  // 5a4ff0                                 // 0x0059fd90: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0059fd94: addu $a1, $v0, $v1
    func_001b8430();  // 1b8430                                 // 0x0059fd98: jal 0x1b8430
    a0 = s2;                                                    // 0x0059fd9c: move $a0, $s2
    func_00637370();  // 637370                                 // 0x0059fda0: jal 0x637370
    a0 = s2;                                                    // 0x0059fda4: move $a0, $s2
    goto label_0x59fe54;                                        // 0x0059fda8: b 0x59fe54
    *(uint8_t*)((s2) + 0xb) = s0;                               // 0x0059fdac: sb $s0, 0xb($s2)
label_0x59fdb0:
    v0 = 0x3f80 << 16;                                          // 0x0059fdb0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0059fdb4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0059fdb8: jal 0x55eb00
    a0 = s2;                                                    // 0x0059fdbc: move $a0, $s2
    if (v0 == 0) goto label_0x59fe54;                           // 0x0059fdc0: beqz $v0, 0x59fe54
    /* nop */                                                   // 0x0059fdc4: nop 
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0059fdc8: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x0059fdcc: addiu $v1, $v1, 1
    goto label_0x59fe54;                                        // 0x0059fdd0: b 0x59fe54
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0059fdd4: sb $v1, 0xa($s2)
label_0x59fdd8:
    v0 = *(uint8_t*)((s2) + 0xb);                               // 0x0059fdd8: lbu $v0, 0xb($s2)
    if (v0 != 0) goto label_0x59fe18;                           // 0x0059fddc: bnez $v0, 0x59fe18
    /* nop */                                                   // 0x0059fde0: nop 
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x0059fde4: lh $v0, 0x92($s2)
    v0 = v0 + 0x4000;                                           // 0x0059fde8: addiu $v0, $v0, 0x4000
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x0059fdec: sh $v0, 0x92($s2)
    v0 = *(int32_t*)((s2) + 0x34);                              // 0x0059fdf0: lw $v0, 0x34($s2)
    FPU_F12 = *(float*)((gp) + -0x7e9c);  // Load float         // 0x0059fdf4: lwc1 $f12, -0x7e9c($gp)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x0059fdf8: lw $v0, 0x824($v0)
    func_0018ff50();  // 18ff50                                 // 0x0059fdfc: jal 0x18ff50
    a0 = v0 + 0x40;                                             // 0x0059fe00: addiu $a0, $v0, 0x40
    v0 = *(int32_t*)((s2) + 0x34);                              // 0x0059fe04: lw $v0, 0x34($s2)
    FPU_F0 = *(float*)((gp) + -0x7e9c);  // Load float          // 0x0059fe08: lwc1 $f0, -0x7e9c($gp)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x0059fe0c: lw $v0, 0x824($v0)
    goto label_0x59fe48;                                        // 0x0059fe10: b 0x59fe48
    *(float*)((v0) + 0x114) = FPU_F0;  // Store float           // 0x0059fe14: swc1 $f0, 0x114($v0)
label_0x59fe18:
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x0059fe18: lh $v0, 0x92($s2)
    v0 = v0 + -0x4000;                                          // 0x0059fe1c: addiu $v0, $v0, -0x4000
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x0059fe20: sh $v0, 0x92($s2)
    v0 = *(int32_t*)((s2) + 0x34);                              // 0x0059fe24: lw $v0, 0x34($s2)
    FPU_F12 = *(float*)((gp) + -0x7fb8);  // Load float         // 0x0059fe28: lwc1 $f12, -0x7fb8($gp)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x0059fe2c: lw $v0, 0x824($v0)
    func_0018ff50();  // 18ff50                                 // 0x0059fe30: jal 0x18ff50
    a0 = v0 + 0x40;                                             // 0x0059fe34: addiu $a0, $v0, 0x40
    v0 = *(int32_t*)((s2) + 0x34);                              // 0x0059fe38: lw $v0, 0x34($s2)
    FPU_F0 = *(float*)((gp) + -0x7fb8);  // Load float          // 0x0059fe3c: lwc1 $f0, -0x7fb8($gp)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x0059fe40: lw $v0, 0x824($v0)
    *(float*)((v0) + 0x114) = FPU_F0;  // Store float           // 0x0059fe44: swc1 $f0, 0x114($v0)
label_0x59fe48:
    a0 = s2;                                                    // 0x0059fe48: move $a0, $s2
    func_0063c500();  // 63c500                                 // 0x0059fe4c: jal 0x63c500
    a1 = 1;                                                     // 0x0059fe50: addiu $a1, $zero, 1
label_0x59fe54:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0059fe54: ld $ra, 0x30($sp)
label_0x59fe58:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059fe58: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059fe5c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059fe60: lq $s0, 0($sp)
    return;                                                     // 0x0059fe64: jr $ra
    sp = sp + 0x40;                                             // 0x0059fe68: addiu $sp, $sp, 0x40
}