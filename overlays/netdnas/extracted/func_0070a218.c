void func_0070a218() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070a218: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0070a21c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0070a220: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070a224: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070a228: sd $ra, 0x10($sp)
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x0070a22c: lw $a0, 0x14($s0)
    if (a0 == 0) { v0 = *(int32_t*)((s0) + 8); goto label_0x70a250; }  // 0x0070a230: beqzl $a0, 0x70a250
    /* (delay slot executed only when the branch above is taken) */  // 0x0070a234: lw $v0, 8($s0)
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x0070a238: lw $a2, 0x10($s0)
    func_00714288();  // 714288                                 // 0x0070a23c: jal 0x714288
    a1 = 0;                                                     // 0x0070a240: move $a1, $zero
    func_007143c0();  // 7143c0                                 // 0x0070a244: jal 0x7143c0
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x0070a248: lw $a0, 0x14($s0)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x0070a24c: lw $v0, 8($s0)
label_0x70a250:
    if (v0 == 0) goto label_0x70a284;                           // 0x0070a250: beqz $v0, 0x70a284
    s1 = 0;                                                     // 0x0070a254: move $s1, $zero
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x0070a258: lw $v1, 0xc($s0)
    /* nop */                                                   // 0x0070a25c: nop 
label_0x70a260:
    v0 = s1 << 2;                                               // 0x0070a260: sll $v0, $s1, 2
    s1 = s1 + 1;                                                // 0x0070a264: addiu $s1, $s1, 1
    v0 = v0 + v1;                                               // 0x0070a268: addu $v0, $v0, $v1
    func_007143c0();  // 7143c0                                 // 0x0070a26c: jal 0x7143c0
    a0 = *(int32_t*)(v0);                                       // 0x0070a270: lw $a0, 0($v0)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x0070a274: lw $v0, 8($s0)
    v0 = ((unsigned)s1 < (unsigned)v0) ? 1 : 0;                 // 0x0070a278: sltu $v0, $s1, $v0
    if (v0 != 0) { v1 = *(int32_t*)((s0) + 0xc); goto label_0x70a260; }  // 0x0070a27c: bnezl $v0, 0x70a260
    /* (delay slot executed only when the branch above is taken) */  // 0x0070a280: lw $v1, 0xc($s0)
label_0x70a284:
    func_007143c0();  // 7143c0                                 // 0x0070a284: jal 0x7143c0
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x0070a288: lw $a0, 0xc($s0)
    v0 = *(int32_t*)(s0);                                       // 0x0070a28c: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x70a2b0;                           // 0x0070a290: beqz $v0, 0x70a2b0
    a0 = s0;                                                    // 0x0070a294: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0070a298: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070a29c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070a2a0: ld $ra, 0x10($sp)
    return func_007132d0();  // Tail call                       // 0x0070a2a4: j 0x7132d0
    sp = sp + 0x20;                                             // 0x0070a2a8: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0070a2ac: nop 
label_0x70a2b0:
    s0 = *(int64_t*)(sp);                                       // 0x0070a2b0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070a2b4: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070a2b8: ld $ra, 0x10($sp)
    return;                                                     // 0x0070a2bc: jr $ra
    sp = sp + 0x20;                                             // 0x0070a2c0: addiu $sp, $sp, 0x20
}