void func_005ae240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005ae240: addiu $sp, $sp, -0x50
    v1 = 0xc << 16;                                             // 0x005ae244: lui $v1, 0xc
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005ae248: sd $ra, 0x40($sp)
    at = 0x31 << 16;                                            // 0x005ae24c: lui $at, 0x31
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005ae250: sq $s3, 0x30($sp)
    v1 = 0x000c3048;  // v1 | 0x3048                            // 0x005ae254: ori $v1, $v1, 0x3048
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005ae258: sq $s2, 0x20($sp)
    s3 = 0;                                                     // 0x005ae25c: move $s3, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ae260: sq $s1, 0x10($sp)
    s2 = -1;                                                    // 0x005ae264: addiu $s2, $zero, -1
    *(vec128_t*)(sp) = s0;                                      // 0x005ae268: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005ae26c: move $s1, $a0
    a0 = g_00313814;  // Global at 0x00313814                   // 0x005ae270: lw $a0, 0x3814($at)
    goto label_0x5ae29c;                                        // 0x005ae274: b 0x5ae29c
    s0 = a0 + v1;                                               // 0x005ae278: addu $s0, $a0, $v1
label_0x5ae27c:
    func_0010ab20();  // 10ab20                                 // 0x005ae27c: jal 0x10ab20
    a1 = s1;                                                    // 0x005ae280: move $a1, $s1
    if (v0 != 0) goto label_0x5ae294;                           // 0x005ae284: bnez $v0, 0x5ae294
    /* nop */                                                   // 0x005ae288: nop 
    goto label_0x5ae2a8;                                        // 0x005ae28c: b 0x5ae2a8
    s2 = s3;                                                    // 0x005ae290: move $s2, $s3
label_0x5ae294:
    s3 = s3 + 1;                                                // 0x005ae294: addiu $s3, $s3, 1
    s0 = s0 + 0x820;                                            // 0x005ae298: addiu $s0, $s0, 0x820
label_0x5ae29c:
    v1 = (s3 < 4) ? 1 : 0;                                      // 0x005ae29c: slti $v1, $s3, 4
    if (v1 != 0) goto label_0x5ae27c;                           // 0x005ae2a0: bnez $v1, 0x5ae27c
    a0 = s0 + 4;                                                // 0x005ae2a4: addiu $a0, $s0, 4
label_0x5ae2a8:
    if (s2 < 0) goto label_0x5ae304;                            // 0x005ae2a8: bltz $s2, 0x5ae304
    /* nop */                                                   // 0x005ae2ac: nop 
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x005ae2b0: lw $v0, 0xc($s1)
    if (v0 == 0) goto label_0x5ae2c8;                           // 0x005ae2b4: beqz $v0, 0x5ae2c8
    a0 = s1 + 8;                                                // 0x005ae2b8: addiu $a0, $s1, 8
    v0 = 2;                                                     // 0x005ae2bc: addiu $v0, $zero, 2
    goto label_0x5ae2d8;                                        // 0x005ae2c0: b 0x5ae2d8
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005ae2c4: sb $v0, 1($s0)
label_0x5ae2c8:
    v1 = 4;                                                     // 0x005ae2c8: addiu $v1, $zero, 4
    v0 = 1;                                                     // 0x005ae2cc: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005ae2d0: sb $v1, 1($s0)
    *(uint8_t*)((s0) + 3) = v0;                                 // 0x005ae2d4: sb $v0, 3($s0)
label_0x5ae2d8:
    a2 = *(int32_t*)((a0) + 8);                                 // 0x005ae2d8: lw $a2, 8($a0)
    a1 = a0 + 0xc;                                              // 0x005ae2dc: addiu $a1, $a0, 0xc
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x005ae2e0: lw $v0, 0x1c($s0)
    a0 = s0 + 0x20;                                             // 0x005ae2e4: addiu $a0, $s0, 0x20
    v0 = v0 + a2;                                               // 0x005ae2e8: addu $v0, $v0, $a2
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x005ae2ec: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x005ae2f0: lw $v0, 0x18($s0)
    a0 = a0 + v0;                                               // 0x005ae2f4: addu $a0, $a0, $v0
    v0 = v0 + a2;                                               // 0x005ae2f8: addu $v0, $v0, $a2
    func_00107ab8();  // 107ab8                                 // 0x005ae2fc: jal 0x107ab8
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x005ae300: sw $v0, 0x18($s0)
label_0x5ae304:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005ae304: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005ae308: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005ae30c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ae310: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ae314: lq $s0, 0($sp)
    return;                                                     // 0x005ae318: jr $ra
    sp = sp + 0x50;                                             // 0x005ae31c: addiu $sp, $sp, 0x50
}