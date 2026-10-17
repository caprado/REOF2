void func_0011ede8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x20;                                            // 0x0011ede8: addiu $sp, $sp, -0x20
    v0 = 0x8ca << 16;                                           // 0x0011edec: lui $v0, 0x8ca
    *(uint64_t*)(sp) = s0;                                      // 0x0011edf0: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0011edf4: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0011edf8: sd $ra, 0x10($sp)
    a0 = a1;                                                    // 0x0011edfc: move $a0, $a1
    lo1 = (uint64_t)s0 * v0; hi1 = high32;                      // 0x0011ee00: multu1 $s0, $v0
    lo = (uint64_t)a0 * v0; hi = high32;                        // 0x0011ee04: multu $a0, $v0
    a1 = 0xf << 16;                                             // 0x0011ee08: lui $a1, 0xf
    a1 = 0x000f4240;  // a1 | 0x4240                            // 0x0011ee0c: ori $a1, $a1, 0x4240
    s0 = hi1;                                                   // 0x0011ee10: mfhi1 $s0
    a2 = lo;                                                    // 0x0011ee14: mflo $a2
    s0 = (int64_t)s0 << 0x20;                                   // 0x0011ee18: dsll32 $s0, $s0, 0
    a2 = (int64_t)a2 << 0x20;                                   // 0x0011ee1c: dsll32 $a2, $a2, 0
    a0 = hi;                                                    // 0x0011ee20: mfhi $a0
    a2 = (uint64_t)a2 >> 0x20;                                  // 0x0011ee24: dsrl32 $a2, $a2, 0
    a0 = (int64_t)a0 << 0x20;                                   // 0x0011ee28: dsll32 $a0, $a0, 0
    a0 = a0 | a2;                                               // 0x0011ee2c: or $a0, $a0, $a2
    a2 = lo1;                                                   // 0x0011ee30: mflo1 $a2
    a2 = (int64_t)a2 << 0x20;                                   // 0x0011ee34: dsll32 $a2, $a2, 0
    a2 = (uint64_t)a2 >> 0x20;                                  // 0x0011ee38: dsrl32 $a2, $a2, 0
    func_001104e8();  // 1104e8                                 // 0x0011ee3c: jal 0x1104e8
    s0 = s0 | a2;                                               // 0x0011ee40: or $s0, $s0, $a2
    v0 = s0 + v0;  // 64-bit                                    // 0x0011ee44: daddu $v0, $s0, $v0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0011ee48: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0011ee4c: ld $s0, 0($sp)
    return;                                                     // 0x0011ee50: jr $ra
    sp = sp + 0x20;                                             // 0x0011ee54: addiu $sp, $sp, 0x20
}