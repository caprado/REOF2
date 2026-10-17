void func_006b9af0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b9af0: addiu $sp, $sp, -0x10
    v0 = 0x74 << 16;                                            // 0x006b9af4: lui $v0, 0x74
    *(uint64_t*)(sp) = s0;                                      // 0x006b9af8: sd $s0, 0($sp)
    s0 = 0x00740704;  // v0 + 0x704                             // 0x006b9afc: addiu $s0, $v0, 0x704
    v1 = g_00740704;  // Global at 0x00740704                   // 0x006b9b00: lw $v1, 0($s0)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b9b04: sd $ra, 8($sp)
    if (v1 < 0) goto label_0x6b9b20;                            // 0x006b9b08: bltz $v1, 0x6b9b20
    a0 = v1;                                                    // 0x006b9b0c: move $a0, $v1
    func_0011f1b8();  // 11f1b8                                 // 0x006b9b10: jal 0x11f1b8
    /* nop */                                                   // 0x006b9b14: nop 
    v1 = -1;                                                    // 0x006b9b18: addiu $v1, $zero, -1
    g_00740704 = v1;  // Global at 0x00740704                   // 0x006b9b1c: sw $v1, 0($s0)
label_0x6b9b20:
    s0 = *(int64_t*)(sp);                                       // 0x006b9b20: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b9b24: ld $ra, 8($sp)
    return;                                                     // 0x006b9b28: jr $ra
    sp = sp + 0x10;                                             // 0x006b9b2c: addiu $sp, $sp, 0x10
}