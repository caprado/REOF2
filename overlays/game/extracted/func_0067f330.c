void func_0067f330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067f330: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x0067f334: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067f338: sd $ra, 0x10($sp)
    a3 = 1;                                                     // 0x0067f33c: addiu $a3, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0067f340: sq $s0, 0($sp)
    a1 = 0xff;                                                  // 0x0067f344: addiu $a1, $zero, 0xff
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0067f348: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = a3;                             // 0x0067f34c: sb $a3, 0xbbd($a0)
    v1 = 2;                                                     // 0x0067f350: addiu $v1, $zero, 2
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x0067f354: sb $a1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067f358: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x0067f35c: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0067f360: sw $a1, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x0067f364: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x67f48c;                          // 0x0067f368: beq $a2, $v1, 0x67f48c
    s0 = a0;                                                    // 0x0067f36c: move $s0, $a0
    if (a2 == a3) goto label_0x67f3e0;                          // 0x0067f370: beq $a2, $a3, 0x67f3e0
    /* nop */                                                   // 0x0067f374: nop 
    if (a2 == 0) goto label_0x67f388;                           // 0x0067f378: beqz $a2, 0x67f388
    /* nop */                                                   // 0x0067f37c: nop 
    goto label_0x67f4c8;                                        // 0x0067f380: b 0x67f4c8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067f384: ld $ra, 0x10($sp)
label_0x67f388:
    v0 = a2 + 1;                                                // 0x0067f388: addiu $v0, $a2, 1
    a0 = a3;                                                    // 0x0067f38c: move $a0, $a3
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067f390: sb $v0, 0xa($s0)
    v0 = 6;                                                     // 0x0067f394: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x0067f398: sb $v0, 0xbbb($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x0067f39c: jal 0x1ae5c0
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0067f3a0: sb $zero, 1($s0)
    v1 = v0 & 0xffff;                                           // 0x0067f3a4: andi $v1, $v0, 0xffff
    a0 = s0;                                                    // 0x0067f3a8: move $a0, $s0
    v0 = 0x46;                                                  // 0x0067f3ac: addiu $v0, $zero, 0x46
    a1 = 0x2f;                                                  // 0x0067f3b0: addiu $a1, $zero, 0x2f
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0067f3b4: div $zero, $v1, $v0
    a2 = 0;                                                     // 0x0067f3b8: move $a2, $zero
    /* nop */                                                   // 0x0067f3bc: nop 
    v0 = hi;                                                    // 0x0067f3c0: mfhi $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0067f3c4: mtc1 $v0, $f0
    func_00686a90();  // 686a90                                 // 0x0067f3c8: jal 0x686a90
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0067f3cc: cvt.s.w $f12, $f0
    func_0055efb0();  // 55efb0                                 // 0x0067f3d0: jal 0x55efb0
    a0 = s0;                                                    // 0x0067f3d4: move $a0, $s0
    goto label_0x67f4c4;                                        // 0x0067f3d8: b 0x67f4c4
    /* nop */                                                   // 0x0067f3dc: nop 
label_0x67f3e0:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067f3e0: lbu $a1, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x0067f3e4: lui $v0, 0x76
    v0 = 0x0076065e;  // v0 + 0x65e                             // 0x0067f3e8: addiu $v0, $v0, 0x65e
    v1 = a1 << 1;                                               // 0x0067f3ec: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0067f3f0: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x0067f3f4: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0067f3f8: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0067f3fc: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x67f478;                           // 0x0067f400: beqz $v0, 0x67f478
    v0 = 0x3f80 << 16;                                          // 0x0067f404: lui $v0, 0x3f80
    v0 = a2 + 1;                                                // 0x0067f408: addiu $v0, $a2, 1
    a1 = 3;                                                     // 0x0067f40c: addiu $a1, $zero, 3
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067f410: sb $v0, 0xa($s0)
    func_005b1f90();  // 5b1f90                                 // 0x0067f414: jal 0x5b1f90
    *(uint8_t*)((s0) + 1) = a3;                                 // 0x0067f418: sb $a3, 1($s0)
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067f41c: lbu $a3, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x0067f420: lui $v1, 0x76
    v1 = 0x00760671;  // v1 + 0x671                             // 0x0067f424: addiu $v1, $v1, 0x671
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0067f428: lbu $v0, -0x5f20($gp)
    a0 = s0;                                                    // 0x0067f42c: move $a0, $s0
    a1 = 0;                                                     // 0x0067f430: move $a1, $zero
    a2 = a3 << 1;                                               // 0x0067f434: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067f438: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067f43c: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x0067f440: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x0067f444: lbu $v1, 0($v1)
    a2 = (int64_t)v1 << 0x30;                                   // 0x0067f448: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0067f44c: dsra32 $a2, $a2, 0x10
    v1 = a2 << 4;                                               // 0x0067f450: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x0067f454: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x0067f458: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0067f45c: div $zero, $v1, $v0
    /* nop */                                                   // 0x0067f460: nop 
    /* nop */                                                   // 0x0067f464: nop 
    v0 = lo;                                                    // 0x0067f468: mflo $v0
    func_00687ca0();  // 687ca0                                 // 0x0067f46c: jal 0x687ca0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067f470: sh $v0, 0xe($s0)
    v0 = 0x3f80 << 16;                                          // 0x0067f474: lui $v0, 0x3f80
label_0x67f478:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067f478: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067f47c: jal 0x55eb00
    a0 = s0;                                                    // 0x0067f480: move $a0, $s0
    goto label_0x67f4c4;                                        // 0x0067f484: b 0x67f4c4
    /* nop */                                                   // 0x0067f488: nop 
label_0x67f48c:
    v0 = 0x3f80 << 16;                                          // 0x0067f48c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067f490: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067f494: jal 0x55eb00
    /* nop */                                                   // 0x0067f498: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0067f49c: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0067f4a0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0067f4a4: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0067f4a8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0067f4ac: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x67f4c4;                            // 0x0067f4b0: bgtz $v1, 0x67f4c4
    a1 = 4;                                                     // 0x0067f4b4: addiu $a1, $zero, 4
    a0 = s0;                                                    // 0x0067f4b8: move $a0, $s0
    func_00685980();  // 685980                                 // 0x0067f4bc: jal 0x685980
    a2 = a1;                                                    // 0x0067f4c0: move $a2, $a1
label_0x67f4c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067f4c4: ld $ra, 0x10($sp)
label_0x67f4c8:
    s0 = *(vec128_t*)(sp);                                      // 0x0067f4c8: lq $s0, 0($sp)
    return;                                                     // 0x0067f4cc: jr $ra
    sp = sp + 0x20;                                             // 0x0067f4d0: addiu $sp, $sp, 0x20
}