void func_0054d1b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x150;                                           // 0x0054d1b0: addiu $sp, $sp, -0x150
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0054d1b4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054d1b8: sq $s2, 0x20($sp)
    s2 = a0;                                                    // 0x0054d1bc: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054d1c0: sq $s1, 0x10($sp)
    a0 = -2;                                                    // 0x0054d1c4: addiu $a0, $zero, -2
    func_001b5010();  // 1b5010                                 // 0x0054d1c8: jal 0x1b5010
    *(vec128_t*)(sp) = s0;                                      // 0x0054d1cc: sq $s0, 0($sp)
    func_001b5040();  // 1b5040                                 // 0x0054d1d0: jal 0x1b5040
    a0 = 0;                                                     // 0x0054d1d4: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x0054d1d8: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x0054d1dc: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0054d1e0: ori $a0, $v0, 0x8080
    func_001b4fd0();  // 1b4fd0                                 // 0x0054d1e4: jal 0x1b4fd0
    a0 = 0x10;                                                  // 0x0054d1e8: addiu $a0, $zero, 0x10
    a0 = *(int32_t*)((s2) + 0x80);                              // 0x0054d1ec: lw $a0, 0x80($s2)
    v1 = 2;                                                     // 0x0054d1f0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x54d230;                          // 0x0054d1f4: beq $a0, $v1, 0x54d230
    v1 = 1;                                                     // 0x0054d1f8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x54d20c;                          // 0x0054d1fc: beq $a0, $v1, 0x54d20c
    /* nop */                                                   // 0x0054d200: nop 
    goto label_0x54d534;                                        // 0x0054d204: b 0x54d534
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054d208: ld $ra, 0x30($sp)
label_0x54d20c:
    a0 = 0x56 << 16;                                            // 0x0054d20c: lui $a0, 0x56
    a1 = 0x56 << 16;                                            // 0x0054d210: lui $a1, 0x56
    a0 = 0x00565d90;  // a0 + 0x5d90                            // 0x0054d214: addiu $a0, $a0, 0x5d90
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054d218: addiu $a1, $a1, 0x5540
    a2 = 0xb;                                                   // 0x0054d21c: addiu $a2, $zero, 0xb
    func_0054bdb0();  // 54bdb0                                 // 0x0054d220: jal 0x54bdb0
    a3 = -1;                                                    // 0x0054d224: addiu $a3, $zero, -1
    goto label_0x54d530;                                        // 0x0054d228: b 0x54d530
    /* nop */                                                   // 0x0054d22c: nop 
label_0x54d230:
    a0 = 0x56 << 16;                                            // 0x0054d230: lui $a0, 0x56
    a1 = 0x56 << 16;                                            // 0x0054d234: lui $a1, 0x56
    a0 = 0x00565d90;  // a0 + 0x5d90                            // 0x0054d238: addiu $a0, $a0, 0x5d90
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054d23c: addiu $a1, $a1, 0x5540
    a2 = 3;                                                     // 0x0054d240: addiu $a2, $zero, 3
    func_0054bdb0();  // 54bdb0                                 // 0x0054d244: jal 0x54bdb0
    a3 = -1;                                                    // 0x0054d248: addiu $a3, $zero, -1
    v0 = *(int32_t*)((s2) + 0x90);                              // 0x0054d24c: lw $v0, 0x90($s2)
    if (v0 != 0) goto label_0x54d354;                           // 0x0054d250: bnez $v0, 0x54d354
    /* nop */                                                   // 0x0054d254: nop 
    a1 = 0x56 << 16;                                            // 0x0054d258: lui $a1, 0x56
    a0 = sp + 0x140;                                            // 0x0054d25c: addiu $a0, $sp, 0x140
    a1 = 0x00565e7e;  // a1 + 0x5e7e                            // 0x0054d260: addiu $a1, $a1, 0x5e7e
    v1 = 7;                                                     // 0x0054d264: addiu $v1, $zero, 7
