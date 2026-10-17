void func_005580f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005580f0: addiu $sp, $sp, -0x20
    a0 = 0x67 << 16;                                            // 0x005580f4: lui $a0, 0x67
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005580f8: sd $ra, 0x10($sp)
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005580fc: addiu $a0, $a0, 0x2260
    a1 = 4;                                                     // 0x00558100: addiu $a1, $zero, 4
    func_00558650();  // 558650                                 // 0x00558104: jal 0x558650
    *(vec128_t*)(sp) = s0;                                      // 0x00558108: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x0055810c: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x00558110: andi $s0, $v0, 0xffff
    func_00558800();  // 558800                                 // 0x00558114: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558118: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055811c: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x00558120: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558124: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x00558128: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055812c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00558130: lq $s0, 0($sp)
    return;                                                     // 0x00558134: jr $ra
    sp = sp + 0x20;                                             // 0x00558138: addiu $sp, $sp, 0x20
}