void func_005867f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005867f0: addiu $sp, $sp, -0x10
    a1 = 0;                                                     // 0x005867f4: move $a1, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x005867f8: sd $ra, 0($sp)
    a2 = 0x114;                                                 // 0x005867fc: addiu $a2, $zero, 0x114
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586800: lw $v0, -0x5d74($gp)
    func_00107c70();  // 107c70                                 // 0x00586804: jal 0x107c70
    a0 = v0 + 0xdfc;                                            // 0x00586808: addiu $a0, $v0, 0xdfc
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058680c: lw $v1, -0x5d74($gp)
    a1 = -1;                                                    // 0x00586810: addiu $a1, $zero, -1
    a0 = 2;                                                     // 0x00586814: addiu $a0, $zero, 2
    *(uint32_t*)((v1) + 0xe0c) = a1;                            // 0x00586818: sw $a1, 0xe0c($v1)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058681c: lw $v1, -0x5d74($gp)
    *(uint32_t*)((v1) + 0xe08) = a1;                            // 0x00586820: sw $a1, 0xe08($v1)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586824: lw $v1, -0x5d74($gp)
    *(uint16_t*)((v1) + 0xe00) = a0;                            // 0x00586828: sh $a0, 0xe00($v1)
    ra = *(int64_t*)(sp);                                       // 0x0058682c: ld $ra, 0($sp)
    return;                                                     // 0x00586830: jr $ra
    sp = sp + 0x10;                                             // 0x00586834: addiu $sp, $sp, 0x10
}