void func_006c2240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c2240: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006c2244: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006c2248: sd $ra, 8($sp)
    func_006c22a8();  // 6c22a8                                 // 0x006c224c: jal 0x6c22a8
    s0 = a0;                                                    // 0x006c2250: move $s0, $a0
    v1 = s0 + 0x78;                                             // 0x006c2254: addiu $v1, $s0, 0x78
    v0 = ((unsigned)s0 < (unsigned)v1) ? 1 : 0;                 // 0x006c2258: sltu $v0, $s0, $v1
    if (v0 == 0) { s0 = *(int64_t*)(sp); goto label_0x6c229c; } // 0x006c225c: beqzl $v0, 0x6c229c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2260: ld $s0, 0($sp)
    a0 = *(int32_t*)(s0);                                       // 0x006c2264: lw $a0, 0($s0)
label_0x6c2268:
    v0 = *(int32_t*)(v1);                                       // 0x006c2268: lw $v0, 0($v1)
    *(uint32_t*)(s0) = v0;                                      // 0x006c226c: sw $v0, 0($s0)
    *(uint32_t*)(v1) = a0;                                      // 0x006c2270: sw $a0, 0($v1)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006c2274: lw $v0, 4($v1)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006c2278: lw $a0, 4($s0)
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006c227c: sw $v0, 4($s0)
    s0 = s0 + 8;                                                // 0x006c2280: addiu $s0, $s0, 8
    *(uint32_t*)((v1) + 4) = a0;                                // 0x006c2284: sw $a0, 4($v1)
    v1 = v1 + -8;                                               // 0x006c2288: addiu $v1, $v1, -8
    v0 = ((unsigned)s0 < (unsigned)v1) ? 1 : 0;                 // 0x006c228c: sltu $v0, $s0, $v1
    if (v0 != 0) { a0 = *(int32_t*)(s0); goto label_0x6c2268; } // 0x006c2290: bnezl $v0, 0x6c2268
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2294: lw $a0, 0($s0)
    s0 = *(int64_t*)(sp);                                       // 0x006c2298: ld $s0, 0($sp)
label_0x6c229c:
    ra = *(int64_t*)((sp) + 8);                                 // 0x006c229c: ld $ra, 8($sp)
    return;                                                     // 0x006c22a0: jr $ra
    sp = sp + 0x10;                                             // 0x006c22a4: addiu $sp, $sp, 0x10
}