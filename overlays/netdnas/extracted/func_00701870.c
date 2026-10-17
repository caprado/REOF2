void func_00701870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00701870: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00701874: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00701878: move $s0, $a0
    if (s0 == 0) goto label_0x7018e8;                           // 0x0070187c: beqz $s0, 0x7018e8
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00701880: sd $ra, 0x10($sp)
    a3 = 0x75 << 16;                                            // 0x00701884: lui $a3, 0x75
    a0 = s0 + 0x14;                                             // 0x00701888: addiu $a0, $s0, 0x14
    a3 = 0x0074fbc0;  // a3 + -0x440                            // 0x0070188c: addiu $a3, $a3, -0x440
    a1 = -1;                                                    // 0x00701890: addiu $a1, $zero, -1
    a2 = 3;                                                     // 0x00701894: addiu $a2, $zero, 3
    func_006dfe68();  // 6dfe68                                 // 0x00701898: jal 0x6dfe68
    t0 = 0x6b;                                                  // 0x0070189c: addiu $t0, $zero, 0x6b
    if (v0 > 0) goto label_0x7018ec;                            // 0x007018a0: bgtz $v0, 0x7018ec
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007018a4: ld $ra, 0x10($sp)
    func_006ff1c0();  // 6ff1c0                                 // 0x007018a8: jal 0x6ff1c0
    a0 = *(int32_t*)((s0) + 4);                                 // 0x007018ac: lw $a0, 4($s0)
    func_006fe870();  // 6fe870                                 // 0x007018b0: jal 0x6fe870
    a0 = *(int32_t*)((s0) + 8);                                 // 0x007018b4: lw $a0, 8($s0)
    func_006bf760();  // 6bf760                                 // 0x007018b8: jal 0x6bf760
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x007018bc: lw $a0, 0xc($s0)
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x007018c0: lw $a0, 0x18($s0)
    if (a0 == 0) { a0 = s0; goto label_0x7018d8; }              // 0x007018c4: beqzl $a0, 0x7018d8
    /* (delay slot executed only when the branch above is taken) */  // 0x007018c8: move $a0, $s0
    func_006e0178();  // 6e0178                                 // 0x007018cc: jal 0x6e0178
    /* nop */                                                   // 0x007018d0: nop 
    a0 = s0;                                                    // 0x007018d4: move $a0, $s0
label_0x7018d8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007018d8: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x007018dc: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x007018e0: j 0x6e0178
    sp = sp + 0x20;                                             // 0x007018e4: addiu $sp, $sp, 0x20
label_0x7018e8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007018e8: ld $ra, 0x10($sp)
label_0x7018ec:
    s0 = *(int64_t*)(sp);                                       // 0x007018ec: ld $s0, 0($sp)
    return;                                                     // 0x007018f0: jr $ra
    sp = sp + 0x20;                                             // 0x007018f4: addiu $sp, $sp, 0x20
}