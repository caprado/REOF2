void func_006537a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006537a0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006537a4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006537a8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006537ac: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006537b0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006537b4: sq $s0, 0($sp)
    a3 = s2 + 0x50;                                             // 0x006537b8: addiu $a3, $s2, 0x50
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x006537bc: lbu $v0, 8($a0)
    s1 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x006537c0: lw $s1, -0x6144($gp)
    v0 = v0 + 1;                                                // 0x006537c4: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x006537c8: sb $v0, 8($a0)
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x006537cc: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s2) + 0x92);                              // 0x006537d0: lh $a1, 0x92($s2)
    a2 = *(int16_t*)((s2) + 0x94);                              // 0x006537d4: lh $a2, 0x94($s2)
    func_00343310();  // 343310                                 // 0x006537d8: jal 0x343310
    s0 = 0;                                                     // 0x006537dc: move $s0, $zero
    t2 = *(int32_t*)((s2) + 0xcb0);                             // 0x006537e0: lw $t2, 0xcb0($s2)
    t0 = 0x72 << 16;                                            // 0x006537e4: lui $t0, 0x72
    t1 = 1;                                                     // 0x006537e8: addiu $t1, $zero, 1
    t0 = 0x007200a0;  // t0 + 0xa0                              // 0x006537ec: addiu $t0, $t0, 0xa0
    a3 = 0x3f80 << 16;                                          // 0x006537f0: lui $a3, 0x3f80
    a2 = -1;                                                    // 0x006537f4: addiu $a2, $zero, -1
    a1 = 0xff;                                                  // 0x006537f8: addiu $a1, $zero, 0xff
    a0 = 0xc0;                                                  // 0x006537fc: addiu $a0, $zero, 0xc0
    v1 = 0x40;                                                  // 0x00653800: addiu $v1, $zero, 0x40
    t2 = t2 | 0x309;                                            // 0x00653804: ori $t2, $t2, 0x309
    *(uint32_t*)((s2) + 0xcb0) = t2;                            // 0x00653808: sw $t2, 0xcb0($s2)
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x0065380c: sb $zero, 1($s2)
    *(uint8_t*)((s2) + 0x54f) = t1;                             // 0x00653810: sb $t1, 0x54f($s2)
    *(uint32_t*)((s2) + 0x1a8) = t0;                            // 0x00653814: sw $t0, 0x1a8($s2)
    *(uint32_t*)((s2) + 0xf0) = a3;                             // 0x00653818: sw $a3, 0xf0($s2)
    *(uint8_t*)((s2) + 0xc9c) = 0;                              // 0x0065381c: sb $zero, 0xc9c($s2)
    *(uint16_t*)((s2) + 0x520) = a2;                            // 0x00653820: sh $a2, 0x520($s2)
    *(uint8_t*)((s2) + 0xce4) = a1;                             // 0x00653824: sb $a1, 0xce4($s2)
    *(uint8_t*)((s2) + 0xce7) = a1;                             // 0x00653828: sb $a1, 0xce7($s2)
    *(uint8_t*)((s2) + 0xce6) = a0;                             // 0x0065382c: sb $a0, 0xce6($s2)
    goto label_0x65385c;                                        // 0x00653830: b 0x65385c
    *(uint8_t*)((s2) + 0xce5) = a0;                             // 0x00653834: sb $a0, 0xce5($s2)
label_0x653838:
    a0 = *(int8_t*)(s1);                                        // 0x00653838: lb $a0, 0($s1)
    if (a0 == 0) goto label_0x653858;                           // 0x0065383c: beqz $a0, 0x653858
    /* nop */                                                   // 0x00653840: nop 
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x00653844: lbu $a0, 3($s1)
    if (a0 != v1) goto label_0x653858;                          // 0x00653848: bne $a0, $v1, 0x653858
    /* nop */                                                   // 0x0065384c: nop 
    goto label_0x653864;                                        // 0x00653850: b 0x653864
    s0 = s1;                                                    // 0x00653854: move $s0, $s1
label_0x653858:
    s1 = *(int32_t*)((s1) + 0x1c);                              // 0x00653858: lw $s1, 0x1c($s1)
label_0x65385c:
    if (s1 != 0) goto label_0x653838;                           // 0x0065385c: bnez $s1, 0x653838
    /* nop */                                                   // 0x00653860: nop 
label_0x653864:
    if (s0 != 0) goto label_0x653884;                           // 0x00653864: bnez $s0, 0x653884
    *(uint32_t*)((s2) + 0x24) = s0;                             // 0x00653868: sw $s0, 0x24($s2)
    v1 = 3;                                                     // 0x0065386c: addiu $v1, $zero, 3
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x00653870: sb $v1, 8($s2)
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x00653874: sb $zero, 0xb($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x00653878: sb $zero, 0xa($s2)
    goto label_0x6538d0;                                        // 0x0065387c: b 0x6538d0
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x00653880: sb $zero, 9($s2)
label_0x653884:
    a0 = *(uint8_t*)((s0) + 0x550);                             // 0x00653884: lbu $a0, 0x550($s0)
    v1 = 0x76 << 16;                                            // 0x00653888: lui $v1, 0x76
    v1 = 0x00760675;  // v1 + 0x675                             // 0x0065388c: addiu $v1, $v1, 0x675
    *(uint8_t*)((s2) + 0x550) = a0;                             // 0x00653890: sb $a0, 0x550($s2)
    a0 = *(uint8_t*)((s0) + 0x33);                              // 0x00653894: lbu $a0, 0x33($s0)
    *(uint8_t*)((s2) + 0x33) = a0;                              // 0x00653898: sb $a0, 0x33($s2)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0065389c: lbu $a1, 0xbb0($s0)
    a0 = a1 << 1;                                               // 0x006538a0: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006538a4: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006538a8: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006538ac: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006538b0: lbu $v1, 0($v1)
    v1 = v1 & 1;                                                // 0x006538b4: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x6538d0;                           // 0x006538b8: beqz $v1, 0x6538d0
    v1 = 3;                                                     // 0x006538bc: addiu $v1, $zero, 3
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x006538c0: sb $v1, 8($s2)
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x006538c4: sb $zero, 0xb($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x006538c8: sb $zero, 0xa($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x006538cc: sb $zero, 9($s2)
label_0x6538d0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006538d0: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006538d4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006538d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006538dc: lq $s0, 0($sp)
    return;                                                     // 0x006538e0: jr $ra
    sp = sp + 0x40;                                             // 0x006538e4: addiu $sp, $sp, 0x40
}