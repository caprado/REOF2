void func_006296b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006296b0: addiu $sp, $sp, -0x10
    a3 = a2;                                                    // 0x006296b4: move $a3, $a2
    *(uint64_t*)(sp) = ra;                                      // 0x006296b8: sd $ra, 0($sp)
    a2 = *(uint8_t*)((a0) + 0x550);                             // 0x006296bc: lbu $a2, 0x550($a0)
    if (a2 != 0) goto label_0x6296d4;                           // 0x006296c0: bnez $a2, 0x6296d4
    /* nop */                                                   // 0x006296c4: nop 
    v1 = *(uint8_t*)((a0) + 0x33);                              // 0x006296c8: lbu $v1, 0x33($a0)
    if (v1 == 0) goto label_0x6296ec;                           // 0x006296cc: beqz $v1, 0x6296ec
    /* nop */                                                   // 0x006296d0: nop 
label_0x6296d4:
    t2 = *(uint8_t*)((a0) + 0x33);                              // 0x006296d4: lbu $t2, 0x33($a0)
    a2 = a2 & 0xff;                                             // 0x006296d8: andi $a2, $a2, 0xff
    t0 = 1;                                                     // 0x006296dc: addiu $t0, $zero, 1
    t1 = 0;                                                     // 0x006296e0: move $t1, $zero
    func_001b8b40();  // 1b8b40                                 // 0x006296e4: jal 0x1b8b40
    a0 = 0xc;                                                   // 0x006296e8: addiu $a0, $zero, 0xc
label_0x6296ec:
    ra = *(int64_t*)(sp);                                       // 0x006296ec: ld $ra, 0($sp)
    return;                                                     // 0x006296f0: jr $ra
    sp = sp + 0x10;                                             // 0x006296f4: addiu $sp, $sp, 0x10
}