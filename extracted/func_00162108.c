void func_00162108() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00162108: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0016210c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00162110: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00162114: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00162118: sd $ra, 0x10($sp)
    func_0015fc80();  // 15fc80                                 // 0x0016211c: jal 0x15fc80
    s1 = a1;                                                    // 0x00162120: move $s1, $a1
    if (v0 != 0) goto label_0x162148;                           // 0x00162124: bnez $v0, 0x162148
    a0 = s0;                                                    // 0x00162128: move $a0, $s0
    a0 = 0x23 << 16;                                            // 0x0016212c: lui $a0, 0x23
    s0 = *(int64_t*)(sp);                                       // 0x00162130: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00162134: ld $s1, 8($sp)
    a0 = 0x00228928;  // a0 + -0x76d8                           // 0x00162138: addiu $a0, $a0, -0x76d8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0016213c: ld $ra, 0x10($sp)
    return func_00163410();  // Tail call                       // 0x00162140: j 0x163410
    sp = sp + 0x20;                                             // 0x00162144: addiu $sp, $sp, 0x20
label_0x162148:
    func_00160850();  // 160850                                 // 0x00162148: jal 0x160850
    /* nop */                                                   // 0x0016214c: nop 
    a1 = s1;                                                    // 0x00162150: move $a1, $s1
    s0 = *(int64_t*)(sp);                                       // 0x00162154: ld $s0, 0($sp)
    a0 = v0;                                                    // 0x00162158: move $a0, $v0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016215c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00162160: ld $ra, 0x10($sp)
    return func_0017d2b0();  // Tail call                       // 0x00162164: j 0x17d2b0
    sp = sp + 0x20;                                             // 0x00162168: addiu $sp, $sp, 0x20
}