void func_006c52c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006c52c0: addiu $sp, $sp, -0xc0
    at = 0x76 << 16;                                            // 0x006c52c4: lui $at, 0x76
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006c52c8: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x006c52cc: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x006c52d0: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x006c52d4: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006c52d8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006c52dc: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006c52e0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006c52e4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c52e8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006c52ec: sq $s0, 0($sp)
    v1 = g_00767210;  // Global at 0x00767210                   // 0x006c52f0: lbu $v1, 0x7210($at)
    if (v1 == 0) goto label_0x6c54b4;                           // 0x006c52f4: beqz $v1, 0x6c54b4
    at = 0x76 << 16;                                            // 0x006c52f8: lui $at, 0x76
    v1 = 0x74 << 16;                                            // 0x006c52fc: lui $v1, 0x74
    a0 = g_00767211;  // Global at 0x00767211                   // 0x006c5300: lbu $a0, 0x7211($at)
    v1 = 0x0073f330;  // v1 + -0xcd0                            // 0x006c5304: addiu $v1, $v1, -0xcd0
    a0 = a0 << 2;                                               // 0x006c5308: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x006c530c: addu $v1, $v1, $a0
    s4 = *(int32_t*)(v1);                                       // 0x006c5310: lw $s4, 0($v1)
    if (s4 == 0) goto label_0x6c54b4;                           // 0x006c5314: beqz $s4, 0x6c54b4
    /* nop */                                                   // 0x006c5318: nop 
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c531c: lw $v1, -0x5ec4($gp)
    v1 = *(uint8_t*)((v1) + 0x3038);                            // 0x006c5320: lbu $v1, 0x3038($v1)
    at = (v1 < 5) ? 1 : 0;                                      // 0x006c5324: slti $at, $v1, 5
    if (at == 0) goto label_0x6c54b4;                           // 0x006c5328: beqz $at, 0x6c54b4
    a0 = 0x10;                                                  // 0x006c532c: addiu $a0, $zero, 0x10
    func_001b4fd0();  // 1b4fd0                                 // 0x006c5330: jal 0x1b4fd0
    /* nop */                                                   // 0x006c5334: nop 
    v0 = 0x8080 << 16;                                          // 0x006c5338: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c533c: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c5340: ori $a0, $v0, 0x8080
    a1 = 0x74 << 16;                                            // 0x006c5344: lui $a1, 0x74
    a3 = 0x74 << 16;                                            // 0x006c5348: lui $a3, 0x74
    a1 = 0x0073fb80;  // a1 + -0x480                            // 0x006c534c: addiu $a1, $a1, -0x480
    a0 = sp + 0xb0;                                             // 0x006c5350: addiu $a0, $sp, 0xb0
    v1 = g_0073fb80;  // Global at 0x0073fb80                   // 0x006c5354: ld $v1, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x006c5358: lwc1 $f0, 8($a1)
    s5 = 0;                                                     // 0x006c535c: move $s5, $zero
    a3 = 0x0073fb8c;  // a3 + -0x474                            // 0x006c5360: addiu $a3, $a3, -0x474
    a2 = sp + 0xa0;                                             // 0x006c5364: addiu $a2, $sp, 0xa0
    *(uint64_t*)(a0) = v1;                                      // 0x006c5368: sd $v1, 0($a0)
    a1 = 3;                                                     // 0x006c536c: addiu $a1, $zero, 3
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x006c5370: swc1 $f0, 8($a0)
label_0x6c5374:
    a0 = *(int16_t*)(a3);                                       // 0x006c5374: lh $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x006c5378: addiu $a1, $a1, -1
    v1 = *(int16_t*)((a3) + 2);                                 // 0x006c537c: lh $v1, 2($a3)
    *(uint16_t*)(a2) = a0;                                      // 0x006c5380: sh $a0, 0($a2)
    a3 = a3 + 4;                                                // 0x006c5384: addiu $a3, $a3, 4
    *(uint16_t*)((a2) + 2) = v1;                                // 0x006c5388: sh $v1, 2($a2)
    if (a1 > 0) goto label_0x6c5374;                            // 0x006c538c: bgtz $a1, 0x6c5374
    a2 = a2 + 4;                                                // 0x006c5390: addiu $a2, $a2, 4
    s2 = sp + 0xb4;                                             // 0x006c5394: addiu $s2, $sp, 0xb4
    s6 = sp + 0xb6;                                             // 0x006c5398: addiu $s6, $sp, 0xb6
    s7 = sp + 0xa4;                                             // 0x006c539c: addiu $s7, $sp, 0xa4
    goto label_0x6c54a4;                                        // 0x006c53a0: b 0x6c54a4
    fp = sp + 0xa6;                                             // 0x006c53a4: addiu $fp, $sp, 0xa6
