void func_00712720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x712750;                           // 0x00712720: beqz $a0, 0x712750
    v0 = 0;                                                     // 0x00712724: move $v0, $zero
    v0 = *(int32_t*)((a0) + 0x2c);                              // 0x00712728: lw $v0, 0x2c($a0)
    if (v0 != a0) { a0 = 0x212; goto label_0x71274c; }          // 0x0071272c: bnel $v0, $a0, 0x71274c
    /* (delay slot executed only when the branch above is taken) */  // 0x00712730: addiu $a0, $zero, 0x212
    v1 = *(int32_t*)((a0) + 0x28);                              // 0x00712734: lw $v1, 0x28($a0)
    v0 = 0x74 << 16;                                            // 0x00712738: lui $v0, 0x74
    v0 = 0x007467a0;  // v0 + 0x67a0                            // 0x0071273c: addiu $v0, $v0, 0x67a0
    if (v1 == v0) goto label_0x71274c;                          // 0x00712740: beq $v1, $v0, 0x71274c
    a0 = 0;                                                     // 0x00712744: move $a0, $zero
    a0 = 0x212;                                                 // 0x00712748: addiu $a0, $zero, 0x212
label_0x71274c:
    v0 = a0;                                                    // 0x0071274c: move $v0, $a0
label_0x712750:
    return;                                                     // 0x00712750: jr $ra
}