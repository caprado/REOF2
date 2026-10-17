void func_00559810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 & 0xffff;                                           // 0x00559810: andi $v0, $a0, 0xffff
    sp = sp + -0x10;                                            // 0x00559814: addiu $sp, $sp, -0x10
    v1 = v0 + -1;                                               // 0x00559818: addiu $v1, $v0, -1
    a0 = a1;                                                    // 0x0055981c: move $a0, $a1
    v0 = 0x164;                                                 // 0x00559820: addiu $v0, $zero, 0x164
    *(uint64_t*)(sp) = ra;                                      // 0x00559824: sd $ra, 0($sp)
    v1 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00559828: mult $v1, $v1, $v0
    v0 = 0x63 << 16;                                            // 0x0055982c: lui $v0, 0x63
    v0 = 0x00637cc0;  // v0 + 0x7cc0                            // 0x00559830: addiu $v0, $v0, 0x7cc0
    v0 = v0 + v1;                                               // 0x00559834: addu $v0, $v0, $v1
    func_0010ac68();  // 10ac68                                 // 0x00559838: jal 0x10ac68
    a1 = v0 + 0x4902;                                           // 0x0055983c: addiu $a1, $v0, 0x4902
    ra = *(int64_t*)(sp);                                       // 0x00559840: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00559844: move $v0, $zero
    return;                                                     // 0x00559848: jr $ra
    sp = sp + 0x10;                                             // 0x0055984c: addiu $sp, $sp, 0x10
}