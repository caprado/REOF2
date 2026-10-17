void func_005c5648() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c5648: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005c564c: sd $ra, 0($sp)
    func_005c54f0();  // 5c54f0                                 // 0x005c5650: jal 0x5c54f0
    /* nop */                                                   // 0x005c5654: nop 
    ra = *(int64_t*)(sp);                                       // 0x005c5658: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x005c565c: move $v0, $zero
    return;                                                     // 0x005c5660: jr $ra
    sp = sp + 0x10;                                             // 0x005c5664: addiu $sp, $sp, 0x10
}