void func_0055a630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 & 0xffff;                                           // 0x0055a630: andi $v0, $a0, 0xffff
    sp = sp + -0x10;                                            // 0x0055a634: addiu $sp, $sp, -0x10
    v1 = v0 + -1;                                               // 0x0055a638: addiu $v1, $v0, -1
    a0 = a1;                                                    // 0x0055a63c: move $a0, $a1
    v0 = 0x164;                                                 // 0x0055a640: addiu $v0, $zero, 0x164
    *(uint64_t*)(sp) = ra;                                      // 0x0055a644: sd $ra, 0($sp)
    v1 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x0055a648: mult $v1, $v1, $v0
    v0 = 0x63 << 16;                                            // 0x0055a64c: lui $v0, 0x63
    v0 = 0x00637cc0;  // v0 + 0x7cc0                            // 0x0055a650: addiu $v0, $v0, 0x7cc0
    v0 = v0 + v1;                                               // 0x0055a654: addu $v0, $v0, $v1
    func_0010ac68();  // 10ac68                                 // 0x0055a658: jal 0x10ac68
    a1 = v0 + 0x6b82;                                           // 0x0055a65c: addiu $a1, $v0, 0x6b82
    ra = *(int64_t*)(sp);                                       // 0x0055a660: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0055a664: move $v0, $zero
    return;                                                     // 0x0055a668: jr $ra
    sp = sp + 0x10;                                             // 0x0055a66c: addiu $sp, $sp, 0x10
}