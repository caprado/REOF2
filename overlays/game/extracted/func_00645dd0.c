void func_00645dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00645dd0: addiu $sp, $sp, -0x20
    v1 = 1 << 16;                                               // 0x00645dd4: lui $v1, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00645dd8: sd $ra, 0x10($sp)
    v0 = 0xff;                                                  // 0x00645ddc: addiu $v0, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00645de0: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x00645de4: lhu $a1, 0x546($a0)
    s0 = a0;                                                    // 0x00645de8: move $s0, $a0
    a1 = a1 | 0x1f;                                             // 0x00645dec: ori $a1, $a1, 0x1f
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x00645df0: sh $a1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xbbc);                             // 0x00645df4: lw $a1, 0xbbc($a0)
    v1 = a1 | v1;                                               // 0x00645df8: or $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x00645dfc: sw $v1, 0xbbc($a0)
    func_0063b190();  // 63b190                                 // 0x00645e00: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00645e04: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x645e14;                           // 0x00645e08: beqz $v0, 0x645e14
    /* nop */                                                   // 0x00645e0c: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00645e10: sb $zero, 0xa($s0)
label_0x645e14:
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x00645e14: lbu $a1, 0xa($s0)
    v1 = 4;                                                     // 0x00645e18: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x645fb4;                          // 0x00645e1c: beq $a1, $v1, 0x645fb4
    /* nop */                                                   // 0x00645e20: nop 
    v0 = 3;                                                     // 0x00645e24: addiu $v0, $zero, 3
    if (a1 == v0) goto label_0x645f30;                          // 0x00645e28: beq $a1, $v0, 0x645f30
    a0 = 2;                                                     // 0x00645e2c: addiu $a0, $zero, 2
    if (a1 == a0) goto label_0x645ee0;                          // 0x00645e30: beq $a1, $a0, 0x645ee0
    v0 = a1 + 1;                                                // 0x00645e34: addiu $v0, $a1, 1
    if (a1 == 0) goto label_0x645e48;                           // 0x00645e38: beqz $a1, 0x645e48
    v1 = 0xb;                                                   // 0x00645e3c: addiu $v1, $zero, 0xb
    goto label_0x645ec8;                                        // 0x00645e40: b 0x645ec8
    a0 = s0;                                                    // 0x00645e44: move $a0, $s0
label_0x645e48:
    v0 = 1;                                                     // 0x00645e48: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x00645e4c: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x00645e50: move $a0, $s0
    func_0063b140();  // 63b140                                 // 0x00645e54: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x00645e58: sb $v0, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x00645e5c: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00645e60: sw $v0, 0xbc0($s0)
    v0 = *(uint8_t*)((s0) + 0xaba);                             // 0x00645e64: lbu $v0, 0xaba($s0)
    if (v0 == 0) goto label_0x645e84;                           // 0x00645e68: beqz $v0, 0x645e84
    /* nop */                                                   // 0x00645e6c: nop 
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00645e70: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x645e84;                           // 0x00645e74: bnez $v0, 0x645e84
    /* nop */                                                   // 0x00645e78: nop 
    func_001af880();  // 1af880                                 // 0x00645e7c: jal 0x1af880
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x00645e80: lbu $a0, 3($s0)
label_0x645e84:
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00645e84: lw $v1, 0xbb8($s0)
    v0 = 0x200 << 16;                                           // 0x00645e88: lui $v0, 0x200
    a0 = s0;                                                    // 0x00645e8c: move $a0, $s0
    a1 = 0;                                                     // 0x00645e90: move $a1, $zero
    v0 = v1 | v0;                                               // 0x00645e94: or $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x00645e98: sw $v0, 0xbb8($s0)
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x00645e9c: lwc1 $f0, 0xabc($s0)
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x00645ea0: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x00645ea4: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x00645ea8: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00645eac: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x00645eb0: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x00645eb4: lw $v0, 0xac8($s0)
    func_00642cf0();  // 642cf0                                 // 0x00645eb8: jal 0x642cf0
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x00645ebc: sh $v0, 0xc5c($s0)
    goto label_0x646030;                                        // 0x00645ec0: b 0x646030
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00645ec4: ld $ra, 0x10($sp)
label_0x645ec8:
    func_00642cf0();  // 642cf0                                 // 0x00645ec8: jal 0x642cf0
    a1 = 0;                                                     // 0x00645ecc: move $a1, $zero
    if (v0 == 0) goto label_0x64602c;                           // 0x00645ed0: beqz $v0, 0x64602c
    v1 = 2;                                                     // 0x00645ed4: addiu $v1, $zero, 2
    goto label_0x64602c;                                        // 0x00645ed8: b 0x64602c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00645edc: sb $v1, 0xa($s0)
label_0x645ee0:
    v1 = 0xb;                                                   // 0x00645ee0: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00645ee4: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00645ee8: mtc1 $zero, $f12
    v0 = 0x3f80 << 16;                                          // 0x00645eec: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x00645ef0: sb $v1, 0x54b($s0)
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00645ef4: sw $v0, 0xbc0($s0)
    v0 = *(uint8_t*)((s0) + 0xbb2);                             // 0x00645ef8: lbu $v0, 0xbb2($s0)
    if (v0 != a0) goto label_0x645f14;                          // 0x00645efc: bne $v0, $a0, 0x645f14
    /* nop */                                                   // 0x00645f00: nop 
    v0 = 0xc180 << 16;                                          // 0x00645f04: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00645f08: mtc1 $v0, $f13
    goto label_0x645f20;                                        // 0x00645f0c: b 0x645f20
    a0 = s0;                                                    // 0x00645f10: move $a0, $s0
