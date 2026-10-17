void func_005b5830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b5830: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005b5834: sd $ra, 0($sp)
    v0 = *(int8_t*)(a1);                                        // 0x005b5838: lb $v0, 0($a1)
    v0 = v0 + 1;                                                // 0x005b583c: addiu $v0, $v0, 1
    *(uint8_t*)(a1) = v0;                                       // 0x005b5840: sb $v0, 0($a1)
    *(uint8_t*)((a1) + 7) = 0;                                  // 0x005b5844: sb $zero, 7($a1)
    *(uint8_t*)((a1) + 8) = 0;                                  // 0x005b5848: sb $zero, 8($a1)
    func_00549240();  // 549240                                 // 0x005b584c: jal 0x549240
    *(uint8_t*)((a0) + 0x454) = 0;                              // 0x005b5850: sb $zero, 0x454($a0)
    func_005b5d20();  // 5b5d20                                 // 0x005b5854: jal 0x5b5d20
    /* nop */                                                   // 0x005b5858: nop 
    func_005b5e40();  // 5b5e40                                 // 0x005b585c: jal 0x5b5e40
    /* nop */                                                   // 0x005b5860: nop 
    ra = *(int64_t*)(sp);                                       // 0x005b5864: ld $ra, 0($sp)
    v0 = -1;                                                    // 0x005b5868: addiu $v0, $zero, -1
    return;                                                     // 0x005b586c: jr $ra
    sp = sp + 0x10;                                             // 0x005b5870: addiu $sp, $sp, 0x10
}