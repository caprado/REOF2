void func_005817a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x005817a0: addiu $sp, $sp, -0x120
    *(uint64_t*)(sp) = ra;                                      // 0x005817a4: sd $ra, 0($sp)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005817a8: lw $v0, -0x5d74($gp)
    v0 = *(uint8_t*)((v0) + 0x1120);                            // 0x005817ac: lbu $v0, 0x1120($v0)
    if (v0 == 0) goto label_0x5817d0;                           // 0x005817b0: beqz $v0, 0x5817d0
    a1 = sp + 0x10;                                             // 0x005817b4: addiu $a1, $sp, 0x10
    func_00583a60();  // 583a60                                 // 0x005817b8: jal 0x583a60
    a2 = 0x100;                                                 // 0x005817bc: addiu $a2, $zero, 0x100
    func_00583c80();  // 583c80                                 // 0x005817c0: jal 0x583c80
    a0 = sp + 0x10;                                             // 0x005817c4: addiu $a0, $sp, 0x10
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005817c8: lw $v1, -0x5d74($gp)
    *(uint32_t*)((v1) + 0x1124) = v0;                           // 0x005817cc: sw $v0, 0x1124($v1)
label_0x5817d0:
    ra = *(int64_t*)(sp);                                       // 0x005817d0: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x005817d4: move $v0, $zero
    return;                                                     // 0x005817d8: jr $ra
    sp = sp + 0x120;                                            // 0x005817dc: addiu $sp, $sp, 0x120
}