label_0x645f14:
    v0 = 0xc100 << 16;                                          // 0x00645f14: lui $v0, 0xc100
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00645f18: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x00645f1c: move $a0, $s0
label_0x645f20:
    func_005a4bf0();  // 5a4bf0                                 // 0x00645f20: jal 0x5a4bf0
    a1 = 0x2053;                                                // 0x00645f24: addiu $a1, $zero, 0x2053
    goto label_0x64602c;                                        // 0x00645f28: b 0x64602c
    /* nop */                                                   // 0x00645f2c: nop 
label_0x645f30:
    FPU_F13 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00645f30: lwc1 $f13, 0xbc0($s0)
    v0 = 0x43fa << 16;                                          // 0x00645f34: lui $v0, 0x43fa
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00645f38: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x00645f3c: move $a0, $s0
    func_00545580();  // 545580                                 // 0x00645f40: jal 0x545580
    a1 = 0;                                                     // 0x00645f44: move $a1, $zero
    if (v0 == 0) goto label_0x645f64;                           // 0x00645f48: beqz $v0, 0x645f64
    /* nop */                                                   // 0x00645f4c: nop 
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00645f50: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x645f64;                           // 0x00645f54: bnez $v0, 0x645f64
    a0 = s0;                                                    // 0x00645f58: move $a0, $s0
    func_0063d740();  // 63d740                                 // 0x00645f5c: jal 0x63d740
    /* nop */                                                   // 0x00645f60: nop 
label_0x645f64:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00645f64: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00645f68: jal 0x55eb00
    a0 = s0;                                                    // 0x00645f6c: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00645f70: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00645f74: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x64602c;                           // 0x00645f78: blez $v1, 0x64602c
    /* nop */                                                   // 0x00645f7c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00645f80: lbu $v1, 0xa($s0)
    at = 0x31 << 16;                                            // 0x00645f84: lui $at, 0x31
    a2 = 0xf;                                                   // 0x00645f88: addiu $a2, $zero, 0xf
    v0 = 0x1e;                                                  // 0x00645f8c: addiu $v0, $zero, 0x1e
    a0 = s0;                                                    // 0x00645f90: move $a0, $s0
    a1 = 0xff;                                                  // 0x00645f94: addiu $a1, $zero, 0xff
    v1 = v1 + 1;                                                // 0x00645f98: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00645f9c: sb $v1, 0xa($s0)
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x00645fa0: lbu $v1, 0x37ac($at)
    func_00639480();  // 639480                                 // 0x00645fa4: jal 0x639480
    if (v1 == 0) a2 = v0;                                       // 0x00645fa8: movz $a2, $v0, $v1
    goto label_0x64602c;                                        // 0x00645fac: b 0x64602c
    /* nop */                                                   // 0x00645fb0: nop 
label_0x645fb4:
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x00645fb4: lbu $v1, 2($s0)
    a1 = 1;                                                     // 0x00645fb8: addiu $a1, $zero, 1
    if (v1 != a1) goto label_0x646018;                          // 0x00645fbc: bne $v1, $a1, 0x646018
    /* nop */                                                   // 0x00645fc0: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00645fc4: sb $zero, 0x54b($s0)
    v0 = -2;                                                    // 0x00645fc8: addiu $v0, $zero, -2
    v1 = *(int16_t*)((s0) + 0x544);                             // 0x00645fcc: lh $v1, 0x544($s0)
    a0 = s0;                                                    // 0x00645fd0: move $a0, $s0
    v0 = v1 & v0;                                               // 0x00645fd4: and $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x544) = v0;                            // 0x00645fd8: sh $v0, 0x544($s0)
    *(uint8_t*)((s0) + 8) = a1;                                 // 0x00645fdc: sb $a1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00645fe0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x00645fe4: sb $a1, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00645fe8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00645fec: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00645ff0: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00645ff4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00645ff8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00645ffc: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00646000: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00646004: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00646008: jal 0x55efb0
    a0 = s0;                                                    // 0x0064600c: move $a0, $s0
    goto label_0x64602c;                                        // 0x00646010: b 0x64602c
    /* nop */                                                   // 0x00646014: nop 
label_0x646018:
    v1 = *(int32_t*)((s0) + 0xcf8);                             // 0x00646018: lw $v1, 0xcf8($s0)
    if (v1 != 0) goto label_0x64602c;                           // 0x0064601c: bnez $v1, 0x64602c
    a0 = s0;                                                    // 0x00646020: move $a0, $s0
    func_0063cf00();  // 63cf00                                 // 0x00646024: jal 0x63cf00
    /* nop */                                                   // 0x00646028: nop 
label_0x64602c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064602c: ld $ra, 0x10($sp)
label_0x646030:
    s0 = *(vec128_t*)(sp);                                      // 0x00646030: lq $s0, 0($sp)
    return;                                                     // 0x00646034: jr $ra
    sp = sp + 0x20;                                             // 0x00646038: addiu $sp, $sp, 0x20
}