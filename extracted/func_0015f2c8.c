void func_0015f2c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0015f2c8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0015f2cc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0015f2d0: sd $ra, 8($sp)
    v0 = *(int32_t*)((a0) + 0x44);                              // 0x0015f2d4: lw $v0, 0x44($a0)
    s0 = *(int32_t*)((a0) + 0x40);                              // 0x0015f2d8: lw $s0, 0x40($a0)
    if (v0 == 0) goto label_0x15f310;                           // 0x0015f2dc: beqz $v0, 0x15f310
    a0 = v0;                                                    // 0x0015f2e0: move $a0, $v0
    func_001643e8();  // 1643e8                                 // 0x0015f2e4: jal 0x1643e8
    /* nop */                                                   // 0x0015f2e8: nop 
    v1 = 3;                                                     // 0x0015f2ec: addiu $v1, $zero, 3
    if (v0 != v1) { s0 = *(int64_t*)(sp); goto label_0x15f314; }  // 0x0015f2f0: bnel $v0, $v1, 0x15f314
    /* (delay slot executed only when the branch above is taken) */  // 0x0015f2f4: ld $s0, 0($sp)
    a0 = s0;                                                    // 0x0015f2f8: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0015f2fc: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0015f300: ld $ra, 8($sp)
    return func_00173be8();  // Tail call                       // 0x0015f304: j 0x173be8
    sp = sp + 0x10;                                             // 0x0015f308: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x0015f30c: nop 
label_0x15f310:
    s0 = *(int64_t*)(sp);                                       // 0x0015f310: ld $s0, 0($sp)
label_0x15f314:
    ra = *(int64_t*)((sp) + 8);                                 // 0x0015f314: ld $ra, 8($sp)
    return;                                                     // 0x0015f318: jr $ra
    sp = sp + 0x10;                                             // 0x0015f31c: addiu $sp, $sp, 0x10
}