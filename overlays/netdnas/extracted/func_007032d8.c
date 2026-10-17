void func_007032d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007032d8: addiu $sp, $sp, -0x10
    a3 = 0;                                                     // 0x007032dc: move $a3, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x007032e0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x007032e4: sd $ra, 8($sp)
    func_00702570();  // 702570                                 // 0x007032e8: jal 0x702570
    s0 = a0;                                                    // 0x007032ec: move $s0, $a0
    a0 = s0 + 0x30;                                             // 0x007032f0: addiu $a0, $s0, 0x30
    a1 = 0;                                                     // 0x007032f4: move $a1, $zero
    func_00714288();  // 714288                                 // 0x007032f8: jal 0x714288
    a2 = 8;                                                     // 0x007032fc: addiu $a2, $zero, 8
    v0 = 0x74 << 16;                                            // 0x00703300: lui $v0, 0x74
    v0 = 0x00745008;  // v0 + 0x5008                            // 0x00703304: addiu $v0, $v0, 0x5008
    ra = *(int64_t*)((sp) + 8);                                 // 0x00703308: ld $ra, 8($sp)
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x0070330c: sw $v0, 0xc($s0)
    s0 = *(int64_t*)(sp);                                       // 0x00703310: ld $s0, 0($sp)
    return;                                                     // 0x00703314: jr $ra
    sp = sp + 0x10;                                             // 0x00703318: addiu $sp, $sp, 0x10
}