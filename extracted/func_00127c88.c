void func_00127c88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x1f << 16;                                            // 0x00127c88: lui $v0, 0x1f
    t2 = t2 << 0x10;                                            // 0x00127c8c: sll $t2, $t2, 0x10
    t3 = t3 << 0x10;                                            // 0x00127c90: sll $t3, $t3, 0x10
    v1 = g_001f2da8;  // Global at 0x001f2da8                   // 0x00127c94: lw $v1, 0x2da8($v0)
    sp = sp + -0x30;                                            // 0x00127c98: addiu $sp, $sp, -0x30
    t4 = t2 >> 0x10;                                            // 0x00127c9c: sra $t4, $t2, 0x10
    t5 = t3 >> 0x10;                                            // 0x00127ca0: sra $t5, $t3, 0x10
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00127ca4: sd $ra, 0x20($sp)
    t2 = t4;                                                    // 0x00127ca8: move $t2, $t4
    t3 = t5;                                                    // 0x00127cac: move $t3, $t5
    t6 = *(int32_t*)((sp) + 0x30);                              // 0x00127cb0: lw $t6, 0x30($sp)
    t7 = *(int16_t*)((sp) + 0x38);                              // 0x00127cb4: lh $t7, 0x38($sp)
    if (v1 != 0) goto label_0x127cd8;                           // 0x00127cb8: bnez $v1, 0x127cd8
    v0 = *(int16_t*)((sp) + 0x40);                              // 0x00127cbc: lh $v0, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00127cc0: ld $ra, 0x20($sp)
    *(uint32_t*)((sp) + 0x40) = v0;                             // 0x00127cc4: sw $v0, 0x40($sp)
    *(uint32_t*)((sp) + 0x38) = t7;                             // 0x00127cc8: sw $t7, 0x38($sp)
    return func_00127940();  // Tail call                       // 0x00127ccc: j 0x127940
    sp = sp + 0x30;                                             // 0x00127cd0: addiu $sp, $sp, 0x30
    /* nop */                                                   // 0x00127cd4: nop 
label_0x127cd8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00127cd8: ld $ra, 0x20($sp)
    t2 = t4;                                                    // 0x00127cdc: move $t2, $t4
    t3 = t5;                                                    // 0x00127ce0: move $t3, $t5
    *(uint32_t*)((sp) + 0x40) = v0;                             // 0x00127ce4: sw $v0, 0x40($sp)
    *(uint32_t*)((sp) + 0x30) = t6;                             // 0x00127ce8: sw $t6, 0x30($sp)
    *(uint32_t*)((sp) + 0x38) = t7;                             // 0x00127cec: sw $t7, 0x38($sp)
    return func_00127578();  // Tail call                       // 0x00127cf0: j 0x127578
    sp = sp + 0x30;                                             // 0x00127cf4: addiu $sp, $sp, 0x30
}