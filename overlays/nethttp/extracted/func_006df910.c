void func_006df910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x70 << 16;                                            // 0x006df910: lui $v0, 0x70
    sp = sp + -0x10;                                            // 0x006df914: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0x76c0);                            // 0x006df918: lw $v0, 0x76c0($v0)
    if (v0 == 0) goto label_0x6df934;                           // 0x006df91c: beqz $v0, 0x6df934
    *(uint64_t*)(sp) = ra;                                      // 0x006df920: sd $ra, 0($sp)
    /* call function at address in v0 */                        // 0x006df924: jalr $v0
    /* nop */                                                   // 0x006df928: nop 
    goto label_0x6df93c;                                        // 0x006df92c: b 0x6df93c
    ra = *(int64_t*)(sp);                                       // 0x006df930: ld $ra, 0($sp)
label_0x6df934:
    v0 = 0;                                                     // 0x006df934: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006df938: ld $ra, 0($sp)
label_0x6df93c:
    return;                                                     // 0x006df93c: jr $ra
    sp = sp + 0x10;                                             // 0x006df940: addiu $sp, $sp, 0x10
}