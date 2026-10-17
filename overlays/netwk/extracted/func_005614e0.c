void func_005614e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005614e0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005614e4: sd $ra, 0($sp)
    func_00576140();  // 576140                                 // 0x005614e8: jal 0x576140
    /* nop */                                                   // 0x005614ec: nop 
    func_0056fd20();  // 56fd20                                 // 0x005614f0: jal 0x56fd20
    /* nop */                                                   // 0x005614f4: nop 
    func_005612e0();  // 5612e0                                 // 0x005614f8: jal 0x5612e0
    /* nop */                                                   // 0x005614fc: nop 
    v1 = g_0024b394;  // Global at 0x0024b394 (gp-0x5d5c)       // 0x00561500: lbu $v1, -0x5d5c($gp)
    v0 = 0x5e << 16;                                            // 0x00561504: lui $v0, 0x5e
    v0 = 0x005e0828;  // v0 + 0x828                             // 0x00561508: addiu $v0, $v0, 0x828
    v1 = v1 << 2;                                               // 0x0056150c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00561510: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00561514: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00561518: jalr $v0
    /* nop */                                                   // 0x0056151c: nop 
    func_005779d0();  // 5779d0                                 // 0x00561520: jal 0x5779d0
    /* nop */                                                   // 0x00561524: nop 
    ra = *(int64_t*)(sp);                                       // 0x00561528: ld $ra, 0($sp)
    v0 = g_0024b320;  // Global at 0x0024b320 (gp-0x5dd0)       // 0x0056152c: lw $v0, -0x5dd0($gp)
    return;                                                     // 0x00561530: jr $ra
    sp = sp + 0x10;                                             // 0x00561534: addiu $sp, $sp, 0x10
}