void func_00702b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00702b90: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00702b94: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00702b98: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 0xd51);                              // 0x00702b9c: lb $v1, 0xd51($a0)
    if (v1 != 0) goto label_0x702bb4;                           // 0x00702ba0: bnez $v1, 0x702bb4
    s0 = a0;                                                    // 0x00702ba4: move $s0, $a0
    *(uint16_t*)((s0) + 0xd2c) = 0;                             // 0x00702ba8: sh $zero, 0xd2c($s0)
    goto label_0x702bf8;                                        // 0x00702bac: b 0x702bf8
    *(uint16_t*)((s0) + 0xd3e) = 0;                             // 0x00702bb0: sh $zero, 0xd3e($s0)
label_0x702bb4:
    v1 = *(int16_t*)((s0) + 0xd2c);                             // 0x00702bb4: lh $v1, 0xd2c($s0)
    if (v1 == 0) goto label_0x702bdc;                           // 0x00702bb8: beqz $v1, 0x702bdc
    /* nop */                                                   // 0x00702bbc: nop 
    a1 = *(uint8_t*)((s0) + 0xd3d);                             // 0x00702bc0: lbu $a1, 0xd3d($s0)
    func_0055ef50();  // 55ef50                                 // 0x00702bc4: jal 0x55ef50
    a2 = s0 + 0xd2c;                                            // 0x00702bc8: addiu $a2, $s0, 0xd2c
    a0 = s0;                                                    // 0x00702bcc: move $a0, $s0
    a1 = 4;                                                     // 0x00702bd0: addiu $a1, $zero, 4
    func_0055ef50();  // 55ef50                                 // 0x00702bd4: jal 0x55ef50
    a2 = s0 + 0xd2c;                                            // 0x00702bd8: addiu $a2, $s0, 0xd2c
label_0x702bdc:
    v1 = *(int16_t*)((s0) + 0xd3e);                             // 0x00702bdc: lh $v1, 0xd3e($s0)
    if (v1 == 0) goto label_0x702bf8;                           // 0x00702be0: beqz $v1, 0x702bf8
    /* nop */                                                   // 0x00702be4: nop 
    a1 = *(uint8_t*)((s0) + 0xd4f);                             // 0x00702be8: lbu $a1, 0xd4f($s0)
    a0 = s0;                                                    // 0x00702bec: move $a0, $s0
    func_0055ef50();  // 55ef50                                 // 0x00702bf0: jal 0x55ef50
    a2 = s0 + 0xd3e;                                            // 0x00702bf4: addiu $a2, $s0, 0xd3e
label_0x702bf8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00702bf8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00702bfc: lq $s0, 0($sp)
    return;                                                     // 0x00702c00: jr $ra
    sp = sp + 0x20;                                             // 0x00702c04: addiu $sp, $sp, 0x20
}