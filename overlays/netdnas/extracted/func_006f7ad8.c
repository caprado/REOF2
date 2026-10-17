void func_006f7ad8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x74 << 16;                                            // 0x006f7ad8: lui $v1, 0x74
    t5 = a0;                                                    // 0x006f7adc: move $t5, $a0
    a0 = g_00744e58;  // Global at 0x00744e58                   // 0x006f7ae0: lw $a0, 0x4e58($v1)
    t3 = a1;                                                    // 0x006f7ae4: move $t3, $a1
    t4 = a2;                                                    // 0x006f7ae8: move $t4, $a2
    sp = sp + -0x10;                                            // 0x006f7aec: addiu $sp, $sp, -0x10
    t1 = a3;                                                    // 0x006f7af0: move $t1, $a3
    t2 = t0;                                                    // 0x006f7af4: move $t2, $t0
    v0 = a0 + 1;                                                // 0x006f7af8: addiu $v0, $a0, 1
    a1 = 0x74 << 16;                                            // 0x006f7afc: lui $a1, 0x74
    *(uint64_t*)(sp) = ra;                                      // 0x006f7b00: sd $ra, 0($sp)
    a1 = 0x00744e5c;  // a1 + 0x4e5c                            // 0x006f7b04: addiu $a1, $a1, 0x4e5c
    g_00744e58 = v0;  // Global at 0x00744e58                   // 0x006f7b08: sw $v0, 0x4e58($v1)
    a2 = t5;                                                    // 0x006f7b0c: move $a2, $t5
    a3 = t3;                                                    // 0x006f7b10: move $a3, $t3
    func_006d4878();  // 6d4878                                 // 0x006f7b14: jal 0x6d4878
    t0 = t4;                                                    // 0x006f7b18: move $t0, $t4
    ra = *(int64_t*)(sp);                                       // 0x006f7b1c: ld $ra, 0($sp)
    return;                                                     // 0x006f7b20: jr $ra
    sp = sp + 0x10;                                             // 0x006f7b24: addiu $sp, $sp, 0x10
}