void func_0055d0c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x0055d0c0: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0055d0c4: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0055d0c8: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0055d0cc: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0055d0d0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0055d0d4: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055d0d8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055d0dc: sq $s1, 0x10($sp)
    func_001c1c20();  // 1c1c20                                 // 0x0055d0e0: jal 0x1c1c20
    *(vec128_t*)(sp) = s0;                                      // 0x0055d0e4: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x0055d0e8: move $s0, $v0
    s2 = 0x57 << 16;                                            // 0x0055d0ec: lui $s2, 0x57
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055d0f0: lw $v0, -0x6064($gp)
    at = 0x31 << 16;                                            // 0x0055d0f4: lui $at, 0x31
    s2 = 0x0056a8e0;  // s2 + -0x5720                           // 0x0055d0f8: addiu $s2, $s2, -0x5720
    s1 = 0;                                                     // 0x0055d0fc: move $s1, $zero
    v0 = *(uint8_t*)((v0) + 0x19);                              // 0x0055d100: lbu $v0, 0x19($v0)
    g_003137d0 = v0;  // Global at 0x003137d0                   // 0x0055d104: sb $v0, 0x37d0($at)
label_0x55d108:
    v0 = *(int8_t*)((s2) + 2);                                  // 0x0055d108: lb $v0, 2($s2)
    if (v0 != 0) goto label_0x55d12c;                           // 0x0055d10c: bnez $v0, 0x55d12c
    v0 = 5;                                                     // 0x0055d110: addiu $v0, $zero, 5
    a0 = s2;                                                    // 0x0055d114: move $a0, $s2
    a1 = 1;                                                     // 0x0055d118: addiu $a1, $zero, 1
    func_0055f750();  // 55f750                                 // 0x0055d11c: jal 0x55f750
    a2 = -1;                                                    // 0x0055d120: addiu $a2, $zero, -1
    goto label_0x55d160;                                        // 0x0055d124: b 0x55d160
    s1 = s1 + 1;                                                // 0x0055d128: addiu $s1, $s1, 1
label_0x55d12c:
    if (s1 != v0) goto label_0x55d14c;                          // 0x0055d12c: bne $s1, $v0, 0x55d14c
    /* nop */                                                   // 0x0055d130: nop 
    a2 = g_002496b4;  // Global at 0x002496b4 (gp-0x7a3c)       // 0x0055d134: lw $a2, -0x7a3c($gp)
    a0 = s2;                                                    // 0x0055d138: move $a0, $s2
    func_0055f750();  // 55f750                                 // 0x0055d13c: jal 0x55f750
    a1 = 1;                                                     // 0x0055d140: addiu $a1, $zero, 1
    goto label_0x55d15c;                                        // 0x0055d144: b 0x55d15c
    /* nop */                                                   // 0x0055d148: nop 
label_0x55d14c:
    a2 = g_002496b0;  // Global at 0x002496b0 (gp-0x7a40)       // 0x0055d14c: lw $a2, -0x7a40($gp)
    a0 = s2;                                                    // 0x0055d150: move $a0, $s2
    func_0055f750();  // 55f750                                 // 0x0055d154: jal 0x55f750
    a1 = 1;                                                     // 0x0055d158: addiu $a1, $zero, 1
label_0x55d15c:
    s1 = s1 + 1;                                                // 0x0055d15c: addiu $s1, $s1, 1
label_0x55d160:
    v0 = (s1 < 0x11) ? 1 : 0;                                   // 0x0055d160: slti $v0, $s1, 0x11
    if (v0 != 0) goto label_0x55d108;                           // 0x0055d164: bnez $v0, 0x55d108
    s2 = s2 + 0xc;                                              // 0x0055d168: addiu $s2, $s2, 0xc
    a1 = sp + 0x90;                                             // 0x0055d16c: addiu $a1, $sp, 0x90
    a0 = 3;                                                     // 0x0055d170: addiu $a0, $zero, 3
    a2 = s2;                                                    // 0x0055d174: move $a2, $s2
