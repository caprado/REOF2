void func_005cbff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cbff0: addiu $sp, $sp, -0x20
    a0 = 0x60 << 16;                                            // 0x005cbff4: lui $a0, 0x60
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cbff8: sd $ra, 0x10($sp)
    a0 = 0x005fd380;  // a0 + -0x2c80                           // 0x005cbffc: addiu $a0, $a0, -0x2c80
    *(vec128_t*)(sp) = s0;                                      // 0x005cc000: sq $s0, 0($sp)
    v0 = *(uint8_t*)(a1);                                       // 0x005cc004: lbu $v0, 0($a1)
    s0 = a1;                                                    // 0x005cc008: move $s0, $a1
    v0 = v0 + 1;                                                // 0x005cc00c: addiu $v0, $v0, 1
    *(uint8_t*)(a1) = v0;                                       // 0x005cc010: sb $v0, 0($a1)
    *(uint8_t*)((a1) + 1) = 0;                                  // 0x005cc014: sb $zero, 1($a1)
    func_005b2510();  // 5b2510                                 // 0x005cc018: jal 0x5b2510
    a1 = 0x32;                                                  // 0x005cc01c: addiu $a1, $zero, 0x32
    func_00549240();  // 549240                                 // 0x005cc020: jal 0x549240
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005cc024: sh $v0, 8($s0)
    a0 = s0;                                                    // 0x005cc028: move $a0, $s0
    func_005cc920();  // 5cc920                                 // 0x005cc02c: jal 0x5cc920
    a1 = 0;                                                     // 0x005cc030: move $a1, $zero
    a3 = *(int8_t*)((s0) + 8);                                  // 0x005cc034: lb $a3, 8($s0)
    a2 = s0;                                                    // 0x005cc038: move $a2, $s0
    a0 = 0x23;                                                  // 0x005cc03c: addiu $a0, $zero, 0x23
    func_0054f460();  // 54f460                                 // 0x005cc040: jal 0x54f460
    a1 = 0;                                                     // 0x005cc044: move $a1, $zero
    func_005cbc50();  // 5cbc50                                 // 0x005cc048: jal 0x5cbc50
    /* nop */                                                   // 0x005cc04c: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cc050: ld $ra, 0x10($sp)
    v0 = -1;                                                    // 0x005cc054: addiu $v0, $zero, -1
    s0 = *(vec128_t*)(sp);                                      // 0x005cc058: lq $s0, 0($sp)
    return;                                                     // 0x005cc05c: jr $ra
    sp = sp + 0x20;                                             // 0x005cc060: addiu $sp, $sp, 0x20
}