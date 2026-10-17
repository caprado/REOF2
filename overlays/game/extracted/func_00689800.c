void func_00689800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00689800: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00689804: sd $ra, 0($sp)
    func_006897a0();  // 6897a0                                 // 0x00689808: jal 0x6897a0
    /* nop */                                                   // 0x0068980c: nop 
    a0 = v0;                                                    // 0x00689810: move $a0, $v0
    if (a0 == 0) goto label_0x68986c;                           // 0x00689814: beqz $a0, 0x68986c
    /* nop */                                                   // 0x00689818: nop 
    v1 = *(int8_t*)(a0);                                        // 0x0068981c: lb $v1, 0($a0)
    if (v1 != 0) goto label_0x689830;                           // 0x00689820: bnez $v1, 0x689830
    /* nop */                                                   // 0x00689824: nop 
    goto label_0x689870;                                        // 0x00689828: b 0x689870
    ra = *(int64_t*)(sp);                                       // 0x0068982c: ld $ra, 0($sp)
label_0x689830:
    v0 = *(int32_t*)((a0) + 0x20);                              // 0x00689830: lw $v0, 0x20($a0)
    at = 0x31 << 16;                                            // 0x00689834: lui $at, 0x31
    v0 = v0 | 1;                                                // 0x00689838: ori $v0, $v0, 1
    *(uint32_t*)((a0) + 0x20) = v0;                             // 0x0068983c: sw $v0, 0x20($a0)
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x00689840: lbu $v1, 1($a0)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x00689844: lhu $v0, 0x37bc($at)
    if (v1 != v0) goto label_0x689864;                          // 0x00689848: bne $v1, $v0, 0x689864
    /* nop */                                                   // 0x0068984c: nop 
    v0 = *(int32_t*)((a0) + 0x2c);                              // 0x00689850: lw $v0, 0x2c($a0)
    if (v0 != 0) goto label_0x689864;                           // 0x00689854: bnez $v0, 0x689864
    /* nop */                                                   // 0x00689858: nop 
    func_00688fe0();  // 688fe0                                 // 0x0068985c: jal 0x688fe0
    /* nop */                                                   // 0x00689860: nop 
label_0x689864:
    func_0068a3b0();  // 68a3b0                                 // 0x00689864: jal 0x68a3b0
    /* nop */                                                   // 0x00689868: nop 
label_0x68986c:
    ra = *(int64_t*)(sp);                                       // 0x0068986c: ld $ra, 0($sp)
label_0x689870:
    return;                                                     // 0x00689870: jr $ra
    sp = sp + 0x10;                                             // 0x00689874: addiu $sp, $sp, 0x10
}