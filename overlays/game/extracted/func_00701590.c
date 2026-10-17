void func_00701590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00701590: addiu $sp, $sp, -0x40
    a1 = (int64_t)a1 << 0x38;                                   // 0x00701594: dsll32 $a1, $a1, 0x18
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00701598: sd $ra, 0x20($sp)
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0070159c: dsra32 $a1, $a1, 0x18
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007015a0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007015a4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007015a8: move $s1, $a0
    s0 = a2;                                                    // 0x007015ac: move $s0, $a2
    a2 = *(int8_t*)((a0) + 0x1e2);                              // 0x007015b0: lb $a2, 0x1e2($a0)
    func_005ce480();  // 5ce480                                 // 0x007015b4: jal 0x5ce480
    a0 = sp + 0x30;                                             // 0x007015b8: addiu $a0, $sp, 0x30
    func_001ae5c0();  // 1ae5c0                                 // 0x007015bc: jal 0x1ae5c0
    a0 = 1;                                                     // 0x007015c0: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x007015c4: andi $v0, $v0, 0xffff
    a0 = s1;                                                    // 0x007015c8: move $a0, $s1
    v0 = v0 & 7;                                                // 0x007015cc: andi $v0, $v0, 7
    a1 = s0;                                                    // 0x007015d0: move $a1, $s0
    a3 = (int64_t)v0 << 0x30;                                   // 0x007015d4: dsll32 $a3, $v0, 0x10
    a2 = 0x23;                                                  // 0x007015d8: addiu $a2, $zero, 0x23
    func_0057b3c0();  // 57b3c0                                 // 0x007015dc: jal 0x57b3c0
    a3 = (int64_t)a3 >> 0x30;                                   // 0x007015e0: dsra32 $a3, $a3, 0x10
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007015e4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007015e8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007015ec: lq $s0, 0($sp)
    return;                                                     // 0x007015f0: jr $ra
    sp = sp + 0x40;                                             // 0x007015f4: addiu $sp, $sp, 0x40
}