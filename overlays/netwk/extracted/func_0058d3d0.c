void func_0058d3d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0058d3d0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0058d3d4: sd $ra, 0($sp)
    v0 = g_0024acc0;  // Global at 0x0024acc0 (gp-0x6430)       // 0x0058d3d8: lw $v0, -0x6430($gp)
    v0 = *(int32_t*)((v0) + 0x10);                              // 0x0058d3dc: lw $v0, 0x10($v0)
    v0 = v0 & 0x20;                                             // 0x0058d3e0: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x58d3f8;                           // 0x0058d3e4: beqz $v0, 0x58d3f8
    v0 = 0;                                                     // 0x0058d3e8: move $v0, $zero
    func_0058d390();  // 58d390                                 // 0x0058d3ec: jal 0x58d390
    /* nop */                                                   // 0x0058d3f0: nop 
    v0 = 1;                                                     // 0x0058d3f4: addiu $v0, $zero, 1
label_0x58d3f8:
    ra = *(int64_t*)(sp);                                       // 0x0058d3f8: ld $ra, 0($sp)
    return;                                                     // 0x0058d3fc: jr $ra
    sp = sp + 0x10;                                             // 0x0058d400: addiu $sp, $sp, 0x10
}