label_0x54d268:
    v0 = *(int16_t*)(a1);                                       // 0x0054d268: lh $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x0054d26c: addiu $v1, $v1, -1
    *(uint16_t*)(a0) = v0;                                      // 0x0054d270: sh $v0, 0($a0)
    a1 = a1 + 2;                                                // 0x0054d274: addiu $a1, $a1, 2
    a0 = a0 + 2;                                                // 0x0054d278: addiu $a0, $a0, 2
    if (v1 > 0) goto label_0x54d268;                            // 0x0054d27c: bgtz $v1, 0x54d268
    /* nop */                                                   // 0x0054d280: nop 
    t3 = *(int32_t*)((s2) + 0x60);                              // 0x0054d284: lw $t3, 0x60($s2)
    s0 = sp + 0x148;                                            // 0x0054d288: addiu $s0, $sp, 0x148
    v1 = *(int32_t*)((s2) + 0x64);                              // 0x0054d28c: lw $v1, 0x64($s2)
    a1 = 0x56 << 16;                                            // 0x0054d290: lui $a1, 0x56
    t0 = 0xffff << 16;                                          // 0x0054d294: lui $t0, 0xffff
    v0 = *(int16_t*)(s0);                                       // 0x0054d298: lh $v0, 0($s0)
    a0 = sp + 0x140;                                            // 0x0054d29c: addiu $a0, $sp, 0x140
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054d2a0: addiu $a1, $a1, 0x5540
    a2 = 1;                                                     // 0x0054d2a4: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0054d2a8: move $a3, $zero
    t1 = 0;                                                     // 0x0054d2ac: move $t1, $zero
    t2 = t0;                                                    // 0x0054d2b0: move $t2, $t0
    t3 = t3 - v1;                                               // 0x0054d2b4: subu $t3, $t3, $v1
    v1 = t3 << 1;                                               // 0x0054d2b8: sll $v1, $t3, 1
    v1 = v1 + t3;                                               // 0x0054d2bc: addu $v1, $v1, $t3
    v1 = v1 << 3;                                               // 0x0054d2c0: sll $v1, $v1, 3
    v1 = (int64_t)v1 << 0x30;                                   // 0x0054d2c4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054d2c8: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x0054d2cc: addu $v0, $v0, $v1
    func_0054e3b0();  // 54e3b0                                 // 0x0054d2d0: jal 0x54e3b0
    *(uint16_t*)(s0) = v0;                                      // 0x0054d2d4: sh $v0, 0($s0)
    a1 = 0x56 << 16;                                            // 0x0054d2d8: lui $a1, 0x56
    a0 = sp + 0x140;                                            // 0x0054d2dc: addiu $a0, $sp, 0x140
    a1 = 0x00565f96;  // a1 + 0x5f96                            // 0x0054d2e0: addiu $a1, $a1, 0x5f96
    v1 = 7;                                                     // 0x0054d2e4: addiu $v1, $zero, 7
label_0x54d2e8:
    v0 = *(int16_t*)(a1);                                       // 0x0054d2e8: lh $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x0054d2ec: addiu $v1, $v1, -1
    *(uint16_t*)(a0) = v0;                                      // 0x0054d2f0: sh $v0, 0($a0)
    a1 = a1 + 2;                                                // 0x0054d2f4: addiu $a1, $a1, 2
    a0 = a0 + 2;                                                // 0x0054d2f8: addiu $a0, $a0, 2
    if (v1 > 0) goto label_0x54d2e8;                            // 0x0054d2fc: bgtz $v1, 0x54d2e8
    /* nop */                                                   // 0x0054d300: nop 
    t3 = *(int32_t*)((s2) + 0x60);                              // 0x0054d304: lw $t3, 0x60($s2)
    a1 = 0x56 << 16;                                            // 0x0054d308: lui $a1, 0x56
    v1 = *(int32_t*)((s2) + 0x64);                              // 0x0054d30c: lw $v1, 0x64($s2)
    a3 = 0xffff << 16;                                          // 0x0054d310: lui $a3, 0xffff
    v0 = *(int16_t*)(s0);                                       // 0x0054d314: lh $v0, 0($s0)
    a0 = sp + 0x140;                                            // 0x0054d318: addiu $a0, $sp, 0x140
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054d31c: addiu $a1, $a1, 0x5540
    a2 = 1;                                                     // 0x0054d320: addiu $a2, $zero, 1
    t0 = 0;                                                     // 0x0054d324: move $t0, $zero
    t1 = a3;                                                    // 0x0054d328: move $t1, $a3
    t2 = 0;                                                     // 0x0054d32c: move $t2, $zero
    t3 = t3 - v1;                                               // 0x0054d330: subu $t3, $t3, $v1
    v1 = t3 << 1;                                               // 0x0054d334: sll $v1, $t3, 1
    v1 = v1 + t3;                                               // 0x0054d338: addu $v1, $v1, $t3
    v1 = v1 << 3;                                               // 0x0054d33c: sll $v1, $v1, 3
    v1 = (int64_t)v1 << 0x30;                                   // 0x0054d340: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054d344: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x0054d348: addu $v0, $v0, $v1
    func_0054e3b0();  // 54e3b0                                 // 0x0054d34c: jal 0x54e3b0
    *(uint16_t*)(s0) = v0;                                      // 0x0054d350: sh $v0, 0($s0)
