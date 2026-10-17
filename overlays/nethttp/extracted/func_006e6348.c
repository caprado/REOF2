void func_006e6348() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006e6348: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006e634c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006e6350: sd $ra, 0x10($sp)
    func_006ea668();  // 6ea668                                 // 0x006e6354: jal 0x6ea668
    s0 = a0;                                                    // 0x006e6358: move $s0, $a0
    v1 = v0;                                                    // 0x006e635c: move $v1, $v0
    v0 = ((unsigned)s0 < (unsigned)v1) ? 1 : 0;                 // 0x006e6360: sltu $v0, $s0, $v1
    if (v0 == 0) goto label_0x6e637c;                           // 0x006e6364: beqz $v0, 0x6e637c
    /* nop */                                                   // 0x006e6368: nop 
    func_006ea670();  // 6ea670                                 // 0x006e636c: jal 0x6ea670
    a0 = s0;                                                    // 0x006e6370: move $a0, $s0
    goto label_0x6e6388;                                        // 0x006e6374: b 0x6e6388
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e6378: ld $ra, 0x10($sp)
label_0x6e637c:
    func_006e85b0();  // 6e85b0                                 // 0x006e637c: jal 0x6e85b0
    a0 = s0 - v1;                                               // 0x006e6380: subu $a0, $s0, $v1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e6384: ld $ra, 0x10($sp)
label_0x6e6388:
    s0 = *(int64_t*)(sp);                                       // 0x006e6388: ld $s0, 0($sp)
    return;                                                     // 0x006e638c: jr $ra
    sp = sp + 0x20;                                             // 0x006e6390: addiu $sp, $sp, 0x20
}