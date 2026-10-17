void func_005593b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 & 0xffff;                                           // 0x005593b0: andi $v0, $a0, 0xffff
    sp = sp + -0x10;                                            // 0x005593b4: addiu $sp, $sp, -0x10
    v1 = v0 + -1;                                               // 0x005593b8: addiu $v1, $v0, -1
    a0 = a1;                                                    // 0x005593bc: move $a0, $a1
    v0 = 0x164;                                                 // 0x005593c0: addiu $v0, $zero, 0x164
    *(uint64_t*)(sp) = ra;                                      // 0x005593c4: sd $ra, 0($sp)
    v1 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005593c8: mult $v1, $v1, $v0
    v0 = 0x63 << 16;                                            // 0x005593cc: lui $v0, 0x63
    v0 = 0x00637cc0;  // v0 + 0x7cc0                            // 0x005593d0: addiu $v0, $v0, 0x7cc0
    v0 = v0 + v1;                                               // 0x005593d4: addu $v0, $v0, $v1
    func_0010ac68();  // 10ac68                                 // 0x005593d8: jal 0x10ac68
    a1 = v0 + 0x48be;                                           // 0x005593dc: addiu $a1, $v0, 0x48be
    ra = *(int64_t*)(sp);                                       // 0x005593e0: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x005593e4: move $v0, $zero
    return;                                                     // 0x005593e8: jr $ra
    sp = sp + 0x10;                                             // 0x005593ec: addiu $sp, $sp, 0x10
}