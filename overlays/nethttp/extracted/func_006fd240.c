void func_006fd240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fd240: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006fd244: sd $ra, 0($sp)
    func_006d8248();  // 6d8248                                 // 0x006fd248: jal 0x6d8248
    /* nop */                                                   // 0x006fd24c: nop 
    a0 = v0;                                                    // 0x006fd250: move $a0, $v0
    v0 = -1;                                                    // 0x006fd254: addiu $v0, $zero, -1
    if (a0 == v0) goto label_0x6fd26c;                          // 0x006fd258: beq $a0, $v0, 0x6fd26c
    ra = *(int64_t*)(sp);                                       // 0x006fd25c: ld $ra, 0($sp)
    func_006fd278();  // 6fd278                                 // 0x006fd260: jal 0x6fd278
    /* nop */                                                   // 0x006fd264: nop 
    ra = *(int64_t*)(sp);                                       // 0x006fd268: ld $ra, 0($sp)
label_0x6fd26c:
    return;                                                     // 0x006fd26c: jr $ra
    sp = sp + 0x10;                                             // 0x006fd270: addiu $sp, $sp, 0x10
}