label_0x54d354:
    a0 = 0x56 << 16;                                            // 0x0054d354: lui $a0, 0x56
    a1 = 0x56 << 16;                                            // 0x0054d358: lui $a1, 0x56
    a0 = 0x00565dba;  // a0 + 0x5dba                            // 0x0054d35c: addiu $a0, $a0, 0x5dba
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054d360: addiu $a1, $a1, 0x5540
    a2 = 8;                                                     // 0x0054d364: addiu $a2, $zero, 8
    func_0054bdb0();  // 54bdb0                                 // 0x0054d368: jal 0x54bdb0
    a3 = -1;                                                    // 0x0054d36c: addiu $a3, $zero, -1
    v0 = *(int32_t*)((s2) + 0x68);                              // 0x0054d370: lw $v0, 0x68($s2)
    v0 = v0 + -4;                                               // 0x0054d374: addiu $v0, $v0, -4
    if (v0 >= 0) goto label_0x54d384;                           // 0x0054d378: bgez $v0, 0x54d384
    /* nop */                                                   // 0x0054d37c: nop 
    v0 = 0;                                                     // 0x0054d380: move $v0, $zero
label_0x54d384:
    t1 = *(int16_t*)((s2) + 0x64);                              // 0x0054d384: lh $t1, 0x64($s2)
    t0 = (int64_t)v0 << 0x30;                                   // 0x0054d388: dsll32 $t0, $v0, 0x10
    t0 = (int64_t)t0 >> 0x30;                                   // 0x0054d38c: dsra32 $t0, $t0, 0x10
    a0 = s2;                                                    // 0x0054d390: move $a0, $s2
    a1 = 0x204;                                                 // 0x0054d394: addiu $a1, $zero, 0x204
    a2 = 0xb8;                                                  // 0x0054d398: addiu $a2, $zero, 0xb8
    a3 = 7;                                                     // 0x0054d39c: addiu $a3, $zero, 7
    func_0054ae10();  // 54ae10                                 // 0x0054d3a0: jal 0x54ae10
    t2 = 0x38;                                                  // 0x0054d3a4: addiu $t2, $zero, 0x38
    goto label_0x54d478;                                        // 0x0054d3a8: b 0x54d478
    s1 = 0;                                                     // 0x0054d3ac: move $s1, $zero
label_0x54d3b0:
    v1 = *(int32_t*)((s2) + 0x64);                              // 0x0054d3b0: lw $v1, 0x64($s2)
    v0 = *(int32_t*)((s2) + 0x68);                              // 0x0054d3b4: lw $v0, 0x68($s2)
    v1 = v1 + s1;                                               // 0x0054d3b8: addu $v1, $v1, $s1
    at = (v1 < v0) ? 1 : 0;                                     // 0x0054d3bc: slt $at, $v1, $v0
    if (at == 0) goto label_0x54d484;                           // 0x0054d3c0: beqz $at, 0x54d484
    /* nop */                                                   // 0x0054d3c4: nop 
    v0 = v1 << 2;                                               // 0x0054d3c8: sll $v0, $v1, 2
    s0 = s2 + v0;                                               // 0x0054d3cc: addu $s0, $s2, $v0
    a1 = *(int16_t*)((s0) + 0xad8);                             // 0x0054d3d0: lh $a1, 0xad8($s0)
    func_0054d140();  // 54d140                                 // 0x0054d3d4: jal 0x54d140
    a0 = s2;                                                    // 0x0054d3d8: move $a0, $s2
    a0 = sp + 0x40;                                             // 0x0054d3dc: addiu $a0, $sp, 0x40
    func_0010ac68();  // 10ac68                                 // 0x0054d3e0: jal 0x10ac68
    a1 = s2 + 0xb0;                                             // 0x0054d3e4: addiu $a1, $s2, 0xb0
    func_001b6150();  // 1b6150                                 // 0x0054d3e8: jal 0x1b6150
    a0 = sp + 0x40;                                             // 0x0054d3ec: addiu $a0, $sp, 0x40
    if (v0 == 0) goto label_0x54d434;                           // 0x0054d3f0: beqz $v0, 0x54d434
    /* nop */                                                   // 0x0054d3f4: nop 
    v0 = v0 << 3;                                               // 0x0054d3f8: sll $v0, $v0, 3
    v1 = 0x280;                                                 // 0x0054d3fc: addiu $v1, $zero, 0x280
    v0 = v1 - v0;                                               // 0x0054d400: subu $v0, $v1, $v0
    if (v0 >= 0) goto label_0x54d414;                           // 0x0054d404: bgez $v0, 0x54d414
    v1 = v0 >> 1;                                               // 0x0054d408: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x0054d40c: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x0054d410: sra $v1, $v0, 1
