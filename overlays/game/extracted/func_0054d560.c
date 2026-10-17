void func_0054d560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054d560: addiu $sp, $sp, -0x20
    v0 = 0x7f;                                                  // 0x0054d564: addiu $v0, $zero, 0x7f
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054d568: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x0054d56c: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0054d570: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0054d574: move $s0, $a0
    func_00634220();  // 634220                                 // 0x0054d578: jal 0x634220
    *(uint8_t*)((a0) + 0xce5) = v0;                             // 0x0054d57c: sb $v0, 0xce5($a0)
    v0 = 0x3c;                                                  // 0x0054d580: addiu $v0, $zero, 0x3c
    v1 = 1;                                                     // 0x0054d584: addiu $v1, $zero, 1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0054d588: sh $v0, 0xc($s0)
    a0 = s0;                                                    // 0x0054d58c: move $a0, $s0
    v0 = 0xd7;                                                  // 0x0054d590: addiu $v0, $zero, 0xd7
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0054d594: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0054d598: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0054d59c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0054d5a0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0054d5a4: sb $zero, 0xb($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054d5a8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054d5ac: lq $s0, 0($sp)
    return;                                                     // 0x0054d5b0: jr $ra
    sp = sp + 0x20;                                             // 0x0054d5b4: addiu $sp, $sp, 0x20
}