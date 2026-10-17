void func_006e6350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006e6350: addiu $sp, $sp, -0x70
    t0 = t0 ^ 2;                                                // 0x006e6354: xori $t0, $t0, 2
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006e6358: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e635c: sd $s0, 0x10($sp)
    s4 = a0;                                                    // 0x006e6360: move $s4, $a0
    s0 = 0x800;                                                 // 0x006e6364: addiu $s0, $zero, 0x800
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006e6368: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e636c: sd $s2, 0x30($sp)
    s3 = a1;                                                    // 0x006e6370: move $s3, $a1
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e6374: sd $s1, 0x20($sp)
    s2 = a2;                                                    // 0x006e6378: move $s2, $a2
    if (t0 != 0) s0 = 0;                                        // 0x006e637c: movn $s0, $zero, $t0
    a0 = a3;                                                    // 0x006e6380: move $a0, $a3
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006e6384: sd $ra, 0x60($sp)
    func_006e6770();  // 6e6770                                 // 0x006e6388: jal 0x6e6770
    s1 = 0;                                                     // 0x006e638c: move $s1, $zero
    if (v0 == 0) goto label_0x6e63c0;                           // 0x006e6390: beqz $v0, 0x6e63c0
    a0 = v0;                                                    // 0x006e6394: move $a0, $v0
    a3 = 0xffff << 16;                                          // 0x006e6398: lui $a3, 0xffff
    a1 = s2;                                                    // 0x006e639c: move $a1, $s2
    t0 = s3;                                                    // 0x006e63a0: move $t0, $s3
    t1 = s4;                                                    // 0x006e63a4: move $t1, $s4
    t2 = s0;                                                    // 0x006e63a8: move $t2, $s0
    a2 = sp;                                                    // 0x006e63ac: move $a2, $sp
    func_006dd4f0();  // 6dd4f0                                 // 0x006e63b0: jal 0x6dd4f0
    a3 = 0xffffffff;  // a3 | 0xffff                            // 0x006e63b4: ori $a3, $a3, 0xffff
    v1 = *(int32_t*)(sp);                                       // 0x006e63b8: lw $v1, 0($sp)
    if (v0 == 0) s1 = v1;                                       // 0x006e63bc: movz $s1, $v1, $v0
label_0x6e63c0:
    v0 = s1;                                                    // 0x006e63c0: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006e63c4: ld $ra, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006e63c8: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006e63cc: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e63d0: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e63d4: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e63d8: ld $s0, 0x10($sp)
    return;                                                     // 0x006e63dc: jr $ra
    sp = sp + 0x70;                                             // 0x006e63e0: addiu $sp, $sp, 0x70
}