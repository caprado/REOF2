void func_006d3c70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d3c70: addiu $sp, $sp, -0x10
    if (t0 >= 0) goto label_0x6d3c80;                           // 0x006d3c74: bgez $t0, 0x6d3c80
    *(uint64_t*)(sp) = ra;                                      // 0x006d3c78: sd $ra, 0($sp)
    t0 = *(int32_t*)((a0) + 4);                                 // 0x006d3c7c: lw $t0, 4($a0)
label_0x6d3c80:
    if (t0 == 0) goto label_0x6d3c98;                           // 0x006d3c80: beqz $t0, 0x6d3c98
    /* nop */                                                   // 0x006d3c84: nop 
    func_006d3cb0();  // 6d3cb0                                 // 0x006d3c88: jal 0x6d3cb0
    /* nop */                                                   // 0x006d3c8c: nop 
    goto label_0x6d3ca4;                                        // 0x006d3c90: b 0x6d3ca4
    ra = *(int64_t*)(sp);                                       // 0x006d3c94: ld $ra, 0($sp)
label_0x6d3c98:
    func_006d3d30();  // 6d3d30                                 // 0x006d3c98: jal 0x6d3d30
    /* nop */                                                   // 0x006d3c9c: nop 
    ra = *(int64_t*)(sp);                                       // 0x006d3ca0: ld $ra, 0($sp)
label_0x6d3ca4:
    return;                                                     // 0x006d3ca4: jr $ra
    sp = sp + 0x10;                                             // 0x006d3ca8: addiu $sp, $sp, 0x10
}