void func_0064fcc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0064fcc0: addiu $sp, $sp, -0x30
    v0 = 0x72 << 16;                                            // 0x0064fcc4: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0064fcc8: sd $ra, 0x20($sp)
    v0 = 0x00726f95;  // v0 + 0x6f95                            // 0x0064fccc: addiu $v0, $v0, 0x6f95
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0064fcd0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0064fcd4: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0xcb8);                            // 0x0064fcd8: lhu $a1, 0xcb8($a0)
    v1 = a1 << 4;                                               // 0x0064fcdc: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x0064fce0: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0064fce4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0064fce8: addu $v0, $v0, $v1
    s0 = *(uint8_t*)(v0);                                       // 0x0064fcec: lbu $s0, 0($v0)
    func_0063b190();  // 63b190                                 // 0x0064fcf0: jal 0x63b190
    s1 = a0;                                                    // 0x0064fcf4: move $s1, $a0
    if (v0 == 0) goto label_0x64fd58;                           // 0x0064fcf8: beqz $v0, 0x64fd58
    /* nop */                                                   // 0x0064fcfc: nop 
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x0064fd00: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x0064fd04: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x0064fd08: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x0064fd0c: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0064fd10: move $a0, $s1
    v1 = a1 & v1;                                               // 0x0064fd14: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x0064fd18: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0064fd1c: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0064fd20: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0064fd24: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0064fd28: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0064fd2c: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x0064fd30: lui $v0, 0x4120
    a0 = s1;                                                    // 0x0064fd34: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064fd38: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064fd3c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064fd40: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0064fd44: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0064fd48: jal 0x55efb0
    a0 = s1;                                                    // 0x0064fd4c: move $a0, $s1
    goto label_0x64fecc;                                        // 0x0064fd50: b 0x64fecc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0064fd54: ld $ra, 0x20($sp)
label_0x64fd58:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x0064fd58: lbu $a0, 0xa($s1)
    v1 = 2;                                                     // 0x0064fd5c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x64fdf4;                          // 0x0064fd60: beq $a0, $v1, 0x64fdf4
    a1 = 1;                                                     // 0x0064fd64: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x64fda0;                          // 0x0064fd68: beq $a0, $a1, 0x64fda0
    /* nop */                                                   // 0x0064fd6c: nop 
    if (a0 == 0) goto label_0x64fd80;                           // 0x0064fd70: beqz $a0, 0x64fd80
    v1 = a0 + 1;                                                // 0x0064fd74: addiu $v1, $a0, 1
    goto label_0x64fec8;                                        // 0x0064fd78: b 0x64fec8
    /* nop */                                                   // 0x0064fd7c: nop 
label_0x64fd80:
    v0 = 0x80;                                                  // 0x0064fd80: addiu $v0, $zero, 0x80
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0064fd84: sb $v1, 0xa($s1)
    a0 = s1;                                                    // 0x0064fd88: move $a0, $s1
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x0064fd8c: sb $v0, 0x54b($s1)
    func_0063b140();  // 63b140                                 // 0x0064fd90: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = a1;                             // 0x0064fd94: sb $a1, 0xd14($s1)
    v0 = 0x3f80 << 16;                                          // 0x0064fd98: lui $v0, 0x3f80
    *(uint32_t*)((s1) + 0xbc0) = v0;                            // 0x0064fd9c: sw $v0, 0xbc0($s1)
