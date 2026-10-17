void func_00568fd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00568fd0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00568fd4: sd $ra, 0($sp)
    func_0056eec0();  // 56eec0                                 // 0x00568fd8: jal 0x56eec0
    /* nop */                                                   // 0x00568fdc: nop 
    if (v0 != 0) goto label_0x568ff8;                           // 0x00568fe0: bnez $v0, 0x568ff8
    /* nop */                                                   // 0x00568fe4: nop 
    func_0056d930();  // 56d930                                 // 0x00568fe8: jal 0x56d930
    /* nop */                                                   // 0x00568fec: nop 
    goto label_0x56902c;                                        // 0x00568ff0: b 0x56902c
    ra = *(int64_t*)(sp);                                       // 0x00568ff4: ld $ra, 0($sp)
label_0x568ff8:
    func_0056edf0();  // 56edf0                                 // 0x00568ff8: jal 0x56edf0
    /* nop */                                                   // 0x00568ffc: nop 
    if (v0 != 0) goto label_0x569018;                           // 0x00569000: bnez $v0, 0x569018
    a0 = v0;                                                    // 0x00569004: move $a0, $v0
    func_0056d930();  // 56d930                                 // 0x00569008: jal 0x56d930
    /* nop */                                                   // 0x0056900c: nop 
    goto label_0x569028;                                        // 0x00569010: b 0x569028
    /* nop */                                                   // 0x00569014: nop 
label_0x569018:
    func_0056da90();  // 56da90                                 // 0x00569018: jal 0x56da90
    /* nop */                                                   // 0x0056901c: nop 
    func_0056d880();  // 56d880                                 // 0x00569020: jal 0x56d880
    /* nop */                                                   // 0x00569024: nop 
label_0x569028:
    ra = *(int64_t*)(sp);                                       // 0x00569028: ld $ra, 0($sp)
label_0x56902c:
    return;                                                     // 0x0056902c: jr $ra
    sp = sp + 0x10;                                             // 0x00569030: addiu $sp, $sp, 0x10
}