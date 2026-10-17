void func_00557640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00557640: addiu $sp, $sp, -0x10
    a0 = 0x64 << 16;                                            // 0x00557644: lui $a0, 0x64
    a2 = 0x67 << 16;                                            // 0x00557648: lui $a2, 0x67
    *(uint64_t*)(sp) = ra;                                      // 0x0055764c: sd $ra, 0($sp)
    a0 = 0x00639450;  // a0 + -0x6bb0                           // 0x00557650: addiu $a0, $a0, -0x6bb0
    a1 = 8;                                                     // 0x00557654: addiu $a1, $zero, 8
    func_005583f0();  // 5583f0                                 // 0x00557658: jal 0x5583f0
    a2 = 0x00671c50;  // a2 + 0x1c50                            // 0x0055765c: addiu $a2, $a2, 0x1c50
    ra = *(int64_t*)(sp);                                       // 0x00557660: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00557664: move $v0, $zero
    return;                                                     // 0x00557668: jr $ra
    sp = sp + 0x10;                                             // 0x0055766c: addiu $sp, $sp, 0x10
}