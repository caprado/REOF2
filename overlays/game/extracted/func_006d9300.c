void func_006d9300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d9300: addiu $sp, $sp, -0x40
    v0 = 0x48 << 16;                                            // 0x006d9304: lui $v0, 0x48
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d9308: sd $ra, 0x30($sp)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006d930c: addiu $v0, $v0, -0x42d0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006d9310: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006d9314: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d9318: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 4);                                 // 0x006d931c: lw $s1, 4($a0)
    s0 = *(int32_t*)((a0) + 8);                                 // 0x006d9320: lw $s0, 8($a0)
    a0 = *(int32_t*)(a0);                                       // 0x006d9324: lw $a0, 0($a0)
    v1 = a0 << 4;                                               // 0x006d9328: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006d932c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006d9330: sll $v1, $v1, 8
    s2 = v0 + v1;                                               // 0x006d9334: addu $s2, $v0, $v1
    v0 = *(int8_t*)(s2);                                        // 0x006d9338: lb $v0, 0($s2)
    if (v0 == 0) goto label_0x6d9354;                           // 0x006d933c: beqz $v0, 0x6d9354
    v0 = 0;                                                     // 0x006d9340: move $v0, $zero
    v0 = *(uint8_t*)((s2) + 0xbb4);                             // 0x006d9344: lbu $v0, 0xbb4($s2)
    if (v0 != 0) goto label_0x6d935c;                           // 0x006d9348: bnez $v0, 0x6d935c
    /* nop */                                                   // 0x006d934c: nop 
    v0 = 0;                                                     // 0x006d9350: move $v0, $zero
label_0x6d9354:
    goto label_0x6d9440;                                        // 0x006d9354: b 0x6d9440
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d9358: ld $ra, 0x30($sp)
label_0x6d935c:
    *(uint16_t*)((s2) + 0x1e2) = s1;                            // 0x006d935c: sh $s1, 0x1e2($s2)
    a0 = s2 + 0x38;                                             // 0x006d9360: addiu $a0, $s2, 0x38
    a1 = s1;                                                    // 0x006d9364: move $a1, $s1
    a2 = s0;                                                    // 0x006d9368: move $a2, $s0
    func_007d7050();  // 7d7050                                 // 0x006d936c: jal 0x7d7050
    *(uint8_t*)((s2) + 0x1028) = s0;                            // 0x006d9370: sb $s0, 0x1028($s2)
    a0 = s2;                                                    // 0x006d9374: move $a0, $s2
    func_007ea9e0();  // 7ea9e0                                 // 0x006d9378: jal 0x7ea9e0
    a1 = 0;                                                     // 0x006d937c: move $a1, $zero
    a0 = s2;                                                    // 0x006d9380: move $a0, $s2
    func_007da650();  // 7da650                                 // 0x006d9384: jal 0x7da650
    a1 = 0;                                                     // 0x006d9388: move $a1, $zero
    at = 0x31 << 16;                                            // 0x006d938c: lui $at, 0x31
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x006d9390: lhu $v1, 0x1e2($s2)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x006d9394: lhu $v0, 0x37bc($at)
    if (v1 == v0) goto label_0x6d93c8;                          // 0x006d9398: beq $v1, $v0, 0x6d93c8
    /* nop */                                                   // 0x006d939c: nop 
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x006d93a0: sb $zero, 1($s2)
    v0 = 0xffff << 16;                                          // 0x006d93a4: lui $v0, 0xffff
    a0 = *(int32_t*)((s2) + 0xbbc);                             // 0x006d93a8: lw $a0, 0xbbc($s2)
    v1 = 0xffff3fff;  // v0 | 0x3fff                            // 0x006d93ac: ori $v1, $v0, 0x3fff
    v0 = -1;                                                    // 0x006d93b0: addiu $v0, $zero, -1
    v1 = a0 & v1;                                               // 0x006d93b4: and $v1, $a0, $v1
    *(uint32_t*)((s2) + 0xbbc) = v1;                            // 0x006d93b8: sw $v1, 0xbbc($s2)
    *(uint32_t*)((s2) + 0xcf4) = 0;                             // 0x006d93bc: sw $zero, 0xcf4($s2)
    *(uint32_t*)((s2) + 0xcf8) = 0;                             // 0x006d93c0: sw $zero, 0xcf8($s2)
    *(uint32_t*)((s2) + 0xcf0) = v0;                            // 0x006d93c4: sw $v0, 0xcf0($s2)
label_0x6d93c8:
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x006d93c8: sb $zero, 0x54b($s2)
    v0 = 1;                                                     // 0x006d93cc: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x006d93d0: sb $v0, 8($s2)
    a0 = s2;                                                    // 0x006d93d4: move $a0, $s2
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x006d93d8: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x006d93dc: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x006d93e0: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x006d93e4: sb $zero, 0xb($s2)
    a0 = s1;                                                    // 0x006d93e8: move $a0, $s1
    func_007d9630();  // 7d9630                                 // 0x006d93ec: jal 0x7d9630
    a1 = s0;                                                    // 0x006d93f0: move $a1, $s0
    v1 = -1;                                                    // 0x006d93f4: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x6d9430;                          // 0x006d93f8: beq $v0, $v1, 0x6d9430
    a0 = s2;                                                    // 0x006d93fc: move $a0, $s2
    *(uint16_t*)((s2) + 0x1070) = v0;                           // 0x006d9400: sh $v0, 0x1070($s2)
    a0 = s2;                                                    // 0x006d9404: move $a0, $s2
    *(uint8_t*)((s2) + 0x1029) = s0;                            // 0x006d9408: sb $s0, 0x1029($s2)
    a1 = 1;                                                     // 0x006d940c: addiu $a1, $zero, 1
    func_007d97d0();  // 7d97d0                                 // 0x006d9410: jal 0x7d97d0
    *(uint16_t*)((s2) + 0x1074) = s1;                           // 0x006d9414: sh $s1, 0x1074($s2)
    v1 = -1;                                                    // 0x006d9418: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x6d942c;                          // 0x006d941c: bne $v0, $v1, 0x6d942c
    /* nop */                                                   // 0x006d9420: nop 
    goto label_0x6d943c;                                        // 0x006d9424: b 0x6d943c
    v0 = 0;                                                     // 0x006d9428: move $v0, $zero
label_0x6d942c:
    a0 = s2;                                                    // 0x006d942c: move $a0, $s2
label_0x6d9430:
    func_007e94e0();  // 7e94e0                                 // 0x006d9430: jal 0x7e94e0
    a1 = 1;                                                     // 0x006d9434: addiu $a1, $zero, 1
    v0 = 0;                                                     // 0x006d9438: move $v0, $zero
label_0x6d943c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d943c: ld $ra, 0x30($sp)
label_0x6d9440:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006d9440: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d9444: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d9448: lq $s0, 0($sp)
    return;                                                     // 0x006d944c: jr $ra
    sp = sp + 0x40;                                             // 0x006d9450: addiu $sp, $sp, 0x40
}