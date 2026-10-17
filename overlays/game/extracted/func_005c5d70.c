void func_005c5d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005c5d70: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005c5d74: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c5d78: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c5d7c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005c5d80: move $s2, $a0
    s1 = a1;                                                    // 0x005c5d84: move $s1, $a1
    func_005c5d10();  // 5c5d10                                 // 0x005c5d88: jal 0x5c5d10
    *(vec128_t*)(sp) = s0;                                      // 0x005c5d8c: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x5c5da0;                           // 0x005c5d90: beqz $v0, 0x5c5da0
    /* nop */                                                   // 0x005c5d94: nop 
    goto label_0x5c5de0;                                        // 0x005c5d98: b 0x5c5de0
    v0 = 1;                                                     // 0x005c5d9c: addiu $v0, $zero, 1
label_0x5c5da0:
    v0 = *(uint8_t*)((s2) + 0xc8d);                             // 0x005c5da0: lbu $v0, 0xc8d($s2)
    s0 = s1 & 0xff;                                             // 0x005c5da4: andi $s0, $s1, 0xff
    if (v0 != s0) goto label_0x5c5dc0;                          // 0x005c5da8: bne $v0, $s0, 0x5c5dc0
    a0 = s1;                                                    // 0x005c5dac: move $a0, $s1
    func_00586060();  // 586060                                 // 0x005c5db0: jal 0x586060
    /* nop */                                                   // 0x005c5db4: nop 
    *(uint8_t*)((s2) + 0xc8d) = 0;                              // 0x005c5db8: sb $zero, 0xc8d($s2)
    *(uint16_t*)((s2) + 0xcb8) = 0;                             // 0x005c5dbc: sh $zero, 0xcb8($s2)
label_0x5c5dc0:
    v0 = *(uint8_t*)((s2) + 0xc8c);                             // 0x005c5dc0: lbu $v0, 0xc8c($s2)
    if (v0 != s0) goto label_0x5c5de0;                          // 0x005c5dc4: bne $v0, $s0, 0x5c5de0
    v0 = 0;                                                     // 0x005c5dc8: move $v0, $zero
    func_00586060();  // 586060                                 // 0x005c5dcc: jal 0x586060
    a0 = s1;                                                    // 0x005c5dd0: move $a0, $s1
    *(uint8_t*)((s2) + 0xc8c) = 0;                              // 0x005c5dd4: sb $zero, 0xc8c($s2)
    *(uint16_t*)((s2) + 0xcb8) = 0;                             // 0x005c5dd8: sh $zero, 0xcb8($s2)
    v0 = 0;                                                     // 0x005c5ddc: move $v0, $zero
label_0x5c5de0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005c5de0: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c5de4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c5de8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c5dec: lq $s0, 0($sp)
    return;                                                     // 0x005c5df0: jr $ra
    sp = sp + 0x40;                                             // 0x005c5df4: addiu $sp, $sp, 0x40
}