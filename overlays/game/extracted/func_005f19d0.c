void func_005f19d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005f19d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005f19d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f19d8: sq $s0, 0($sp)
    a1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f19dc: lw $a1, -0x5fe4($gp)
    s0 = a0;                                                    // 0x005f19e0: move $s0, $a0
    v1 = *(int16_t*)((a1) + 0x60);                              // 0x005f19e4: lh $v1, 0x60($a1)
    if (v1 == 0) goto label_0x5f19f8;                           // 0x005f19e8: beqz $v1, 0x5f19f8
    a2 = a1 + 0x60;                                             // 0x005f19ec: addiu $a2, $a1, 0x60
    func_0055ef20();  // 55ef20                                 // 0x005f19f0: jal 0x55ef20
    a1 = *(uint8_t*)((a1) + 0x71);                              // 0x005f19f4: lbu $a1, 0x71($a1)
label_0x5f19f8:
    a0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f19f8: lw $a0, -0x5fe4($gp)
    v1 = *(int16_t*)((a0) + 0x72);                              // 0x005f19fc: lh $v1, 0x72($a0)
    if (v1 == 0) goto label_0x5f1a14;                           // 0x005f1a00: beqz $v1, 0x5f1a14
    a2 = a0 + 0x72;                                             // 0x005f1a04: addiu $a2, $a0, 0x72
    a1 = *(uint8_t*)((a0) + 0x83);                              // 0x005f1a08: lbu $a1, 0x83($a0)
    func_0055ef20();  // 55ef20                                 // 0x005f1a0c: jal 0x55ef20
    a0 = s0;                                                    // 0x005f1a10: move $a0, $s0
label_0x5f1a14:
    a0 = *(uint8_t*)((s0) + 0x174);                             // 0x005f1a14: lbu $a0, 0x174($s0)
    v1 = 1;                                                     // 0x005f1a18: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5f1a34;                          // 0x005f1a1c: beq $a0, $v1, 0x5f1a34
    /* nop */                                                   // 0x005f1a20: nop 
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f1a24: lw $v1, -0x5fe4($gp)
    *(uint16_t*)((v1) + 0x60) = 0;                              // 0x005f1a28: sh $zero, 0x60($v1)
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f1a2c: lw $v1, -0x5fe4($gp)
    *(uint16_t*)((v1) + 0x72) = 0;                              // 0x005f1a30: sh $zero, 0x72($v1)
label_0x5f1a34:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f1a34: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005f1a38: lq $s0, 0($sp)
    return;                                                     // 0x005f1a3c: jr $ra
    sp = sp + 0x20;                                             // 0x005f1a40: addiu $sp, $sp, 0x20
}