label_0x54d414:
    v0 = s1 << 1;                                               // 0x0054d414: sll $v0, $s1, 1
    a0 = v1 + -0x3c;                                            // 0x0054d418: addiu $a0, $v1, -0x3c
    v0 = v0 + s1;                                               // 0x0054d41c: addu $v0, $v0, $s1
    v0 = v0 << 3;                                               // 0x0054d420: sll $v0, $v0, 3
    func_001b4ff0();  // 1b4ff0                                 // 0x0054d424: jal 0x1b4ff0
    a1 = v0 + 0xaa;                                             // 0x0054d428: addiu $a1, $v0, 0xaa
    func_001b5090();  // 1b5090                                 // 0x0054d42c: jal 0x1b5090
    a0 = sp + 0x40;                                             // 0x0054d430: addiu $a0, $sp, 0x40
label_0x54d434:
    v0 = *(int16_t*)((s0) + 0xada);                             // 0x0054d434: lh $v0, 0xada($s0)
    if (v0 >= 0) goto label_0x54d444;                           // 0x0054d438: bgez $v0, 0x54d444
    a1 = 0x57 << 16;                                            // 0x0054d43c: lui $a1, 0x57
    v0 = 0;                                                     // 0x0054d440: move $v0, $zero
label_0x54d444:
    a2 = v0 + 1;                                                // 0x0054d444: addiu $a2, $v0, 1
    a0 = sp + 0x40;                                             // 0x0054d448: addiu $a0, $sp, 0x40
    func_0010a4d8();  // 10a4d8                                 // 0x0054d44c: jal 0x10a4d8
    a1 = 0x0056bfd8;  // a1 + -0x4028                           // 0x0054d450: addiu $a1, $a1, -0x4028
    v0 = s1 << 1;                                               // 0x0054d454: sll $v0, $s1, 1
    a0 = 0x186;                                                 // 0x0054d458: addiu $a0, $zero, 0x186
    v0 = v0 + s1;                                               // 0x0054d45c: addu $v0, $v0, $s1
    v0 = v0 << 3;                                               // 0x0054d460: sll $v0, $v0, 3
    func_001b4ff0();  // 1b4ff0                                 // 0x0054d464: jal 0x1b4ff0
    a1 = v0 + 0xaa;                                             // 0x0054d468: addiu $a1, $v0, 0xaa
    func_001b5090();  // 1b5090                                 // 0x0054d46c: jal 0x1b5090
    a0 = sp + 0x40;                                             // 0x0054d470: addiu $a0, $sp, 0x40
    s1 = s1 + 1;                                                // 0x0054d474: addiu $s1, $s1, 1
label_0x54d478:
    v0 = ((unsigned)s1 < (unsigned)4) ? 1 : 0;                  // 0x0054d478: sltiu $v0, $s1, 4
    if (v0 != 0) goto label_0x54d3b0;                           // 0x0054d47c: bnez $v0, 0x54d3b0
    /* nop */                                                   // 0x0054d480: nop 
