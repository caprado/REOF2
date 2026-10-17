void func_00160208() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00160208: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0016020c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00160210: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00160214: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x00160218: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016021c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00160220: sd $ra, 0x18($sp)
    func_0015fc80();  // 15fc80                                 // 0x00160224: jal 0x15fc80
    s2 = a2;                                                    // 0x00160228: move $s2, $a2
    a0 = s1;                                                    // 0x0016022c: move $a0, $s1
    a1 = s0;                                                    // 0x00160230: move $a1, $s0
    if (v0 != 0) goto label_0x160260;                           // 0x00160234: bnez $v0, 0x160260
    a2 = s2;                                                    // 0x00160238: move $a2, $s2
    a0 = 0x22 << 16;                                            // 0x0016023c: lui $a0, 0x22
    s0 = *(int64_t*)(sp);                                       // 0x00160240: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00160244: ld $s1, 8($sp)
    a0 = 0x00227f98;  // a0 + 0x7f98                            // 0x00160248: addiu $a0, $a0, 0x7f98
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016024c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00160250: ld $ra, 0x18($sp)
    return func_00163410();  // Tail call                       // 0x00160254: j 0x163410
    sp = sp + 0x20;                                             // 0x00160258: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0016025c: nop 
label_0x160260:
    s0 = *(int64_t*)(sp);                                       // 0x00160260: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00160264: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00160268: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0016026c: ld $ra, 0x18($sp)
    return func_0015f480();  // Tail call                       // 0x00160270: j 0x15f480
    sp = sp + 0x20;                                             // 0x00160274: addiu $sp, $sp, 0x20
}