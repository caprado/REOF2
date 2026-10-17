void func_0017db20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0017db20: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0017db24: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x0017db28: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0017db2c: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x0017db30: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0017db34: sd $ra, 0x20($sp)
    a2 = sp;                                                    // 0x0017db38: move $a2, $sp
    *(uint16_t*)(s1) = 0;                                       // 0x0017db3c: sh $zero, 0($s1)
    func_0017d628();  // 17d628                                 // 0x0017db40: jal 0x17d628
    a3 = sp + 4;                                                // 0x0017db44: addiu $a3, $sp, 4
    a0 = s0;                                                    // 0x0017db48: move $a0, $s0
    a1 = *(int32_t*)(sp);                                       // 0x0017db4c: lw $a1, 0($sp)
    a3 = s1;                                                    // 0x0017db50: move $a3, $s1
    func_0017db70();  // 17db70                                 // 0x0017db54: jal 0x17db70
    a2 = *(int32_t*)((sp) + 4);                                 // 0x0017db58: lw $a2, 4($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0017db5c: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0017db60: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017db64: ld $ra, 0x20($sp)
    return;                                                     // 0x0017db68: jr $ra
    sp = sp + 0x30;                                             // 0x0017db6c: addiu $sp, $sp, 0x30
}