label_0x6c53a8:
    v0 = 0x74 << 16;                                            // 0x006c53a8: lui $v0, 0x74
    v1 = s5 << 2;                                               // 0x006c53ac: sll $v1, $s5, 2
    v0 = 0x0073fb60;  // v0 + -0x4a0                            // 0x006c53b0: addiu $v0, $v0, -0x4a0
    a0 = sp + 0xb0;                                             // 0x006c53b4: addiu $a0, $sp, 0xb0
    v0 = v0 + v1;                                               // 0x006c53b8: addu $v0, $v0, $v1
    a1 = 1;                                                     // 0x006c53bc: addiu $a1, $zero, 1
    s1 = *(int16_t*)(v0);                                       // 0x006c53c0: lh $s1, 0($v0)
    a2 = -1;                                                    // 0x006c53c4: addiu $a2, $zero, -1
    s0 = *(int16_t*)((v0) + 2);                                 // 0x006c53c8: lh $s0, 2($v0)
    *(uint16_t*)(s2) = s1;                                      // 0x006c53cc: sh $s1, 0($s2)
    func_006c91a0();  // 6c91a0                                 // 0x006c53d0: jal 0x6c91a0
    *(uint16_t*)(s6) = s0;                                      // 0x006c53d4: sh $s0, 0($s6)
    at = 0x76 << 16;                                            // 0x006c53d8: lui $at, 0x76
    v0 = g_007671f2;  // Global at 0x007671f2                   // 0x006c53dc: lbu $v0, 0x71f2($at)
    if (v0 != s5) goto label_0x6c5404;                          // 0x006c53e0: bne $v0, $s5, 0x6c5404
    v0 = (int64_t)s0 << 0x30;                                   // 0x006c53e4: dsll32 $v0, $s0, 0x10
    *(uint16_t*)(s7) = s1;                                      // 0x006c53e8: sh $s1, 0($s7)
    a0 = sp + 0xa0;                                             // 0x006c53ec: addiu $a0, $sp, 0xa0
    a1 = 1;                                                     // 0x006c53f0: addiu $a1, $zero, 1
    a2 = -1;                                                    // 0x006c53f4: addiu $a2, $zero, -1
    func_006c91a0();  // 6c91a0                                 // 0x006c53f8: jal 0x6c91a0
    *(uint16_t*)(fp) = s0;                                      // 0x006c53fc: sh $s0, 0($fp)
    v0 = (int64_t)s0 << 0x30;                                   // 0x006c5400: dsll32 $v0, $s0, 0x10
