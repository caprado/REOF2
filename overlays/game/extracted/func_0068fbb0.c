void func_0068fbb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0068fbb0: addiu $sp, $sp, -0x30
    a2 = 0xff;                                                  // 0x0068fbb4: addiu $a2, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0068fbb8: sd $ra, 0x10($sp)
    a1 = sp + 0x2f;                                             // 0x0068fbbc: addiu $a1, $sp, 0x2f
    *(vec128_t*)(sp) = s0;                                      // 0x0068fbc0: sq $s0, 0($sp)
    func_005f2ba0();  // 5f2ba0                                 // 0x0068fbc4: jal 0x5f2ba0
    s0 = a0;                                                    // 0x0068fbc8: move $s0, $a0
    a1 = *(uint8_t*)((sp) + 0x2f);                              // 0x0068fbcc: lbu $a1, 0x2f($sp)
    func_0068eb50();  // 68eb50                                 // 0x0068fbd0: jal 0x68eb50
    a0 = s0;                                                    // 0x0068fbd4: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0068fbd8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068fbdc: lq $s0, 0($sp)
    return;                                                     // 0x0068fbe0: jr $ra
    sp = sp + 0x30;                                             // 0x0068fbe4: addiu $sp, $sp, 0x30
}