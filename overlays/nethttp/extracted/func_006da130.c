void func_006da130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006da130: addiu $sp, $sp, -0x10
    v0 = 6;                                                     // 0x006da134: addiu $v0, $zero, 6
    *(uint64_t*)(sp) = ra;                                      // 0x006da138: sd $ra, 0($sp)
    v1 = *(int32_t*)(a0);                                       // 0x006da13c: lw $v1, 0($a0)
    if (v1 != v0) { v0 = 0x74; goto label_0x6da158; }           // 0x006da140: bnel $v1, $v0, 0x6da158
    /* (delay slot executed only when the branch above is taken) */  // 0x006da144: addiu $v0, $zero, 0x74
    func_006e4df0();  // 6e4df0                                 // 0x006da148: jal 0x6e4df0
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x006da14c: lw $a0, 0xc($a0)
    goto label_0x6da174;                                        // 0x006da150: b 0x6da174
    v0 = v0 << 3;                                               // 0x006da154: sll $v0, $v0, 3
label_0x6da158:
    if (v1 != v0) goto label_0x6da174;                          // 0x006da158: bne $v1, $v0, 0x6da174
    v0 = 0;                                                     // 0x006da15c: move $v0, $zero
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x006da160: lw $v0, 0xc($a0)
    func_006c4118();  // 6c4118                                 // 0x006da164: jal 0x6c4118
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006da168: lw $a0, 0xc($v0)
    goto label_0x6da178;                                        // 0x006da16c: b 0x6da178
    ra = *(int64_t*)(sp);                                       // 0x006da170: ld $ra, 0($sp)
label_0x6da174:
    ra = *(int64_t*)(sp);                                       // 0x006da174: ld $ra, 0($sp)
label_0x6da178:
    return;                                                     // 0x006da178: jr $ra
    sp = sp + 0x10;                                             // 0x006da17c: addiu $sp, $sp, 0x10
}