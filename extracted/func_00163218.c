void func_00163218() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00163218: addiu $sp, $sp, -0x10
    v0 = a1;                                                    // 0x0016321c: move $v0, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x00163220: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00163224: move $s0, $a0
    a1 = s0;                                                    // 0x00163228: move $a1, $s0
    a3 = a2;                                                    // 0x0016322c: move $a3, $a2
    a0 = 2;                                                     // 0x00163230: addiu $a0, $zero, 2
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00163234: sd $ra, 8($sp)
    func_00141918();  // 141918                                 // 0x00163238: jal 0x141918
    a2 = v0;                                                    // 0x0016323c: move $a2, $v0
    v0 = 0x26 << 16;                                            // 0x00163240: lui $v0, 0x26
    ra = *(int64_t*)((sp) + 8);                                 // 0x00163244: ld $ra, 8($sp)
    g_00261ec4 = s0;  // Global at 0x00261ec4                   // 0x00163248: sw $s0, 0x1ec4($v0)
    s0 = *(int64_t*)(sp);                                       // 0x0016324c: ld $s0, 0($sp)
    return;                                                     // 0x00163250: jr $ra
    sp = sp + 0x10;                                             // 0x00163254: addiu $sp, $sp, 0x10
}