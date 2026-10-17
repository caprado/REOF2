void func_006723f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006723f0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006723f4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006723f8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006723fc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00672400: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00672404: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00672408: sq $s0, 0($sp)
    s3 = *(int32_t*)(a0);                                       // 0x0067240c: lw $s3, 0($a0)
    s2 = *(uint16_t*)((a0) + 4);                                // 0x00672410: lhu $s2, 4($a0)
    s0 = *(int32_t*)((a0) + 8);                                 // 0x00672414: lw $s0, 8($a0)
    s1 = *(uint16_t*)((a0) + 0xc);                              // 0x00672418: lhu $s1, 0xc($a0)
    func_001ae5c0();  // 1ae5c0                                 // 0x0067241c: jal 0x1ae5c0
    a0 = 0;                                                     // 0x00672420: move $a0, $zero
    a1 = v0 & 0xffff;                                           // 0x00672424: andi $a1, $v0, 0xffff
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x00672428: lh $v1, -0x61b0($gp)
    v0 = 0xff00 << 16;                                          // 0x0067242c: lui $v0, 0xff00
    a0 = s0 & 0xffff;                                           // 0x00672430: andi $a0, $s0, 0xffff
    v0 = s0 & v0;                                               // 0x00672434: and $v0, $s0, $v0
    v0 = (unsigned)v0 >> 0x18;                                  // 0x00672438: srl $v0, $v0, 0x18
    a1 = v0 & a1;                                               // 0x0067243c: and $a1, $v0, $a1
    v0 = 0x80;                                                  // 0x00672440: addiu $v0, $zero, 0x80
    if (v1 != v0) goto label_0x672454;                          // 0x00672444: bne $v1, $v0, 0x672454
    s0 = a0 + a1;                                               // 0x00672448: addu $s0, $a0, $a1
    goto label_0x6724cc;                                        // 0x0067244c: b 0x6724cc
    v0 = 0;                                                     // 0x00672450: move $v0, $zero
label_0x672454:
    goto label_0x6724c4;                                        // 0x00672454: b 0x6724c4
    s4 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x00672458: lw $s4, -0x61a8($gp)
label_0x67245c:
    v1 = *(uint8_t*)((s4) + 0x30);                              // 0x0067245c: lbu $v1, 0x30($s4)
    v0 = 5;                                                     // 0x00672460: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x6724c0;                          // 0x00672464: bne $v1, $v0, 0x6724c0
    /* nop */                                                   // 0x00672468: nop 
    v0 = *(int32_t*)((s4) + 0x40);                              // 0x0067246c: lw $v0, 0x40($s4)
    if (v0 != s3) goto label_0x6724b8;                          // 0x00672470: bne $v0, $s3, 0x6724b8
    /* nop */                                                   // 0x00672474: nop 
    v0 = *(uint8_t*)((s4) + 0x3c);                              // 0x00672478: lbu $v0, 0x3c($s4)
    if (v0 != 0) goto label_0x672490;                           // 0x0067247c: bnez $v0, 0x672490
    a0 = s4;                                                    // 0x00672480: move $a0, $s4
    func_005aa360();  // 5aa360                                 // 0x00672484: jal 0x5aa360
    a0 = s4;                                                    // 0x00672488: move $a0, $s4
    a0 = s4;                                                    // 0x0067248c: move $a0, $s4
label_0x672490:
    func_0059a7c0();  // 59a7c0                                 // 0x00672490: jal 0x59a7c0
    /* nop */                                                   // 0x00672494: nop 
    v0 = 1;                                                     // 0x00672498: addiu $v0, $zero, 1
    *(uint8_t*)((s4) + 0x3c) = v0;                              // 0x0067249c: sb $v0, 0x3c($s4)
    v0 = *(uint8_t*)((s4) + 0x32);                              // 0x006724a0: lbu $v0, 0x32($s4)
    v0 = v0 + -1;                                               // 0x006724a4: addiu $v0, $v0, -1
    *(uint8_t*)((s4) + 0x32) = v0;                              // 0x006724a8: sb $v0, 0x32($s4)
    *(uint16_t*)((s4) + 0x50) = s2;                             // 0x006724ac: sh $s2, 0x50($s4)
    *(uint16_t*)((s4) + 0x52) = s0;                             // 0x006724b0: sh $s0, 0x52($s4)
    *(uint16_t*)((s4) + 0x54) = s1;                             // 0x006724b4: sh $s1, 0x54($s4)
label_0x6724b8:
    goto label_0x6724c4;                                        // 0x006724b8: b 0x6724c4
    s4 = *(int32_t*)((s4) + 0x28);                              // 0x006724bc: lw $s4, 0x28($s4)
label_0x6724c0:
    s4 = *(int32_t*)((s4) + 0x28);                              // 0x006724c0: lw $s4, 0x28($s4)
label_0x6724c4:
    if (s4 != 0) goto label_0x67245c;                           // 0x006724c4: bnez $s4, 0x67245c
    v0 = 0;                                                     // 0x006724c8: move $v0, $zero
label_0x6724cc:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006724cc: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006724d0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006724d4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006724d8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006724dc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006724e0: lq $s0, 0($sp)
    return;                                                     // 0x006724e4: jr $ra
    sp = sp + 0x60;                                             // 0x006724e8: addiu $sp, $sp, 0x60
}