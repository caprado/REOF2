void func_006ec028() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ec028: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ec02c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ec030: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006ec034: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006ec038: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ec03c: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006ec040: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x006ec044: lw $v0, 0x14($s0)
    if (v0 == 0) goto label_0x6ec068;                           // 0x006ec048: beqz $v0, 0x6ec068
    s1 = a2;                                                    // 0x006ec04c: move $s1, $a2
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006ec050: lw $v1, 0x10($s0)
    if (v1 != v0) { a0 = *(int32_t*)((s0) + 0xc); goto label_0x6ec06c; }  // 0x006ec054: bnel $v1, $v0, 0x6ec06c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ec058: lw $a0, 0xc($s0)
    v0 = *(int32_t*)((v1) + 0x24);                              // 0x006ec05c: lw $v0, 0x24($v1)
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006ec060: sw $v0, 0x10($s0)
    *(uint32_t*)((v1) + 0x24) = 0;                              // 0x006ec064: sw $zero, 0x24($v1)
label_0x6ec068:
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006ec068: lw $a0, 0xc($s0)
label_0x6ec06c:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x10); goto label_0x6ec088; }  // 0x006ec06c: beqzl $a0, 0x6ec088
    /* (delay slot executed only when the branch above is taken) */  // 0x006ec070: lw $a0, 0x10($s0)
    if (a0 == s2) { a0 = *(int32_t*)((s0) + 0x10); goto label_0x6ec088; }  // 0x006ec074: beql $a0, $s2, 0x6ec088
    /* (delay slot executed only when the branch above is taken) */  // 0x006ec078: lw $a0, 0x10($s0)
    func_006c3068();  // 6c3068                                 // 0x006ec07c: jal 0x6c3068
    /* nop */                                                   // 0x006ec080: nop 
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006ec084: lw $a0, 0x10($s0)
label_0x6ec088:
    if (a0 == 0) { *(uint32_t*)((s0) + 0x10) = s1; goto label_0x6ec0b0; }  // 0x006ec088: beqzl $a0, 0x6ec0b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ec08c: sw $s1, 0x10($s0)
    if (a0 == s1) { *(uint32_t*)((s0) + 0x10) = s1; goto label_0x6ec0b0; }  // 0x006ec090: beql $a0, $s1, 0x6ec0b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ec094: sw $s1, 0x10($s0)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006ec098: lw $v0, 0xc($s0)
    if (v0 == a0) { *(uint32_t*)((s0) + 0x10) = s1; goto label_0x6ec0b0; }  // 0x006ec09c: beql $v0, $a0, 0x6ec0b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ec0a0: sw $s1, 0x10($s0)
    func_006c3068();  // 6c3068                                 // 0x006ec0a4: jal 0x6c3068
    /* nop */                                                   // 0x006ec0a8: nop 
    *(uint32_t*)((s0) + 0x10) = s1;                             // 0x006ec0ac: sw $s1, 0x10($s0)
label_0x6ec0b0:
    *(uint32_t*)((s0) + 0xc) = s2;                              // 0x006ec0b0: sw $s2, 0xc($s0)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ec0b4: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ec0b8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ec0bc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ec0c0: ld $s0, 0($sp)
    return;                                                     // 0x006ec0c4: jr $ra
    sp = sp + 0x40;                                             // 0x006ec0c8: addiu $sp, $sp, 0x40
}