label_0x6c5404:
    s0 = (int64_t)s1 << 0x30;                                   // 0x006c5404: dsll32 $s0, $s1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006c5408: dsra32 $v0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x006c540c: dsra32 $s0, $s0, 0x10
    s1 = v0 + 4;                                                // 0x006c5410: addiu $s1, $v0, 4
    a0 = s0 + 0x12;                                             // 0x006c5414: addiu $a0, $s0, 0x12
    func_001b4ff0();  // 1b4ff0                                 // 0x006c5418: jal 0x1b4ff0
    a1 = s1;                                                    // 0x006c541c: move $a1, $s1
    at = 0x76 << 16;                                            // 0x006c5420: lui $at, 0x76
    v0 = 9;                                                     // 0x006c5424: addiu $v0, $zero, 9
    v1 = g_00767211;  // Global at 0x00767211                   // 0x006c5428: lbu $v1, 0x7211($at)
    if (v1 != v0) goto label_0x6c5454;                          // 0x006c542c: bne $v1, $v0, 0x6c5454
    /* nop */                                                   // 0x006c5430: nop 
    v1 = *(uint8_t*)(s4);                                       // 0x006c5434: lbu $v1, 0($s4)
    v0 = 4;                                                     // 0x006c5438: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x6c5454;                          // 0x006c543c: bne $v1, $v0, 0x6c5454
    a0 = 0xb;                                                   // 0x006c5440: addiu $a0, $zero, 0xb
    func_001c1740();  // 1c1740                                 // 0x006c5444: jal 0x1c1740
    /* nop */                                                   // 0x006c5448: nop 
    goto label_0x6c5464;                                        // 0x006c544c: b 0x6c5464
    s3 = v0;                                                    // 0x006c5450: move $s3, $v0
label_0x6c5454:
    v0 = *(uint8_t*)(s4);                                       // 0x006c5454: lbu $v0, 0($s4)
    func_001c1740();  // 1c1740                                 // 0x006c5458: jal 0x1c1740
    a0 = v0 + -1;                                               // 0x006c545c: addiu $a0, $v0, -1
    s3 = v0;                                                    // 0x006c5460: move $s3, $v0
label_0x6c5464:
    func_001b6150();  // 1b6150                                 // 0x006c5464: jal 0x1b6150
    a0 = s3;                                                    // 0x006c5468: move $a0, $s3
    v0 = v0 << 3;                                               // 0x006c546c: sll $v0, $v0, 3
    v1 = 0x70;                                                  // 0x006c5470: addiu $v1, $zero, 0x70
    v0 = v1 - v0;                                               // 0x006c5474: subu $v0, $v1, $v0
    if (v0 >= 0) goto label_0x6c5488;                           // 0x006c5478: bgez $v0, 0x6c5488
    v1 = v0 >> 1;                                               // 0x006c547c: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x006c5480: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x006c5484: sra $v1, $v0, 1
label_0x6c5488:
    a0 = s0 + v1;                                               // 0x006c5488: addu $a0, $s0, $v1
    func_001b4ff0();  // 1b4ff0                                 // 0x006c548c: jal 0x1b4ff0
    a1 = s1;                                                    // 0x006c5490: move $a1, $s1
    func_001b5090();  // 1b5090                                 // 0x006c5494: jal 0x1b5090
    a0 = s3;                                                    // 0x006c5498: move $a0, $s3
    s4 = s4 + 1;                                                // 0x006c549c: addiu $s4, $s4, 1
    s5 = s5 + 1;                                                // 0x006c54a0: addiu $s5, $s5, 1
label_0x6c54a4:
    a0 = *(uint8_t*)(s4);                                       // 0x006c54a4: lbu $a0, 0($s4)
    v1 = 0xff;                                                  // 0x006c54a8: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x6c53a8;                          // 0x006c54ac: bne $a0, $v1, 0x6c53a8
    /* nop */                                                   // 0x006c54b0: nop 
label_0x6c54b4:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006c54b4: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x006c54b8: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x006c54bc: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x006c54c0: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006c54c4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006c54c8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006c54cc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006c54d0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c54d4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c54d8: lq $s0, 0($sp)
    return;                                                     // 0x006c54dc: jr $ra
    sp = sp + 0xc0;                                             // 0x006c54e0: addiu $sp, $sp, 0xc0
}