label_0x55d178:
    v1 = *(int16_t*)(a2);                                       // 0x0055d178: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x0055d17c: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a2) + 2);                                 // 0x0055d180: lh $v0, 2($a2)
    *(uint16_t*)(a1) = v1;                                      // 0x0055d184: sh $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x0055d188: addiu $a2, $a2, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x0055d18c: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x55d178;                            // 0x0055d190: bgtz $a0, 0x55d178
    a1 = a1 + 4;                                                // 0x0055d194: addiu $a1, $a1, 4
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055d198: lw $v0, -0x6064($gp)
    v0 = *(uint8_t*)((v0) + 0x19);                              // 0x0055d19c: lbu $v0, 0x19($v0)
    s1 = v0 + -0x80;                                            // 0x0055d1a0: addiu $s1, $v0, -0x80
    if (s1 == 0) goto label_0x55d228;                           // 0x0055d1a4: beqz $s1, 0x55d228
    s2 = s2 + 0xc;                                              // 0x0055d1a8: addiu $s2, $s2, 0xc
    if (s1 <= 0) goto label_0x55d1e8;                           // 0x0055d1ac: blez $s1, 0x55d1e8
    v1 = -s1;                                                   // 0x0055d1b0: negu $v1, $s1
    FPU_F1 = s1;  // move to FPU (bit copy)                     // 0x0055d1b4: mtc1 $s1, $f1
    v0 = *(int16_t*)((sp) + 0x94);                              // 0x0055d1b8: lh $v0, 0x94($sp)
    FPU_F0 = *(float*)((gp) + -0x7ed0);  // Load float          // 0x0055d1bc: lwc1 $f0, -0x7ed0($gp)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0055d1c0: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0055d1c4: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055d1c8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055d1cc: mfc1 $v1, $f0
    /* nop */                                                   // 0x0055d1d0: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x0055d1d4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0055d1d8: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x0055d1dc: addu $v0, $v0, $v1
    goto label_0x55d228;                                        // 0x0055d1e0: b 0x55d228
    *(uint16_t*)((sp) + 0x94) = v0;                             // 0x0055d1e4: sh $v0, 0x94($sp)
label_0x55d1e8:
    if (v1 >= 0) goto label_0x55d1f8;                           // 0x0055d1e8: bgez $v1, 0x55d1f8
    v0 = v1 >> 1;                                               // 0x0055d1ec: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x0055d1f0: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x0055d1f4: sra $v0, $v0, 1
label_0x55d1f8:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0055d1f8: mtc1 $v0, $f1
    v1 = *(int16_t*)((sp) + 0x94);                              // 0x0055d1fc: lh $v1, 0x94($sp)
    FPU_F0 = *(float*)((gp) + -0x7ed0);  // Load float          // 0x0055d200: lwc1 $f0, -0x7ed0($gp)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0055d204: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0055d208: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055d20c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055d210: mfc1 $v0, $f0
    /* nop */                                                   // 0x0055d214: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x0055d218: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0055d21c: dsra32 $v0, $v0, 0x10
    v0 = v1 - v0;                                               // 0x0055d220: subu $v0, $v1, $v0
    *(uint16_t*)((sp) + 0x94) = v0;                             // 0x0055d224: sh $v0, 0x94($sp)
label_0x55d228:
    a0 = sp + 0x90;                                             // 0x0055d228: addiu $a0, $sp, 0x90
    a1 = 1;                                                     // 0x0055d22c: addiu $a1, $zero, 1
    func_0055f750();  // 55f750                                 // 0x0055d230: jal 0x55f750
    a2 = -1;                                                    // 0x0055d234: addiu $a2, $zero, -1
    s3 = 0;                                                     // 0x0055d238: move $s3, $zero
