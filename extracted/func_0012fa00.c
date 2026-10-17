void func_0012fa00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0012fa00: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0012fa04: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x0012fa08: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0012fa0c: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x0012fa10: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0012fa14: sd $ra, 0x20($sp)
    func_0010ae00();  // 10ae00                                 // 0x0012fa18: jal 0x10ae00
    a0 = s0;                                                    // 0x0012fa1c: move $a0, $s0
    a0 = s0;                                                    // 0x0012fa20: move $a0, $s0
    a1 = v0;                                                    // 0x0012fa24: move $a1, $v0
    a2 = sp;                                                    // 0x0012fa28: move $a2, $sp
    a3 = sp + 2;                                                // 0x0012fa2c: addiu $a3, $sp, 2
    func_0012d7c0();  // 12d7c0                                 // 0x0012fa30: jal 0x12d7c0
    t0 = sp + 4;                                                // 0x0012fa34: addiu $t0, $sp, 4
    v1 = *(uint16_t*)(sp);                                      // 0x0012fa38: lhu $v1, 0($sp)
    a0 = *(uint16_t*)((sp) + 2);                                // 0x0012fa3c: lhu $a0, 2($sp)
    v0 = *(uint16_t*)((sp) + 4);                                // 0x0012fa40: lhu $v0, 4($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0012fa44: ld $s0, 0x10($sp)
    *(uint16_t*)((s1) + 0x2d0) = v1;                            // 0x0012fa48: sh $v1, 0x2d0($s1)
    *(uint16_t*)((s1) + 0x2d4) = v0;                            // 0x0012fa4c: sh $v0, 0x2d4($s1)
    *(uint16_t*)((s1) + 0x2d2) = a0;                            // 0x0012fa50: sh $a0, 0x2d2($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0012fa54: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0012fa58: ld $s1, 0x18($sp)
    return;                                                     // 0x0012fa5c: jr $ra
    sp = sp + 0x30;                                             // 0x0012fa60: addiu $sp, $sp, 0x30
}