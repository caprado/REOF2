void func_00704ad8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00704ad8: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00704adc: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x00704ae0: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x00704ae4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00704ae8: sd $ra, 0x10($sp)
    s0 = *(int32_t*)(s1);                                       // 0x00704aec: lw $s0, 0($s1)
    func_00704c00();  // 704c00                                 // 0x00704af0: jal 0x704c00
    a0 = s0;                                                    // 0x00704af4: move $a0, $s0
    if (v0 != 0) goto label_0x704b10;                           // 0x00704af8: bnez $v0, 0x704b10
    a0 = s0;                                                    // 0x00704afc: move $a0, $s0
    func_0070b220();  // 70b220                                 // 0x00704b00: jal 0x70b220
    *(uint32_t*)((s0) + 0x34) = 0;                              // 0x00704b04: sw $zero, 0x34($s0)
    func_007143c0();  // 7143c0                                 // 0x00704b08: jal 0x7143c0
    a0 = s0;                                                    // 0x00704b0c: move $a0, $s0
label_0x704b10:
    *(uint32_t*)(s1) = 0;                                       // 0x00704b10: sw $zero, 0($s1)
    s0 = *(int64_t*)(sp);                                       // 0x00704b14: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00704b18: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00704b1c: ld $ra, 0x10($sp)
    return;                                                     // 0x00704b20: jr $ra
    sp = sp + 0x20;                                             // 0x00704b24: addiu $sp, $sp, 0x20
}