label_0x55d23c:
    a0 = s2;                                                    // 0x0055d23c: move $a0, $s2
    a1 = 1;                                                     // 0x0055d240: addiu $a1, $zero, 1
    func_0055f750();  // 55f750                                 // 0x0055d244: jal 0x55f750
    a2 = -1;                                                    // 0x0055d248: addiu $a2, $zero, -1
    s3 = s3 + 1;                                                // 0x0055d24c: addiu $s3, $s3, 1
    v0 = (s3 < 2) ? 1 : 0;                                      // 0x0055d250: slti $v0, $s3, 2
    if (v0 != 0) goto label_0x55d23c;                           // 0x0055d254: bnez $v0, 0x55d23c
    s2 = s2 + 0xc;                                              // 0x0055d258: addiu $s2, $s2, 0xc
    func_0055f9e0();  // 55f9e0                                 // 0x0055d25c: jal 0x55f9e0
    /* nop */                                                   // 0x0055d260: nop 
    func_001b5010();  // 1b5010                                 // 0x0055d264: jal 0x1b5010
    a0 = -2;                                                    // 0x0055d268: addiu $a0, $zero, -2
    func_001b5040();  // 1b5040                                 // 0x0055d26c: jal 0x1b5040
    a0 = 0;                                                     // 0x0055d270: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x0055d274: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x0055d278: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0055d27c: ori $a0, $v0, 0x8080
    s2 = 0;                                                     // 0x0055d280: move $s2, $zero
    s4 = 0x18;                                                  // 0x0055d284: addiu $s4, $zero, 0x18
label_0x55d288:
    v0 = 0x14;                                                  // 0x0055d288: addiu $v0, $zero, 0x14
    if (s2 != 0) s4 = v0;                                       // 0x0055d28c: movn $s4, $v0, $s2
    s3 = s2 << 2;                                               // 0x0055d290: sll $s3, $s2, 2
    v0 = 0x57 << 16;                                            // 0x0055d294: lui $v0, 0x57
    v0 = 0x0056a9d0;  // v0 + -0x5630                           // 0x0055d298: addiu $v0, $v0, -0x5630
    v0 = v0 + s3;                                               // 0x0055d29c: addu $v0, $v0, $s3
    s6 = *(int16_t*)((v0) + 2);                                 // 0x0055d2a0: lh $s6, 2($v0)
    if (s2 != 0) goto label_0x55d2e4;                           // 0x0055d2a4: bnez $s2, 0x55d2e4
    s5 = *(int16_t*)(v0);                                       // 0x0055d2a8: lh $s5, 0($v0)
    v0 = s0 + s3;                                               // 0x0055d2ac: addu $v0, $s0, $s3
    func_001b6150();  // 1b6150                                 // 0x0055d2b0: jal 0x1b6150
    a0 = *(int32_t*)(v0);                                       // 0x0055d2b4: lw $a0, 0($v0)
    if (s4 >= 0) goto label_0x55d2c8;                           // 0x0055d2b8: bgez $s4, 0x55d2c8
    v1 = s4 >> 1;                                               // 0x0055d2bc: sra $v1, $s4, 1
    v1 = s4 + 1;                                                // 0x0055d2c0: addiu $v1, $s4, 1
    v1 = v1 >> 1;                                               // 0x0055d2c4: sra $v1, $v1, 1
label_0x55d2c8:
    v0 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x0055d2c8: mult $v0, $v0, $v1
    v1 = 0x280;                                                 // 0x0055d2cc: addiu $v1, $zero, 0x280
    v0 = v1 - v0;                                               // 0x0055d2d0: subu $v0, $v1, $v0
    if (v0 >= 0) goto label_0x55d2e4;                           // 0x0055d2d4: bgez $v0, 0x55d2e4
    s5 = v0 >> 1;                                               // 0x0055d2d8: sra $s5, $v0, 1
    v0 = v0 + 1;                                                // 0x0055d2dc: addiu $v0, $v0, 1
    s5 = v0 >> 1;                                               // 0x0055d2e0: sra $s5, $v0, 1
