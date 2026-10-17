void func_005bc2f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005bc2f0: addiu $sp, $sp, -0x50
    v0 = (unsigned)a0 >> 0x10;  // 64-bit                       // 0x005bc2f4: dsrl $v0, $a0, 0x10
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005bc2f8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005bc2fc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bc300: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x005bc304: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bc308: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x005bc30c: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x005bc310: sq $s0, 0($sp)
    s1 = a0 & 0xffff;                                           // 0x005bc314: andi $s1, $a0, 0xffff
    if (s3 != 0) goto label_0x5bc454;                           // 0x005bc318: bnez $s3, 0x5bc454
    s0 = v0 & 0xffff;                                           // 0x005bc31c: andi $s0, $v0, 0xffff
    goto label_0x5bc464;                                        // 0x005bc320: b 0x5bc464
    v0 = 1;                                                     // 0x005bc324: addiu $v0, $zero, 1
label_0x5bc328:
    if (at == 0) goto label_0x5bc334;                           // 0x005bc328: beqz $at, 0x5bc334
    t5 = 0x15b0;                                                // 0x005bc32c: addiu $t5, $zero, 0x15b0
    t5 = s2;                                                    // 0x005bc330: move $t5, $s2
label_0x5bc334:
    goto label_0x5bc404;                                        // 0x005bc334: b 0x5bc404
    s2 = s2 - t5;                                               // 0x005bc338: subu $s2, $s2, $t5
label_0x5bc33c:
    a2 = *(uint8_t*)(s3);                                       // 0x005bc33c: lbu $a2, 0($s3)
    t5 = t5 + -0x10;                                            // 0x005bc340: addiu $t5, $t5, -0x10
    a1 = *(uint8_t*)((s3) + 1);                                 // 0x005bc344: lbu $a1, 1($s3)
    a0 = *(uint8_t*)((s3) + 2);                                 // 0x005bc348: lbu $a0, 2($s3)
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x005bc34c: lbu $v1, 3($s3)
    v0 = *(uint8_t*)((s3) + 4);                                 // 0x005bc350: lbu $v0, 4($s3)
    t4 = *(uint8_t*)((s3) + 5);                                 // 0x005bc354: lbu $t4, 5($s3)
    s1 = s1 + a2;  // 64-bit                                    // 0x005bc358: daddu $s1, $s1, $a2
    t3 = *(uint8_t*)((s3) + 6);                                 // 0x005bc35c: lbu $t3, 6($s3)
    s0 = s0 + s1;  // 64-bit                                    // 0x005bc360: daddu $s0, $s0, $s1
    t2 = *(uint8_t*)((s3) + 7);                                 // 0x005bc364: lbu $t2, 7($s3)
    s1 = s1 + a1;  // 64-bit                                    // 0x005bc368: daddu $s1, $s1, $a1
    t1 = *(uint8_t*)((s3) + 8);                                 // 0x005bc36c: lbu $t1, 8($s3)
    s0 = s0 + s1;  // 64-bit                                    // 0x005bc370: daddu $s0, $s0, $s1
    t0 = *(uint8_t*)((s3) + 9);                                 // 0x005bc374: lbu $t0, 9($s3)
    s1 = s1 + a0;  // 64-bit                                    // 0x005bc378: daddu $s1, $s1, $a0
    a3 = *(uint8_t*)((s3) + 0xa);                               // 0x005bc37c: lbu $a3, 0xa($s3)
    s0 = s0 + s1;  // 64-bit                                    // 0x005bc380: daddu $s0, $s0, $s1
    a2 = *(uint8_t*)((s3) + 0xb);                               // 0x005bc384: lbu $a2, 0xb($s3)
    s1 = s1 + v1;  // 64-bit                                    // 0x005bc388: daddu $s1, $s1, $v1
    a1 = *(uint8_t*)((s3) + 0xc);                               // 0x005bc38c: lbu $a1, 0xc($s3)
    s0 = s0 + s1;  // 64-bit                                    // 0x005bc390: daddu $s0, $s0, $s1
    a0 = *(uint8_t*)((s3) + 0xd);                               // 0x005bc394: lbu $a0, 0xd($s3)
    s1 = s1 + v0;  // 64-bit                                    // 0x005bc398: daddu $s1, $s1, $v0
    v1 = *(uint8_t*)((s3) + 0xe);                               // 0x005bc39c: lbu $v1, 0xe($s3)
    s0 = s0 + s1;  // 64-bit                                    // 0x005bc3a0: daddu $s0, $s0, $s1
    v0 = *(uint8_t*)((s3) + 0xf);                               // 0x005bc3a4: lbu $v0, 0xf($s3)
    s1 = s1 + t4;  // 64-bit                                    // 0x005bc3a8: daddu $s1, $s1, $t4
    s0 = s0 + s1;  // 64-bit                                    // 0x005bc3ac: daddu $s0, $s0, $s1
    s1 = s1 + t3;  // 64-bit                                    // 0x005bc3b0: daddu $s1, $s1, $t3
    s0 = s0 + s1;  // 64-bit                                    // 0x005bc3b4: daddu $s0, $s0, $s1
    s1 = s1 + t2;  // 64-bit                                    // 0x005bc3b8: daddu $s1, $s1, $t2
    s0 = s0 + s1;  // 64-bit                                    // 0x005bc3bc: daddu $s0, $s0, $s1
    s3 = s3 + 0x10;                                             // 0x005bc3c0: addiu $s3, $s3, 0x10
    s1 = s1 + t1;  // 64-bit                                    // 0x005bc3c4: daddu $s1, $s1, $t1
    s0 = s0 + s1;  // 64-bit                                    // 0x005bc3c8: daddu $s0, $s0, $s1
    s1 = s1 + t0;  // 64-bit                                    // 0x005bc3cc: daddu $s1, $s1, $t0
    s0 = s0 + s1;  // 64-bit                                    // 0x005bc3d0: daddu $s0, $s0, $s1
    s1 = s1 + a3;  // 64-bit                                    // 0x005bc3d4: daddu $s1, $s1, $a3
    s0 = s0 + s1;  // 64-bit                                    // 0x005bc3d8: daddu $s0, $s0, $s1
    s1 = s1 + a2;  // 64-bit                                    // 0x005bc3dc: daddu $s1, $s1, $a2
    s0 = s0 + s1;  // 64-bit                                    // 0x005bc3e0: daddu $s0, $s0, $s1
    s1 = s1 + a1;  // 64-bit                                    // 0x005bc3e4: daddu $s1, $s1, $a1
    s0 = s0 + s1;  // 64-bit                                    // 0x005bc3e8: daddu $s0, $s0, $s1
    s1 = s1 + a0;  // 64-bit                                    // 0x005bc3ec: daddu $s1, $s1, $a0
    s0 = s0 + s1;  // 64-bit                                    // 0x005bc3f0: daddu $s0, $s0, $s1
    s1 = s1 + v1;  // 64-bit                                    // 0x005bc3f4: daddu $s1, $s1, $v1
    s0 = s0 + s1;  // 64-bit                                    // 0x005bc3f8: daddu $s0, $s0, $s1
    s1 = s1 + v0;  // 64-bit                                    // 0x005bc3fc: daddu $s1, $s1, $v0
    s0 = s0 + s1;  // 64-bit                                    // 0x005bc400: daddu $s0, $s0, $s1
