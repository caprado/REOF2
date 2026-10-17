void func_005d13c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d13c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d13c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d13c8: sq $s0, 0($sp)
    func_00549240();  // 549240                                 // 0x005d13cc: jal 0x549240
    s0 = a1;                                                    // 0x005d13d0: move $s0, $a1
    a0 = s0;                                                    // 0x005d13d4: move $a0, $s0
    func_005cc920();  // 5cc920                                 // 0x005d13d8: jal 0x5cc920
    a1 = 1;                                                     // 0x005d13dc: addiu $a1, $zero, 1
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x005d13e0: lbu $v0, 1($s0)
    a0 = 0x23;                                                  // 0x005d13e4: addiu $a0, $zero, 0x23
    a1 = 0;                                                     // 0x005d13e8: move $a1, $zero
    v0 = v0 + 1;                                                // 0x005d13ec: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005d13f0: sb $v0, 1($s0)
    *(uint16_t*)((s0) + 0xa) = 0;                               // 0x005d13f4: sh $zero, 0xa($s0)
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x005d13f8: sh $zero, 0xc($s0)
    a3 = *(int8_t*)((s0) + 8);                                  // 0x005d13fc: lb $a3, 8($s0)
    func_0054f460();  // 54f460                                 // 0x005d1400: jal 0x54f460
    a2 = s0;                                                    // 0x005d1404: move $a2, $s0
    func_005cbc50();  // 5cbc50                                 // 0x005d1408: jal 0x5cbc50
    /* nop */                                                   // 0x005d140c: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d1410: ld $ra, 0x10($sp)
    v0 = 0;                                                     // 0x005d1414: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x005d1418: lq $s0, 0($sp)
    return;                                                     // 0x005d141c: jr $ra
    sp = sp + 0x20;                                             // 0x005d1420: addiu $sp, $sp, 0x20
}