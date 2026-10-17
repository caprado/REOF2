void func_006d7538() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d7538: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d753c: sd $s0, 0($sp)
    s0 = 0x70 << 16;                                            // 0x006d7540: lui $s0, 0x70
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d7544: sd $ra, 0x10($sp)
    v0 = g_00705fc0;  // Global at 0x00705fc0                   // 0x006d7548: lw $v0, 0x5fc0($s0)
    if (v0 != 0) goto label_0x6d7570;                           // 0x006d754c: bnez $v0, 0x6d7570
    v0 = 1;                                                     // 0x006d7550: addiu $v0, $zero, 1
    a0 = 0x6d << 16;                                            // 0x006d7554: lui $a0, 0x6d
    a1 = 0x6d << 16;                                            // 0x006d7558: lui $a1, 0x6d
    a0 = 0x006d7780;  // a0 + 0x7780                            // 0x006d755c: addiu $a0, $a0, 0x7780
    func_006d5ed0();  // 6d5ed0                                 // 0x006d7560: jal 0x6d5ed0
    a1 = 0x006d7708;  // a1 + 0x7708                            // 0x006d7564: addiu $a1, $a1, 0x7708
    g_00705fc0 = v0;  // Global at 0x00705fc0                   // 0x006d7568: sw $v0, 0x5fc0($s0)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006d756c: sltu $v0, $zero, $v0
label_0x6d7570:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d7570: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d7574: ld $s0, 0($sp)
    return;                                                     // 0x006d7578: jr $ra
    sp = sp + 0x20;                                             // 0x006d757c: addiu $sp, $sp, 0x20
}