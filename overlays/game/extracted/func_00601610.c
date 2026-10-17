void func_00601610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00601610: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00601614: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00601618: sd $ra, 0x10($sp)
    v0 = 0x2e;                                                  // 0x0060161c: addiu $v0, $zero, 0x2e
    *(vec128_t*)(sp) = s0;                                      // 0x00601620: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00601624: sb $v1, 8($a0)
    s0 = a0;                                                    // 0x00601628: move $s0, $a0
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x0060162c: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00601630: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00601634: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00601638: sb $zero, 0xb($a0)
    a0 = 3;                                                     // 0x0060163c: addiu $a0, $zero, 3
    v1 = 1;                                                     // 0x00601640: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xb) = a0;                               // 0x00601644: sb $a0, 0xb($s0)
    *(uint8_t*)((s0) + 0xbe8) = v1;                             // 0x00601648: sb $v1, 0xbe8($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060164c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00601650: lq $s0, 0($sp)
    return;                                                     // 0x00601654: jr $ra
    sp = sp + 0x20;                                             // 0x00601658: addiu $sp, $sp, 0x20
}