label_0x54d484:
    a0 = 0x56 << 16;                                            // 0x0054d484: lui $a0, 0x56
    a1 = 0x56 << 16;                                            // 0x0054d488: lui $a1, 0x56
    a0 = 0x00565ec4;  // a0 + 0x5ec4                            // 0x0054d48c: addiu $a0, $a0, 0x5ec4
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054d490: addiu $a1, $a1, 0x5540
    a2 = 4;                                                     // 0x0054d494: addiu $a2, $zero, 4
    func_0054bdb0();  // 54bdb0                                 // 0x0054d498: jal 0x54bdb0
    a3 = -1;                                                    // 0x0054d49c: addiu $a3, $zero, -1
    at = 0x57 << 16;                                            // 0x0054d4a0: lui $at, 0x57
    a1 = g_0056849c;  // Global at 0x0056849c                   // 0x0054d4a4: lw $a1, -0x7b64($at)
    func_0010ac68();  // 10ac68                                 // 0x0054d4a8: jal 0x10ac68
    a0 = sp + 0x40;                                             // 0x0054d4ac: addiu $a0, $sp, 0x40
    a0 = 0xa2;                                                  // 0x0054d4b0: addiu $a0, $zero, 0xa2
    func_001b4ff0();  // 1b4ff0                                 // 0x0054d4b4: jal 0x1b4ff0
    a1 = 0x108;                                                 // 0x0054d4b8: addiu $a1, $zero, 0x108
    func_001b5090();  // 1b5090                                 // 0x0054d4bc: jal 0x1b5090
    a0 = sp + 0x40;                                             // 0x0054d4c0: addiu $a0, $sp, 0x40
    at = 0x57 << 16;                                            // 0x0054d4c4: lui $at, 0x57
    a1 = g_005684a0;  // Global at 0x005684a0                   // 0x0054d4c8: lw $a1, -0x7b60($at)
    func_0010ac68();  // 10ac68                                 // 0x0054d4cc: jal 0x10ac68
    a0 = sp + 0x40;                                             // 0x0054d4d0: addiu $a0, $sp, 0x40
    a0 = 0x128;                                                 // 0x0054d4d4: addiu $a0, $zero, 0x128
    func_001b4ff0();  // 1b4ff0                                 // 0x0054d4d8: jal 0x1b4ff0
    a1 = 0x108;                                                 // 0x0054d4dc: addiu $a1, $zero, 0x108
    func_001b5090();  // 1b5090                                 // 0x0054d4e0: jal 0x1b5090
    a0 = sp + 0x40;                                             // 0x0054d4e4: addiu $a0, $sp, 0x40
    at = 0x57 << 16;                                            // 0x0054d4e8: lui $at, 0x57
    a1 = g_005684c8;  // Global at 0x005684c8                   // 0x0054d4ec: lw $a1, -0x7b38($at)
    func_0010ac68();  // 10ac68                                 // 0x0054d4f0: jal 0x10ac68
    a0 = sp + 0x40;                                             // 0x0054d4f4: addiu $a0, $sp, 0x40
    a0 = 0xaa;                                                  // 0x0054d4f8: addiu $a0, $zero, 0xaa
    func_001b4ff0();  // 1b4ff0                                 // 0x0054d4fc: jal 0x1b4ff0
    a1 = 0x118;                                                 // 0x0054d500: addiu $a1, $zero, 0x118
    func_001b5090();  // 1b5090                                 // 0x0054d504: jal 0x1b5090
    a0 = sp + 0x40;                                             // 0x0054d508: addiu $a0, $sp, 0x40
    at = 0x57 << 16;                                            // 0x0054d50c: lui $at, 0x57
    a1 = g_005684a8;  // Global at 0x005684a8                   // 0x0054d510: lw $a1, -0x7b58($at)
    func_0010ac68();  // 10ac68                                 // 0x0054d514: jal 0x10ac68
    a0 = sp + 0x40;                                             // 0x0054d518: addiu $a0, $sp, 0x40
    a0 = 0x154;                                                 // 0x0054d51c: addiu $a0, $zero, 0x154
    func_001b4ff0();  // 1b4ff0                                 // 0x0054d520: jal 0x1b4ff0
    a1 = 0x118;                                                 // 0x0054d524: addiu $a1, $zero, 0x118
    func_001b5090();  // 1b5090                                 // 0x0054d528: jal 0x1b5090
    a0 = sp + 0x40;                                             // 0x0054d52c: addiu $a0, $sp, 0x40
label_0x54d530:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054d530: ld $ra, 0x30($sp)
label_0x54d534:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054d534: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054d538: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054d53c: lq $s0, 0($sp)
    return;                                                     // 0x0054d540: jr $ra
    sp = sp + 0x150;                                            // 0x0054d544: addiu $sp, $sp, 0x150
}