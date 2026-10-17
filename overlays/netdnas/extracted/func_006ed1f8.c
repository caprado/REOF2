void func_006ed1f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ed1f8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ed1fc: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ed200: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006ed204: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006ed208: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ed20c: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006ed210: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x006ed214: lw $v0, 0x14($s0)
    if (v0 == 0) goto label_0x6ed238;                           // 0x006ed218: beqz $v0, 0x6ed238
    s1 = a2;                                                    // 0x006ed21c: move $s1, $a2
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006ed220: lw $v1, 0x10($s0)
    if (v1 != v0) { a0 = *(int32_t*)((s0) + 0xc); goto label_0x6ed23c; }  // 0x006ed224: bnel $v1, $v0, 0x6ed23c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed228: lw $a0, 0xc($s0)
    v0 = *(int32_t*)((v1) + 0x24);                              // 0x006ed22c: lw $v0, 0x24($v1)
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006ed230: sw $v0, 0x10($s0)
    *(uint32_t*)((v1) + 0x24) = 0;                              // 0x006ed234: sw $zero, 0x24($v1)
label_0x6ed238:
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006ed238: lw $a0, 0xc($s0)
label_0x6ed23c:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x10); goto label_0x6ed258; }  // 0x006ed23c: beqzl $a0, 0x6ed258
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed240: lw $a0, 0x10($s0)
    if (a0 == s2) { a0 = *(int32_t*)((s0) + 0x10); goto label_0x6ed258; }  // 0x006ed244: beql $a0, $s2, 0x6ed258
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed248: lw $a0, 0x10($s0)
    func_006c3288();  // 6c3288                                 // 0x006ed24c: jal 0x6c3288
    /* nop */                                                   // 0x006ed250: nop 
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006ed254: lw $a0, 0x10($s0)
label_0x6ed258:
    if (a0 == 0) { *(uint32_t*)((s0) + 0x10) = s1; goto label_0x6ed280; }  // 0x006ed258: beqzl $a0, 0x6ed280
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed25c: sw $s1, 0x10($s0)
    if (a0 == s1) { *(uint32_t*)((s0) + 0x10) = s1; goto label_0x6ed280; }  // 0x006ed260: beql $a0, $s1, 0x6ed280
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed264: sw $s1, 0x10($s0)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006ed268: lw $v0, 0xc($s0)
    if (v0 == a0) { *(uint32_t*)((s0) + 0x10) = s1; goto label_0x6ed280; }  // 0x006ed26c: beql $v0, $a0, 0x6ed280
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed270: sw $s1, 0x10($s0)
    func_006c3288();  // 6c3288                                 // 0x006ed274: jal 0x6c3288
    /* nop */                                                   // 0x006ed278: nop 
    *(uint32_t*)((s0) + 0x10) = s1;                             // 0x006ed27c: sw $s1, 0x10($s0)
label_0x6ed280:
    *(uint32_t*)((s0) + 0xc) = s2;                              // 0x006ed280: sw $s2, 0xc($s0)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ed284: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ed288: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ed28c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ed290: ld $s0, 0($sp)
    return;                                                     // 0x006ed294: jr $ra
    sp = sp + 0x40;                                             // 0x006ed298: addiu $sp, $sp, 0x40
}