label_0x55d2e4:
    func_001b4fd0();  // 1b4fd0                                 // 0x0055d2e4: jal 0x1b4fd0
    a0 = s4;                                                    // 0x0055d2e8: move $a0, $s4
    a0 = s5;                                                    // 0x0055d2ec: move $a0, $s5
    func_001b4ff0();  // 1b4ff0                                 // 0x0055d2f0: jal 0x1b4ff0
    a1 = s6;                                                    // 0x0055d2f4: move $a1, $s6
    v0 = s0 + s3;                                               // 0x0055d2f8: addu $v0, $s0, $s3
    func_001b5090();  // 1b5090                                 // 0x0055d2fc: jal 0x1b5090
    a0 = *(int32_t*)(v0);                                       // 0x0055d300: lw $a0, 0($v0)
    s2 = s2 + 1;                                                // 0x0055d304: addiu $s2, $s2, 1
    v0 = (s2 < 7) ? 1 : 0;                                      // 0x0055d308: slti $v0, $s2, 7
    if (v0 != 0) goto label_0x55d288;                           // 0x0055d30c: bnez $v0, 0x55d288
    s4 = 0x18;                                                  // 0x0055d310: addiu $s4, $zero, 0x18
    if (s1 != 0) goto label_0x55d334;                           // 0x0055d314: bnez $s1, 0x55d334
    a1 = 0x57 << 16;                                            // 0x0055d318: lui $a1, 0x57
    a2 = s1;                                                    // 0x0055d31c: move $a2, $s1
    a0 = sp + 0x80;                                             // 0x0055d320: addiu $a0, $sp, 0x80
    func_0010a4d8();  // 10a4d8                                 // 0x0055d324: jal 0x10a4d8
    a1 = 0x0056c5b8;  // a1 + -0x3a48                           // 0x0055d328: addiu $a1, $a1, -0x3a48
    goto label_0x55d378;                                        // 0x0055d32c: b 0x55d378
    a0 = 0x20c;                                                 // 0x0055d330: addiu $a0, $zero, 0x20c
label_0x55d334:
    if (s1 <= 0) goto label_0x55d358;                           // 0x0055d334: blez $s1, 0x55d358
    a2 = s1 >> 1;                                               // 0x0055d338: sra $a2, $s1, 1
    a1 = 0x57 << 16;                                            // 0x0055d33c: lui $a1, 0x57
    a2 = s1;                                                    // 0x0055d340: move $a2, $s1
    a0 = sp + 0x80;                                             // 0x0055d344: addiu $a0, $sp, 0x80
    func_0010a4d8();  // 10a4d8                                 // 0x0055d348: jal 0x10a4d8
    a1 = 0x0056c5c0;  // a1 + -0x3a40                           // 0x0055d34c: addiu $a1, $a1, -0x3a40
    goto label_0x55d374;                                        // 0x0055d350: b 0x55d374
    /* nop */                                                   // 0x0055d354: nop 
label_0x55d358:
    if (s1 >= 0) goto label_0x55d368;                           // 0x0055d358: bgez $s1, 0x55d368
    a1 = 0x57 << 16;                                            // 0x0055d35c: lui $a1, 0x57
    v0 = s1 + 1;                                                // 0x0055d360: addiu $v0, $s1, 1
    a2 = v0 >> 1;                                               // 0x0055d364: sra $a2, $v0, 1
label_0x55d368:
    a0 = sp + 0x80;                                             // 0x0055d368: addiu $a0, $sp, 0x80
    func_0010a4d8();  // 10a4d8                                 // 0x0055d36c: jal 0x10a4d8
    a1 = 0x0056c5c8;  // a1 + -0x3a38                           // 0x0055d370: addiu $a1, $a1, -0x3a38
label_0x55d374:
    a0 = 0x20c;                                                 // 0x0055d374: addiu $a0, $zero, 0x20c
label_0x55d378:
    func_001b4ff0();  // 1b4ff0                                 // 0x0055d378: jal 0x1b4ff0
    a1 = 0x158;                                                 // 0x0055d37c: addiu $a1, $zero, 0x158
    func_001b5090();  // 1b5090                                 // 0x0055d380: jal 0x1b5090
    a0 = sp + 0x80;                                             // 0x0055d384: addiu $a0, $sp, 0x80
    func_001bbda0();  // 1bbda0                                 // 0x0055d388: jal 0x1bbda0
    /* nop */                                                   // 0x0055d38c: nop 
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0055d390: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0055d394: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0055d398: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0055d39c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0055d3a0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055d3a4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055d3a8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055d3ac: lq $s0, 0($sp)
    return;                                                     // 0x0055d3b0: jr $ra
    sp = sp + 0xa0;                                             // 0x0055d3b4: addiu $sp, $sp, 0xa0
}