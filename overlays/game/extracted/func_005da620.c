void func_005da620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005da620: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005da624: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005da628: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005da62c: lbu $a1, 0xbb0($a0)
    s0 = a0;                                                    // 0x005da630: move $s0, $a0
    func_00660c70();  // 660c70                                 // 0x005da634: jal 0x660c70
    a0 = 2;                                                     // 0x005da638: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x5da6fc;                           // 0x005da63c: beqz $v0, 0x5da6fc
    v1 = 1;                                                     // 0x005da640: addiu $v1, $zero, 1
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005da644: lbu $v0, 0xbbb($s0)
    if (v0 != 0) goto label_0x5da6a8;                           // 0x005da648: bnez $v0, 0x5da6a8
    /* nop */                                                   // 0x005da64c: nop 
    v1 = *(uint16_t*)((s0) + 0x1e2);                            // 0x005da650: lhu $v1, 0x1e2($s0)
    v0 = 4;                                                     // 0x005da654: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x5da6a8;                          // 0x005da658: bne $v1, $v0, 0x5da6a8
    /* nop */                                                   // 0x005da65c: nop 
    v1 = *(uint8_t*)((s0) + 0xbc5);                             // 0x005da660: lbu $v1, 0xbc5($s0)
    v0 = 0x75 << 16;                                            // 0x005da664: lui $v0, 0x75
    a1 = 0x75 << 16;                                            // 0x005da668: lui $a1, 0x75
    v0 = 0x007530b1;  // v0 + 0x30b1                            // 0x005da66c: addiu $v0, $v0, 0x30b1
    v1 = v1 << 4;                                               // 0x005da670: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x005da674: addu $v0, $v0, $v1
    a0 = *(int8_t*)(v0);                                        // 0x005da678: lb $a0, 0($v0)
    func_006b2010();  // 6b2010                                 // 0x005da67c: jal 0x6b2010
    a1 = 0x00753180;  // a1 + 0x3180                            // 0x005da680: addiu $a1, $a1, 0x3180
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005da684: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x005da688: lui $v1, 0x76
    v1 = 0x00760670;  // v1 + 0x670                             // 0x005da68c: addiu $v1, $v1, 0x670
    a0 = a1 << 1;                                               // 0x005da690: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005da694: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005da698: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005da69c: addu $v1, $v1, $a0
    goto label_0x5da6d0;                                        // 0x005da6a0: b 0x5da6d0
    *(uint8_t*)(v1) = v0;                                       // 0x005da6a4: sb $v0, 0($v1)
label_0x5da6a8:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005da6a8: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x005da6ac: lui $v0, 0x76
    a1 = 0x75 << 16;                                            // 0x005da6b0: lui $a1, 0x75
    v0 = 0x00760630;  // v0 + 0x630                             // 0x005da6b4: addiu $v0, $v0, 0x630
    a1 = 0x00753180;  // a1 + 0x3180                            // 0x005da6b8: addiu $a1, $a1, 0x3180
    v1 = a0 << 1;                                               // 0x005da6bc: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005da6c0: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005da6c4: sll $v1, $v1, 5
    func_006b2070();  // 6b2070                                 // 0x005da6c8: jal 0x6b2070
    a0 = v0 + v1;                                               // 0x005da6cc: addu $a0, $v0, $v1
label_0x5da6d0:
    a2 = *(uint8_t*)((s0) + 0xbc5);                             // 0x005da6d0: lbu $a2, 0xbc5($s0)
    v0 = 0x75 << 16;                                            // 0x005da6d4: lui $v0, 0x75
    v0 = 0x007530b1;  // v0 + 0x30b1                            // 0x005da6d8: addiu $v0, $v0, 0x30b1
    a0 = s0;                                                    // 0x005da6dc: move $a0, $s0
    v1 = a2 << 4;                                               // 0x005da6e0: sll $v1, $a2, 4
    v0 = v0 + v1;                                               // 0x005da6e4: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x005da6e8: lbu $a1, 0($v0)
    func_0057b590();  // 57b590                                 // 0x005da6ec: jal 0x57b590
    a3 = 0x23;                                                  // 0x005da6f0: addiu $a3, $zero, 0x23
    goto label_0x5da700;                                        // 0x005da6f4: b 0x5da700
    *(uint8_t*)((s0) + 0xbc7) = 0;                              // 0x005da6f8: sb $zero, 0xbc7($s0)
label_0x5da6fc:
    *(uint8_t*)((s0) + 0xbc7) = v1;                             // 0x005da6fc: sb $v1, 0xbc7($s0)
label_0x5da700:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005da700: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005da704: lq $s0, 0($sp)
    return;                                                     // 0x005da708: jr $ra
    sp = sp + 0x20;                                             // 0x005da70c: addiu $sp, $sp, 0x20
}