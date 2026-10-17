void func_00164240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00164240: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00164244: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00164248: sd $ra, 8($sp)
    func_00130b00();  // 130b00                                 // 0x0016424c: jal 0x130b00
    s0 = a1;                                                    // 0x00164250: move $s0, $a1
    *(uint32_t*)(s0) = v0;                                      // 0x00164254: sw $v0, 0($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00164258: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0016425c: ld $s0, 0($sp)
    return;                                                     // 0x00164260: jr $ra
    sp = sp + 0x10;                                             // 0x00164264: addiu $sp, $sp, 0x10
}