label_0x5bc404:
    at = (t5 < 0x10) ? 1 : 0;                                   // 0x005bc404: slti $at, $t5, 0x10
    if (at == 0) goto label_0x5bc33c;                           // 0x005bc408: beqz $at, 0x5bc33c
    /* nop */                                                   // 0x005bc40c: nop 
    if (t5 == 0) goto label_0x5bc438;                           // 0x005bc410: beqz $t5, 0x5bc438
    a0 = s1;                                                    // 0x005bc414: move $a0, $s1
label_0x5bc418:
    v0 = *(uint8_t*)(s3);                                       // 0x005bc418: lbu $v0, 0($s3)
    t5 = t5 + -1;                                               // 0x005bc41c: addiu $t5, $t5, -1
    s1 = s1 + v0;  // 64-bit                                    // 0x005bc420: daddu $s1, $s1, $v0
    s3 = s3 + 1;                                                // 0x005bc424: addiu $s3, $s3, 1
    s0 = s0 + s1;  // 64-bit                                    // 0x005bc428: daddu $s0, $s0, $s1
    if (t5 != 0) goto label_0x5bc418;                           // 0x005bc42c: bnez $t5, 0x5bc418
    /* nop */                                                   // 0x005bc430: nop 
    a0 = s1;                                                    // 0x005bc434: move $a0, $s1
label_0x5bc438:
    func_00110a68();  // 110a68                                 // 0x005bc438: jal 0x110a68
    a1 = 0 | 0xfff1;                                            // 0x005bc43c: ori $a1, $zero, 0xfff1
    a0 = s0;                                                    // 0x005bc440: move $a0, $s0
    s1 = v0;                                                    // 0x005bc444: move $s1, $v0
    func_00110a68();  // 110a68                                 // 0x005bc448: jal 0x110a68
    a1 = 0 | 0xfff1;                                            // 0x005bc44c: ori $a1, $zero, 0xfff1
    s0 = v0;                                                    // 0x005bc450: move $s0, $v0
label_0x5bc454:
    if (s2 != 0) goto label_0x5bc328;                           // 0x005bc454: bnez $s2, 0x5bc328
    at = ((unsigned)s2 < (unsigned)0x15b0) ? 1 : 0;             // 0x005bc458: sltiu $at, $s2, 0x15b0
    v0 = s0 << 0x10;  // 64-bit                                 // 0x005bc45c: dsll $v0, $s0, 0x10
    v0 = v0 | s1;                                               // 0x005bc460: or $v0, $v0, $s1
label_0x5bc464:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005bc464: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005bc468: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bc46c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bc470: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bc474: lq $s0, 0($sp)
    return;                                                     // 0x005bc478: jr $ra
    sp = sp + 0x50;                                             // 0x005bc47c: addiu $sp, $sp, 0x50
}