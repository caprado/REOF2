void func_006df490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006df490: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006df494: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006df498: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006df49c: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006df4a0: sd $ra, 0x20($sp)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006df4a4: lw $v0, 4($s1)
    if (v0 <= 0) goto label_0x6df4dc;                           // 0x006df4a8: blez $v0, 0x6df4dc
    s0 = 0;                                                     // 0x006df4ac: move $s0, $zero
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006df4b0: lw $v1, 0xc($s1)
    /* nop */                                                   // 0x006df4b4: nop 
label_0x6df4b8:
    v0 = s0 << 2;                                               // 0x006df4b8: sll $v0, $s0, 2
    s0 = s0 + 1;                                                // 0x006df4bc: addiu $s0, $s0, 1
    v0 = v0 + v1;                                               // 0x006df4c0: addu $v0, $v0, $v1
    func_006df3e0();  // 6df3e0                                 // 0x006df4c4: jal 0x6df3e0
    a0 = *(int32_t*)(v0);                                       // 0x006df4c8: lw $a0, 0($v0)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006df4cc: lw $v0, 4($s1)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006df4d0: slt $v0, $s0, $v0
    if (v0 != 0) { v1 = *(int32_t*)((s1) + 0xc); goto label_0x6df4b8; }  // 0x006df4d4: bnezl $v0, 0x6df4b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006df4d8: lw $v1, 0xc($s1)
label_0x6df4dc:
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006df4dc: lw $a0, 0xc($s1)
    if (a0 == 0) { a0 = *(int32_t*)((s1) + 0x10); goto label_0x6df4f8; }  // 0x006df4e0: beqzl $a0, 0x6df4f8
    /* (delay slot executed only when the branch above is taken) */  // 0x006df4e4: lw $a0, 0x10($s1)
    func_006e0178();  // 6e0178                                 // 0x006df4e8: jal 0x6e0178
    /* nop */                                                   // 0x006df4ec: nop 
    *(uint32_t*)((s1) + 0xc) = 0;                               // 0x006df4f0: sw $zero, 0xc($s1)
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006df4f4: lw $a0, 0x10($s1)
label_0x6df4f8:
    if (a0 == 0) { v0 = *(int32_t*)((s1) + 0x14); goto label_0x6df50c; }  // 0x006df4f8: beqzl $a0, 0x6df50c
    /* (delay slot executed only when the branch above is taken) */  // 0x006df4fc: lw $v0, 0x14($s1)
    func_006e0178();  // 6e0178                                 // 0x006df500: jal 0x6e0178
    /* nop */                                                   // 0x006df504: nop 
    v0 = *(int32_t*)((s1) + 0x14);                              // 0x006df508: lw $v0, 0x14($s1)
label_0x6df50c:
    v0 = v0 & 1;                                                // 0x006df50c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6df52c;                           // 0x006df510: beqz $v0, 0x6df52c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006df514: ld $ra, 0x20($sp)
    a0 = s1;                                                    // 0x006df518: move $a0, $s1
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006df51c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006df520: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006df524: j 0x6e0178
    sp = sp + 0x30;                                             // 0x006df528: addiu $sp, $sp, 0x30
label_0x6df52c:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006df52c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006df530: ld $s0, 0($sp)
    return;                                                     // 0x006df534: jr $ra
    sp = sp + 0x30;                                             // 0x006df538: addiu $sp, $sp, 0x30
}