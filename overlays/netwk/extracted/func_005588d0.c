void func_005588d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005588d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005588d4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005588d8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005588dc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005588e0: move $s1, $a0
    v0 = *(uint16_t*)((a0) + 2);                                // 0x005588e4: lhu $v0, 2($a0)
    s0 = a2;                                                    // 0x005588e8: move $s0, $a2
    a2 = a2 & 0xffff;                                           // 0x005588ec: andi $a2, $a2, 0xffff
    v0 = a0 + v0;                                               // 0x005588f0: addu $v0, $a0, $v0
    func_00107ab8();  // 107ab8                                 // 0x005588f4: jal 0x107ab8
    a0 = v0 + 0x10;                                             // 0x005588f8: addiu $a0, $v0, 0x10
    v1 = *(uint16_t*)(s1);                                      // 0x005588fc: lhu $v1, 0($s1)
    v1 = v1 + s0;                                               // 0x00558900: addu $v1, $v1, $s0
    *(uint16_t*)(s1) = v1;                                      // 0x00558904: sh $v1, 0($s1)
    v1 = *(uint16_t*)((s1) + 2);                                // 0x00558908: lhu $v1, 2($s1)
    v1 = v1 + s0;                                               // 0x0055890c: addu $v1, $v1, $s0
    *(uint16_t*)((s1) + 2) = v1;                                // 0x00558910: sh $v1, 2($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00558914: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00558918: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055891c: lq $s0, 0($sp)
    return;                                                     // 0x00558920: jr $ra
    sp = sp + 0x30;                                             // 0x00558924: addiu $sp, $sp, 0x30
}