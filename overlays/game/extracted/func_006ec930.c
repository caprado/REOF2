void func_006ec930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006ec930: addiu $sp, $sp, -0x90
    a2 = 0;                                                     // 0x006ec934: move $a2, $zero
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ec938: sd $ra, 0x30($sp)
    a3 = sp + 0x8f;                                             // 0x006ec93c: addiu $a3, $sp, 0x8f
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006ec940: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ec944: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006ec948: move $s2, $a1
    s1 = a0;                                                    // 0x006ec94c: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006ec950: sq $s0, 0($sp)
    a1 = s2 + 8;                                                // 0x006ec954: addiu $a1, $s2, 8
    a0 = sp + 0x80;                                             // 0x006ec958: addiu $a0, $sp, 0x80
    func_006f0260();  // 6f0260                                 // 0x006ec95c: jal 0x6f0260
    *(uint8_t*)((sp) + 0x8f) = 0;                               // 0x006ec960: sb $zero, 0x8f($sp)
    a2 = *(int8_t*)((sp) + 0x8f);                               // 0x006ec964: lb $a2, 0x8f($sp)
    a0 = sp + 0x40;                                             // 0x006ec968: addiu $a0, $sp, 0x40
    a1 = v0;                                                    // 0x006ec96c: move $a1, $v0
    a3 = 4;                                                     // 0x006ec970: addiu $a3, $zero, 4
    func_006f00c0();  // 6f00c0                                 // 0x006ec974: jal 0x6f00c0
    t0 = sp + 0x8f;                                             // 0x006ec978: addiu $t0, $sp, 0x8f
    s0 = v0;                                                    // 0x006ec97c: move $s0, $v0
    a0 = s1;                                                    // 0x006ec980: move $a0, $s1
    v0 = *(uint8_t*)((s2) + 0x17);                              // 0x006ec984: lbu $v0, 0x17($s2)
    *(uint8_t*)((s1) + 7) = v0;                                 // 0x006ec988: sb $v0, 7($s1)
    v0 = *(uint8_t*)((s2) + 0x18);                              // 0x006ec98c: lbu $v0, 0x18($s2)
    *(uint8_t*)((s1) + 0x45) = v0;                              // 0x006ec990: sb $v0, 0x45($s1)
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006ec994: lw $v0, 0x40($sp)
    func_006efe00();  // 6efe00                                 // 0x006ec998: jal 0x6efe00
    *(uint8_t*)((s1) + 0x20) = v0;                              // 0x006ec99c: sb $v0, 0x20($s1)
    if (v0 != 0) goto label_0x6ec9b0;                           // 0x006ec9a0: bnez $v0, 0x6ec9b0
    s1 = v0;                                                    // 0x006ec9a4: move $s1, $v0
    goto label_0x6eca4c;                                        // 0x006ec9a8: b 0x6eca4c
    v0 = 0;                                                     // 0x006ec9ac: move $v0, $zero
label_0x6ec9b0:
    v0 = *(uint8_t*)((s2) + 0x16);                              // 0x006ec9b0: lbu $v0, 0x16($s2)
    a1 = 0;                                                     // 0x006ec9b4: move $a1, $zero
    *(uint8_t*)((s1) + 0xb) = v0;                               // 0x006ec9b8: sb $v0, 0xb($s1)
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006ec9bc: lw $v0, 0x40($sp)
    *(uint8_t*)((s1) + 0xbbb) = v0;                             // 0x006ec9c0: sb $v0, 0xbbb($s1)
label_0x6ec9c4:
    v1 = a1 & 0xffff;                                           // 0x006ec9c4: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006ec9c8: addiu $v0, $a1, 1
    a1 = v0 & 0xffff;                                           // 0x006ec9cc: andi $a1, $v0, 0xffff
    v0 = s2 + v1;                                               // 0x006ec9d0: addu $v0, $s2, $v1
    a0 = *(uint8_t*)(v0);                                       // 0x006ec9d4: lbu $a0, 0($v0)
    v1 = s1 + v1;                                               // 0x006ec9d8: addu $v1, $s1, $v1
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x006ec9dc: slti $v0, $a1, 2
    if (v0 != 0) goto label_0x6ec9c4;                           // 0x006ec9e0: bnez $v0, 0x6ec9c4
    *(uint8_t*)((v1) + 8) = a0;                                 // 0x006ec9e4: sb $a0, 8($v1)
    a1 = 0;                                                     // 0x006ec9e8: move $a1, $zero
label_0x6ec9ec:
    v1 = a1 & 0xffff;                                           // 0x006ec9ec: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006ec9f0: addiu $v0, $a1, 1
    v1 = v1 << 1;                                               // 0x006ec9f4: sll $v1, $v1, 1
    a1 = v0 & 0xffff;                                           // 0x006ec9f8: andi $a1, $v0, 0xffff
    v0 = s2 + v1;                                               // 0x006ec9fc: addu $v0, $s2, $v1
    a0 = *(int16_t*)((v0) + 2);                                 // 0x006eca00: lh $a0, 2($v0)
    v1 = s1 + v1;                                               // 0x006eca04: addu $v1, $s1, $v1
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x006eca08: slti $v0, $a1, 2
    if (v0 != 0) goto label_0x6ec9ec;                           // 0x006eca0c: bnez $v0, 0x6ec9ec
    *(uint16_t*)((v1) + 0xc) = a0;                              // 0x006eca10: sh $a0, 0xc($v1)
    a2 = *(int8_t*)((sp) + 0x8f);                               // 0x006eca14: lb $a2, 0x8f($sp)
    a1 = s0;                                                    // 0x006eca18: move $a1, $s0
    a0 = s1;                                                    // 0x006eca1c: move $a0, $s1
    a3 = sp + 0x8f;                                             // 0x006eca20: addiu $a3, $sp, 0x8f
    t0 = 0;                                                     // 0x006eca24: move $t0, $zero
    func_006f03b0();  // 6f03b0                                 // 0x006eca28: jal 0x6f03b0
    t1 = 4;                                                     // 0x006eca2c: addiu $t1, $zero, 4
    a1 = *(uint8_t*)((s2) + 0x17);                              // 0x006eca30: lbu $a1, 0x17($s2)
    func_006eff00();  // 6eff00                                 // 0x006eca34: jal 0x6eff00
    a0 = s1;                                                    // 0x006eca38: move $a0, $s1
    a0 = s1;                                                    // 0x006eca3c: move $a0, $s1
    func_00614320();  // 614320                                 // 0x006eca40: jal 0x614320
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006eca44: sb $zero, 0xa($s1)
    v0 = s1;                                                    // 0x006eca48: move $v0, $s1
label_0x6eca4c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006eca4c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006eca50: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006eca54: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006eca58: lq $s0, 0($sp)
    return;                                                     // 0x006eca5c: jr $ra
    sp = sp + 0x90;                                             // 0x006eca60: addiu $sp, $sp, 0x90
}