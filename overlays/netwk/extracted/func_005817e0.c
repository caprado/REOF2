void func_005817e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005817e0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005817e4: sd $ra, 0($sp)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005817e8: lw $v1, -0x5d74($gp)
    v0 = *(uint8_t*)((v1) + 0x1120);                            // 0x005817ec: lbu $v0, 0x1120($v1)
    if (v0 == 0) goto label_0x581800;                           // 0x005817f0: beqz $v0, 0x581800
    a1 = v1 + 0x1128;                                           // 0x005817f4: addiu $a1, $v1, 0x1128
    func_00583800();  // 583800                                 // 0x005817f8: jal 0x583800
    a2 = 0x100;                                                 // 0x005817fc: addiu $a2, $zero, 0x100
label_0x581800:
    ra = *(int64_t*)(sp);                                       // 0x00581800: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00581804: move $v0, $zero
    return;                                                     // 0x00581808: jr $ra
    sp = sp + 0x10;                                             // 0x0058180c: addiu $sp, $sp, 0x10
}