void func_00559fa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 & 0xffff;                                           // 0x00559fa0: andi $v0, $a0, 0xffff
    sp = sp + -0x10;                                            // 0x00559fa4: addiu $sp, $sp, -0x10
    v1 = v0 + -1;                                               // 0x00559fa8: addiu $v1, $v0, -1
    a0 = a1;                                                    // 0x00559fac: move $a0, $a1
    v0 = 0x164;                                                 // 0x00559fb0: addiu $v0, $zero, 0x164
    *(uint64_t*)(sp) = ra;                                      // 0x00559fb4: sd $ra, 0($sp)
    v1 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00559fb8: mult $v1, $v1, $v0
    v0 = 0x63 << 16;                                            // 0x00559fbc: lui $v0, 0x63
    v0 = 0x00637cc0;  // v0 + 0x7cc0                            // 0x00559fc0: addiu $v0, $v0, 0x7cc0
    v0 = v0 + v1;                                               // 0x00559fc4: addu $v0, $v0, $v1
    func_0010ac68();  // 10ac68                                 // 0x00559fc8: jal 0x10ac68
    a1 = v0 + 0x56ea;                                           // 0x00559fcc: addiu $a1, $v0, 0x56ea
    ra = *(int64_t*)(sp);                                       // 0x00559fd0: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00559fd4: move $v0, $zero
    return;                                                     // 0x00559fd8: jr $ra
    sp = sp + 0x10;                                             // 0x00559fdc: addiu $sp, $sp, 0x10
}