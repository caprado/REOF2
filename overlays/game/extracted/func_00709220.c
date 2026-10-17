void func_00709220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00709220: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00709224: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00709228: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 0xd51);                              // 0x0070922c: lb $v1, 0xd51($a0)
    if (v1 != 0) goto label_0x709244;                           // 0x00709230: bnez $v1, 0x709244
    s0 = a0;                                                    // 0x00709234: move $s0, $a0
    *(uint16_t*)((s0) + 0xd2c) = 0;                             // 0x00709238: sh $zero, 0xd2c($s0)
    goto label_0x709288;                                        // 0x0070923c: b 0x709288
    *(uint16_t*)((s0) + 0xd3e) = 0;                             // 0x00709240: sh $zero, 0xd3e($s0)
label_0x709244:
    v1 = *(int16_t*)((s0) + 0xd2c);                             // 0x00709244: lh $v1, 0xd2c($s0)
    if (v1 == 0) goto label_0x70926c;                           // 0x00709248: beqz $v1, 0x70926c
    /* nop */                                                   // 0x0070924c: nop 
    a1 = *(uint8_t*)((s0) + 0xd3d);                             // 0x00709250: lbu $a1, 0xd3d($s0)
    func_0055ef50();  // 55ef50                                 // 0x00709254: jal 0x55ef50
    a2 = s0 + 0xd2c;                                            // 0x00709258: addiu $a2, $s0, 0xd2c
    a0 = s0;                                                    // 0x0070925c: move $a0, $s0
    a1 = 4;                                                     // 0x00709260: addiu $a1, $zero, 4
    func_0055ef50();  // 55ef50                                 // 0x00709264: jal 0x55ef50
    a2 = s0 + 0xd2c;                                            // 0x00709268: addiu $a2, $s0, 0xd2c
label_0x70926c:
    v1 = *(int16_t*)((s0) + 0xd3e);                             // 0x0070926c: lh $v1, 0xd3e($s0)
    if (v1 == 0) goto label_0x709288;                           // 0x00709270: beqz $v1, 0x709288
    /* nop */                                                   // 0x00709274: nop 
    a1 = *(uint8_t*)((s0) + 0xd4f);                             // 0x00709278: lbu $a1, 0xd4f($s0)
    a0 = s0;                                                    // 0x0070927c: move $a0, $s0
    func_0055ef50();  // 55ef50                                 // 0x00709280: jal 0x55ef50
    a2 = s0 + 0xd3e;                                            // 0x00709284: addiu $a2, $s0, 0xd3e
label_0x709288:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00709288: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070928c: lq $s0, 0($sp)
    return;                                                     // 0x00709290: jr $ra
    sp = sp + 0x20;                                             // 0x00709294: addiu $sp, $sp, 0x20
}