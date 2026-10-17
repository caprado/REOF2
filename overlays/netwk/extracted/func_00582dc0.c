void func_00582dc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00582dc0: addiu $sp, $sp, -0x20
    a2 = 4;                                                     // 0x00582dc4: addiu $a2, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00582dc8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00582dcc: sq $s0, 0($sp)
    func_00587f60();  // 587f60                                 // 0x00582dd0: jal 0x587f60
    s0 = a1;                                                    // 0x00582dd4: move $s0, $a1
    if (v0 >= 0) goto label_0x582de8;                           // 0x00582dd8: bgez $v0, 0x582de8
    /* nop */                                                   // 0x00582ddc: nop 
    goto label_0x582e08;                                        // 0x00582de0: b 0x582e08
    v0 = -1;                                                    // 0x00582de4: addiu $v0, $zero, -1
label_0x582de8:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582de8: lw $v0, -0x5d74($gp)
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x00582dec: sw $zero, 4($v0)
    func_00586860();  // 586860                                 // 0x00582df0: jal 0x586860
    *(uint8_t*)(s0) = 0;                                        // 0x00582df4: sb $zero, 0($s0)
    func_00586aa0();  // 586aa0                                 // 0x00582df8: jal 0x586aa0
    a0 = 4;                                                     // 0x00582dfc: addiu $a0, $zero, 4
    v0 = (v0 < 0) ? 1 : 0;                                      // 0x00582e00: slt $v0, $v0, $zero
    v0 = -v0;                                                   // 0x00582e04: negu $v0, $v0
label_0x582e08:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00582e08: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00582e0c: lq $s0, 0($sp)
    return;                                                     // 0x00582e10: jr $ra
    sp = sp + 0x20;                                             // 0x00582e14: addiu $sp, $sp, 0x20
}