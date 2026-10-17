void func_007001c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007001c0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x007001c4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x007001c8: move $s0, $a0
    if (s0 == 0) goto label_0x70023c;                           // 0x007001cc: beqz $s0, 0x70023c
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007001d0: sd $ra, 0x10($sp)
    func_006bf760();  // 6bf760                                 // 0x007001d4: jal 0x6bf760
    a0 = *(int32_t*)(s0);                                       // 0x007001d8: lw $a0, 0($s0)
    func_006fe870();  // 6fe870                                 // 0x007001dc: jal 0x6fe870
    a0 = *(int32_t*)((s0) + 4);                                 // 0x007001e0: lw $a0, 4($s0)
    func_006c00a8();  // 6c00a8                                 // 0x007001e4: jal 0x6c00a8
    a0 = *(int32_t*)((s0) + 8);                                 // 0x007001e8: lw $a0, 8($s0)
    func_006bf760();  // 6bf760                                 // 0x007001ec: jal 0x6bf760
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x007001f0: lw $a0, 0xc($s0)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x007001f4: lw $a0, 0x10($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x14); goto label_0x70020c; }  // 0x007001f8: beqzl $a0, 0x70020c
    /* (delay slot executed only when the branch above is taken) */  // 0x007001fc: lw $a0, 0x14($s0)
    func_006bf760();  // 6bf760                                 // 0x00700200: jal 0x6bf760
    /* nop */                                                   // 0x00700204: nop 
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x00700208: lw $a0, 0x14($s0)
label_0x70020c:
    a1 = 0x70 << 16;                                            // 0x0070020c: lui $a1, 0x70
    func_006f9360();  // 6f9360                                 // 0x00700210: jal 0x6f9360
    a1 = 0x00700168;  // a1 + 0x168                             // 0x00700214: addiu $a1, $a1, 0x168
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x00700218: lw $a0, 0x18($s0)
    a1 = 0x70 << 16;                                            // 0x0070021c: lui $a1, 0x70
    func_006f9360();  // 6f9360                                 // 0x00700220: jal 0x6f9360
    a1 = 0x007006e0;  // a1 + 0x6e0                             // 0x00700224: addiu $a1, $a1, 0x6e0
    a0 = s0;                                                    // 0x00700228: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070022c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00700230: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x00700234: j 0x6e0178
    sp = sp + 0x20;                                             // 0x00700238: addiu $sp, $sp, 0x20
label_0x70023c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070023c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00700240: ld $s0, 0($sp)
    return;                                                     // 0x00700244: jr $ra
    sp = sp + 0x20;                                             // 0x00700248: addiu $sp, $sp, 0x20
}