label_0x64fda0:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0064fda0: lbu $v0, 0xa($s1)
    a0 = s1;                                                    // 0x0064fda4: move $a0, $s1
    v0 = v0 + 1;                                                // 0x0064fda8: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0064fdac: jal 0x55eff0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0064fdb0: sb $v0, 0xa($s1)
    v1 = s0 & 0xffff;                                           // 0x0064fdb4: andi $v1, $s0, 0xffff
    v0 = 0x73 << 16;                                            // 0x0064fdb8: lui $v0, 0x73
    a0 = v1 << 5;                                               // 0x0064fdbc: sll $a0, $v1, 5
    v0 = 0x00732852;  // v0 + 0x2852                            // 0x0064fdc0: addiu $v0, $v0, 0x2852
    v1 = *(uint8_t*)((s1) + 0xbe5);                             // 0x0064fdc4: lbu $v1, 0xbe5($s1)
    a1 = v0 + a0;                                               // 0x0064fdc8: addu $a1, $v0, $a0
    v0 = 0x4160 << 16;                                          // 0x0064fdcc: lui $v0, 0x4160
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064fdd0: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064fdd4: mtc1 $zero, $f12
    v0 = v1 << 1;                                               // 0x0064fdd8: sll $v0, $v1, 1
    v0 = v0 + a1;                                               // 0x0064fddc: addu $v0, $v0, $a1
    a1 = *(int16_t*)(v0);                                       // 0x0064fde0: lh $a1, 0($v0)
    func_005a4bf0();  // 5a4bf0                                 // 0x0064fde4: jal 0x5a4bf0
    a0 = s1;                                                    // 0x0064fde8: move $a0, $s1
    goto label_0x64fec8;                                        // 0x0064fdec: b 0x64fec8
    /* nop */                                                   // 0x0064fdf0: nop 
label_0x64fdf4:
    FPU_F12 = *(float*)((s1) + 0xbc0);  // Load float           // 0x0064fdf4: lwc1 $f12, 0xbc0($s1)
    func_0055eb00();  // 55eb00                                 // 0x0064fdf8: jal 0x55eb00
    a0 = s1;                                                    // 0x0064fdfc: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x0064fe00: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0064fe04: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x64fe64;                           // 0x0064fe08: blez $v1, 0x64fe64
    at = 0x49 << 16;                                            // 0x0064fe0c: lui $at, 0x49
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x0064fe10: lbu $v1, 3($s1)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0064fe14: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x64fe48;                          // 0x0064fe18: bne $v1, $v0, 0x64fe48
    v1 = 2;                                                     // 0x0064fe1c: addiu $v1, $zero, 2
    v1 = 2;                                                     // 0x0064fe20: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x0064fe24: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0064fe28: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0064fe2c: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0064fe30: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0064fe34: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0064fe38: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0064fe3c: sb $zero, 0xb($s1)
    goto label_0x64fe68;                                        // 0x0064fe40: b 0x64fe68
    v1 = *(int8_t*)((s1) + 0x1f1);                              // 0x0064fe44: lb $v1, 0x1f1($s1)
label_0x64fe48:
    v0 = 1;                                                     // 0x0064fe48: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0064fe4c: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0064fe50: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0064fe54: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0064fe58: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0064fe5c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0064fe60: sb $zero, 0xb($s1)
label_0x64fe64:
    v1 = *(int8_t*)((s1) + 0x1f1);                              // 0x0064fe64: lb $v1, 0x1f1($s1)
label_0x64fe68:
    v1 = v1 & 8;                                                // 0x0064fe68: andi $v1, $v1, 8
    if (v1 != 0) goto label_0x64fec8;                           // 0x0064fe6c: bnez $v1, 0x64fec8
    at = 0x49 << 16;                                            // 0x0064fe70: lui $at, 0x49
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x0064fe74: lbu $v1, 3($s1)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0064fe78: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x64feac;                          // 0x0064fe7c: bne $v1, $v0, 0x64feac
    v1 = 2;                                                     // 0x0064fe80: addiu $v1, $zero, 2
    v1 = 2;                                                     // 0x0064fe84: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x0064fe88: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0064fe8c: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0064fe90: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0064fe94: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0064fe98: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0064fe9c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0064fea0: sb $zero, 0xb($s1)
    goto label_0x64fec8;                                        // 0x0064fea4: b 0x64fec8
    /* nop */                                                   // 0x0064fea8: nop 
label_0x64feac:
    v0 = 1;                                                     // 0x0064feac: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0064feb0: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0064feb4: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0064feb8: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0064febc: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0064fec0: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0064fec4: sb $zero, 0xb($s1)
label_0x64fec8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0064fec8: ld $ra, 0x20($sp)
label_0x64fecc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0064fecc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0064fed0: lq $s0, 0($sp)
    return;                                                     // 0x0064fed4: jr $ra
    sp = sp + 0x30;                                             // 0x0064fed8: addiu $sp, $sp, 0x30
}