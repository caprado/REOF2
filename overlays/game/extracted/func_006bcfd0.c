void func_006bcfd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006bcfd0: addiu $sp, $sp, -0x40
    at = 0x49 << 16;                                            // 0x006bcfd4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006bcfd8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006bcfdc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006bcfe0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006bcfe4: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006bcfe8: sq $s0, 0($sp)
    a0 = *(uint8_t*)((a0) + 3);                                 // 0x006bcfec: lbu $a0, 3($a0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006bcff0: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x6bd0ec;                          // 0x006bcff4: bne $a0, $v1, 0x6bd0ec
    /* nop */                                                   // 0x006bcff8: nop 
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bcffc: lw $v1, -0x5ec4($gp)
    s0 = 0;                                                     // 0x006bd000: move $s0, $zero
    s1 = v1 + 0x1d38;                                           // 0x006bd004: addiu $s1, $v1, 0x1d38
label_0x6bd008:
    v1 = s2 + s0;                                               // 0x006bd008: addu $v1, $s2, $s0
    a0 = v1 + 0xc98;                                            // 0x006bd00c: addiu $a0, $v1, 0xc98
    v1 = *(uint8_t*)((v1) + 0xc98);                             // 0x006bd010: lbu $v1, 0xc98($v1)
    v1 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x006bd014: sltu $v1, $zero, $v1
    *(uint8_t*)(s1) = v1;                                       // 0x006bd018: sb $v1, 0($s1)
    v1 = *(uint8_t*)(s1);                                       // 0x006bd01c: lbu $v1, 0($s1)
    if (v1 == 0) goto label_0x6bd0dc;                           // 0x006bd020: beqz $v1, 0x6bd0dc
    /* nop */                                                   // 0x006bd024: nop 
    v1 = *(uint8_t*)(a0);                                       // 0x006bd028: lbu $v1, 0($a0)
    v0 = 0x39 << 16;                                            // 0x006bd02c: lui $v0, 0x39
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x006bd030: addiu $v0, $v0, 0x7b40
    a1 = s1;                                                    // 0x006bd034: move $a1, $s1
    *(uint8_t*)((s1) + 0x4c) = v1;                              // 0x006bd038: sb $v1, 0x4c($s1)
    a0 = *(uint8_t*)((s1) + 0x4c);                              // 0x006bd03c: lbu $a0, 0x4c($s1)
    v1 = a0 << 4;                                               // 0x006bd040: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x006bd044: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006bd048: sll $v1, $v1, 2
    func_006bd890();  // 6bd890                                 // 0x006bd04c: jal 0x6bd890
    a0 = v0 + v1;                                               // 0x006bd050: addu $a0, $v0, $v1
    func_00588cc0();  // 588cc0                                 // 0x006bd054: jal 0x588cc0
    a0 = *(uint8_t*)((s1) + 0x4c);                              // 0x006bd058: lbu $a0, 0x4c($s1)
    if (v0 != 0) goto label_0x6bd06c;                           // 0x006bd05c: bnez $v0, 0x6bd06c
    /* nop */                                                   // 0x006bd060: nop 
    goto label_0x6bd0dc;                                        // 0x006bd064: b 0x6bd0dc
    *(uint8_t*)(s1) = 0;                                        // 0x006bd068: sb $zero, 0($s1)
label_0x6bd06c:
    v1 = *(int32_t*)(v0);                                       // 0x006bd06c: lw $v1, 0($v0)
    *(uint32_t*)((s1) + 0x48) = v1;                             // 0x006bd070: sw $v1, 0x48($s1)
    v1 = *(int8_t*)((v0) + 0xc);                                // 0x006bd074: lb $v1, 0xc($v0)
    *(uint8_t*)((s1) + 0x4f) = v1;                              // 0x006bd078: sb $v1, 0x4f($s1)
    v1 = *(int8_t*)((v0) + 0x10);                               // 0x006bd07c: lb $v1, 0x10($v0)
    *(uint8_t*)((s1) + 0x4e) = v1;                              // 0x006bd080: sb $v1, 0x4e($s1)
    v1 = *(int32_t*)((s1) + 0x94);                              // 0x006bd084: lw $v1, 0x94($s1)
    if (v1 == 0) goto label_0x6bd098;                           // 0x006bd088: beqz $v1, 0x6bd098
    /* nop */                                                   // 0x006bd08c: nop 
    goto label_0x6bd09c;                                        // 0x006bd090: b 0x6bd09c
    v1 = *(uint8_t*)((v1) + 2);                                 // 0x006bd094: lbu $v1, 2($v1)
label_0x6bd098:
    v1 = 0;                                                     // 0x006bd098: move $v1, $zero
label_0x6bd09c:
    a0 = v1 & 0xff;                                             // 0x006bd09c: andi $a0, $v1, 0xff
    v1 = *(uint8_t*)(s1);                                       // 0x006bd0a0: lbu $v1, 0($s1)
    a0 = a0 & 1;                                                // 0x006bd0a4: andi $a0, $a0, 1
    a0 = a0 << 7;                                               // 0x006bd0a8: sll $a0, $a0, 7
    a0 = a0 & 0xff;                                             // 0x006bd0ac: andi $a0, $a0, 0xff
    v1 = v1 | a0;                                               // 0x006bd0b0: or $v1, $v1, $a0
    *(uint8_t*)(s1) = v1;                                       // 0x006bd0b4: sb $v1, 0($s1)
    a1 = *(uint8_t*)((s2) + 0xc8c);                             // 0x006bd0b8: lbu $a1, 0xc8c($s2)
    v1 = *(uint8_t*)((s1) + 0x4c);                              // 0x006bd0bc: lbu $v1, 0x4c($s1)
    if (v1 != a1) goto label_0x6bd0dc;                          // 0x006bd0c0: bne $v1, $a1, 0x6bd0dc
    /* nop */                                                   // 0x006bd0c4: nop 
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x006bd0c8: lbu $a0, 3($s2)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bd0cc: lw $v1, -0x5ec4($gp)
    a0 = a0 << 1;                                               // 0x006bd0d0: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x006bd0d4: addu $v1, $v1, $a0
    *(uint16_t*)((v1) + 0x304c) = a1;                           // 0x006bd0d8: sh $a1, 0x304c($v1)
label_0x6bd0dc:
    s0 = s0 + 1;                                                // 0x006bd0dc: addiu $s0, $s0, 1
    v1 = (s0 < 0x20) ? 1 : 0;                                   // 0x006bd0e0: slti $v1, $s0, 0x20
    if (v1 != 0) goto label_0x6bd008;                           // 0x006bd0e4: bnez $v1, 0x6bd008
    s1 = s1 + 0x98;                                             // 0x006bd0e8: addiu $s1, $s1, 0x98
label_0x6bd0ec:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bd0ec: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006bd0f0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006bd0f4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bd0f8: lq $s0, 0($sp)
    return;                                                     // 0x006bd0fc: jr $ra
    sp = sp + 0x40;                                             // 0x006bd100: addiu $sp, $sp, 0x40
}