void func_0054e3b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x0054e3b0: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x0054e3b4: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0054e3b8: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0054e3bc: sq $s7, 0x70($sp)
    fp = sp + 0xa4;                                             // 0x0054e3c0: addiu $fp, $sp, 0xa4
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0054e3c4: sq $s6, 0x60($sp)
    s7 = sp + 0xa2;                                             // 0x0054e3c8: addiu $s7, $sp, 0xa2
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0054e3cc: sq $s5, 0x50($sp)
    s6 = 0;                                                     // 0x0054e3d0: move $s6, $zero
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0054e3d4: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x0054e3d8: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054e3dc: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x0054e3e0: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054e3e4: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x0054e3e8: move $s3, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054e3ec: sq $s1, 0x10($sp)
    s2 = t0;                                                    // 0x0054e3f0: move $s2, $t0
    *(vec128_t*)(sp) = s0;                                      // 0x0054e3f4: sq $s0, 0($sp)
    s1 = t1;                                                    // 0x0054e3f8: move $s1, $t1
    goto label_0x54e468;                                        // 0x0054e3fc: b 0x54e468
    s0 = t2;                                                    // 0x0054e400: move $s0, $t2
label_0x54e404:
    v0 = *(int16_t*)((s5) + 6);                                 // 0x0054e404: lh $v0, 6($s5)
    a0 = sp + 0xa0;                                             // 0x0054e408: addiu $a0, $sp, 0xa0
    *(uint16_t*)((sp) + 0xa0) = v0;                             // 0x0054e40c: sh $v0, 0xa0($sp)
    v0 = *(int16_t*)((s5) + 8);                                 // 0x0054e410: lh $v0, 8($s5)
    *(uint16_t*)(s7) = v0;                                      // 0x0054e414: sh $v0, 0($s7)
    v1 = *(int16_t*)((s5) + 0xa);                               // 0x0054e418: lh $v1, 0xa($s5)
    v0 = *(int16_t*)((sp) + 0xa0);                              // 0x0054e41c: lh $v0, 0xa0($sp)
    v0 = v0 + v1;                                               // 0x0054e420: addu $v0, $v0, $v1
    *(uint16_t*)(fp) = v0;                                      // 0x0054e424: sh $v0, 0($fp)
    v1 = *(int16_t*)(s7);                                       // 0x0054e428: lh $v1, 0($s7)
    v0 = *(int16_t*)((s5) + 0xc);                               // 0x0054e42c: lh $v0, 0xc($s5)
    v1 = v1 + v0;                                               // 0x0054e430: addu $v1, $v1, $v0
    v0 = sp + 0xa6;                                             // 0x0054e434: addiu $v0, $sp, 0xa6
    *(uint16_t*)(v0) = v1;                                      // 0x0054e438: sh $v1, 0($v0)
    v0 = sp + 0xa8;                                             // 0x0054e43c: addiu $v0, $sp, 0xa8
    *(uint32_t*)(v0) = s3;                                      // 0x0054e440: sw $s3, 0($v0)
    v0 = sp + 0xac;                                             // 0x0054e444: addiu $v0, $sp, 0xac
    *(uint32_t*)(v0) = s2;                                      // 0x0054e448: sw $s2, 0($v0)
    v0 = sp + 0xb0;                                             // 0x0054e44c: addiu $v0, $sp, 0xb0
    *(uint32_t*)(v0) = s1;                                      // 0x0054e450: sw $s1, 0($v0)
    v0 = sp + 0xb4;                                             // 0x0054e454: addiu $v0, $sp, 0xb4
    func_001ab7c0();  // 1ab7c0                                 // 0x0054e458: jal 0x1ab7c0
    *(uint32_t*)(v0) = s0;                                      // 0x0054e45c: sw $s0, 0($v0)
    s6 = s6 + 1;                                                // 0x0054e460: addiu $s6, $s6, 1
    s5 = s5 + 0xe;                                              // 0x0054e464: addiu $s5, $s5, 0xe
label_0x54e468:
    v1 = (s6 < s4) ? 1 : 0;                                     // 0x0054e468: slt $v1, $s6, $s4
    if (v1 != 0) goto label_0x54e404;                           // 0x0054e46c: bnez $v1, 0x54e404
    /* nop */                                                   // 0x0054e470: nop 
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0054e474: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x0054e478: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0054e47c: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0054e480: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0054e484: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0054e488: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054e48c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054e490: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054e494: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054e498: lq $s0, 0($sp)
    return;                                                     // 0x0054e49c: jr $ra
    sp = sp + 0xc0;                                             // 0x0054e4a0: addiu $sp, $sp, 0xc0
}