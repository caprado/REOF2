void func_005d5340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d5340: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005d5344: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d5348: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d534c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d5350: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5d5404;                          // 0x005d5354: beq $a1, $v1, 0x5d5404
    s0 = a0;                                                    // 0x005d5358: move $s0, $a0
    if (a1 == 0) goto label_0x5d536c;                           // 0x005d535c: beqz $a1, 0x5d536c
    /* nop */                                                   // 0x005d5360: nop 
    goto label_0x5d54f8;                                        // 0x005d5364: b 0x5d54f8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d5368: ld $ra, 0x10($sp)
label_0x5d536c:
    v0 = a1 + 1;                                                // 0x005d536c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d5370: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x005d5374: addiu $a1, $zero, 3
    func_005d9db0();  // 5d9db0                                 // 0x005d5378: jal 0x5d9db0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d537c: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005d5380: jal 0x55efb0
    a0 = s0;                                                    // 0x005d5384: move $a0, $s0
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005d5388: lbu $a0, -0x5f20($gp)
    v1 = 0x9a;                                                  // 0x005d538c: addiu $v1, $zero, 0x9a
    a0 = a0 << 0xe;                                             // 0x005d5390: sll $a0, $a0, 0xe
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005d5394: div $zero, $a0, $v1
    /* nop */                                                   // 0x005d5398: nop 
    /* nop */                                                   // 0x005d539c: nop 
    a0 = lo;                                                    // 0x005d53a0: mflo $a0
    if (a0 >= 0) goto label_0x5d53b4;                           // 0x005d53a4: bgez $a0, 0x5d53b4
    v1 = a0 >> 1;                                               // 0x005d53a8: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x005d53ac: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x005d53b0: sra $v1, $v1, 1
label_0x5d53b4:
    *(uint16_t*)((s0) + 0x9a) = v1;                             // 0x005d53b4: sh $v1, 0x9a($s0)
    v1 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x005d53b8: lw $v1, -0x5fc8($gp)
    if (v1 <= 0) goto label_0x5d54f4;                           // 0x005d53bc: blez $v1, 0x5d54f4
    /* nop */                                                   // 0x005d53c0: nop 
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x005d53c4: lbu $v0, 0xbfc($s0)
    a1 = 1;                                                     // 0x005d53c8: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x5d53e4;                          // 0x005d53cc: bne $v0, $a1, 0x5d53e4
    a0 = s0;                                                    // 0x005d53d0: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x005d53d4: lbu $v1, 0xbfd($s0)
    v0 = 4;                                                     // 0x005d53d8: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5d53f4;                          // 0x005d53dc: beq $v1, $v0, 0x5d53f4
    /* nop */                                                   // 0x005d53e0: nop 
label_0x5d53e4:
    func_005da220();  // 5da220                                 // 0x005d53e4: jal 0x5da220
    a1 = 0;                                                     // 0x005d53e8: move $a1, $zero
    goto label_0x5d54f4;                                        // 0x005d53ec: b 0x5d54f4
    /* nop */                                                   // 0x005d53f0: nop 
label_0x5d53f4:
    func_005da220();  // 5da220                                 // 0x005d53f4: jal 0x5da220
    a0 = s0;                                                    // 0x005d53f8: move $a0, $s0
    goto label_0x5d54f4;                                        // 0x005d53fc: b 0x5d54f4
    /* nop */                                                   // 0x005d5400: nop 
label_0x5d5404:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005d5404: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005d5408: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005d540c: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005d5410: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005d5414: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x5d543c;                            // 0x005d5418: bltz $v0, 0x5d543c
    a0 = s0;                                                    // 0x005d541c: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x005d5420: lwc1 $f1, 0xbec($s0)
    v0 = 0x4416 << 16;                                          // 0x005d5424: lui $v0, 0x4416
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d5428: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d542c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d5430: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5d544c;                         // 0x005d5434: bc1f 0x5d544c
    /* nop */                                                   // 0x005d5438: nop 
label_0x5d543c:
    func_005d8cf0();  // 5d8cf0                                 // 0x005d543c: jal 0x5d8cf0
    /* nop */                                                   // 0x005d5440: nop 
    goto label_0x5d54d0;                                        // 0x005d5444: b 0x5d54d0
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005d5448: lbu $a1, 0xbb9($s0)
label_0x5d544c:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005d544c: lwc1 $f1, 0x1e4($s0)
    FPU_F0 = *(float*)((s0) + 0x1ec);  // Load float            // 0x005d5450: lwc1 $f0, 0x1ec($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005d5454: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5d54cc;                          // 0x005d5458: bc1t 0x5d54cc
    /* nop */                                                   // 0x005d545c: nop 
    v0 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x005d5460: lw $v0, -0x5fc8($gp)
    if (v0 <= 0) goto label_0x5d54b4;                           // 0x005d5464: blez $v0, 0x5d54b4
    a0 = s0 + 0x38;                                             // 0x005d5468: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x005d546c: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x005d5470: addiu $a1, $s0, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x005d5474: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s0) + 0xbf8);                             // 0x005d5478: lh $a1, 0xbf8($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005d547c: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d5480: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x005d5484: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x005d5488: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x005d548c: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005d5490: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005d5494: lh $v1, 0x92($s0)
    a0 = s0;                                                    // 0x005d5498: move $a0, $s0
    a1 = 1;                                                     // 0x005d549c: addiu $a1, $zero, 1
    v0 = v1 + v0;                                               // 0x005d54a0: addu $v0, $v1, $v0
    func_005da220();  // 5da220                                 // 0x005d54a4: jal 0x5da220
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005d54a8: sh $v0, 0x92($s0)
    goto label_0x5d54cc;                                        // 0x005d54ac: b 0x5d54cc
    /* nop */                                                   // 0x005d54b0: nop 
label_0x5d54b4:
    a1 = *(int16_t*)((s0) + 0xbf8);                             // 0x005d54b4: lh $a1, 0xbf8($s0)
    func_006115b0();  // 6115b0                                 // 0x005d54b8: jal 0x6115b0
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005d54bc: lh $a0, 0xbf4($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005d54c0: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x005d54c4: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005d54c8: sh $v0, 0x92($s0)
label_0x5d54cc:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005d54cc: lbu $a1, 0xbb9($s0)
label_0x5d54d0:
    v0 = 0x73 << 16;                                            // 0x005d54d0: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x005d54d4: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x005d54d8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005d54dc: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005d54e0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d54e4: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005d54e8: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x005d54ec: jal 0x55eb00
    a0 = s0;                                                    // 0x005d54f0: move $a0, $s0
label_0x5d54f4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d54f4: ld $ra, 0x10($sp)
label_0x5d54f8:
    s0 = *(vec128_t*)(sp);                                      // 0x005d54f8: lq $s0, 0($sp)
    return;                                                     // 0x005d54fc: jr $ra
    sp = sp + 0x20;                                             // 0x005d5500: addiu $sp, $sp, 0x20
}