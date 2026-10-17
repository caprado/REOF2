void func_0012a860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0012a860: addiu $sp, $sp, -0x10
    v0 = 0x1f << 16;                                            // 0x0012a864: lui $v0, 0x1f
    *(uint64_t*)(sp) = s0;                                      // 0x0012a868: sd $s0, 0($sp)
    v0 = 0x001f6af8;  // v0 + 0x6af8                            // 0x0012a86c: addiu $v0, $v0, 0x6af8
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0012a870: sd $ra, 8($sp)
    v1 = g_001f6af8;  // Global at 0x001f6af8                   // 0x0012a874: ld $v1, 0($v0)
    if (v1 != 0) { v0 = 0x1f << 16; goto label_0x12a89c; }      // 0x0012a878: bnezl $v1, 0x12a89c
    /* (delay slot executed only when the branch above is taken) */  // 0x0012a87c: lui $v0, 0x1f
    s0 = v0;                                                    // 0x0012a880: move $s0, $v0
    /* nop */                                                   // 0x0012a884: nop 
label_0x12a888:
    func_0012a848();  // 12a848                                 // 0x0012a888: jal 0x12a848
    /* nop */                                                   // 0x0012a88c: nop 
    v0 = *(int64_t*)(s0);                                       // 0x0012a890: ld $v0, 0($s0)
    if (v0 == 0) goto label_0x12a888;                           // 0x0012a894: beqz $v0, 0x12a888
    v0 = 0x1f << 16;                                            // 0x0012a898: lui $v0, 0x1f
label_0x12a89c:
    s0 = *(int64_t*)(sp);                                       // 0x0012a89c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0012a8a0: ld $ra, 8($sp)
    v1 = 1;                                                     // 0x0012a8a4: addiu $v1, $zero, 1
    v0 = 0x001f6b00;  // v0 + 0x6b00                            // 0x0012a8a8: addiu $v0, $v0, 0x6b00
    g_001f6b00 = v1;  // Global at 0x001f6b00                   // 0x0012a8ac: sd $v1, 0($v0)
    return func_00114120();  // Tail call                       // 0x0012a8b0: j 0x114120
    sp = sp + 0x10;                                             // 0x0012a8b4: addiu $sp, $sp, 0x10
}