void func_006e62b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006e62b8: addiu $sp, $sp, -0x70
    t0 = t0 ^ 2;                                                // 0x006e62bc: xori $t0, $t0, 2
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006e62c0: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e62c4: sd $s0, 0x10($sp)
    s4 = a0;                                                    // 0x006e62c8: move $s4, $a0
    s0 = 0x800;                                                 // 0x006e62cc: addiu $s0, $zero, 0x800
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006e62d0: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e62d4: sd $s2, 0x30($sp)
    s3 = a1;                                                    // 0x006e62d8: move $s3, $a1
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e62dc: sd $s1, 0x20($sp)
    s2 = a2;                                                    // 0x006e62e0: move $s2, $a2
    if (t0 != 0) s0 = 0;                                        // 0x006e62e4: movn $s0, $zero, $t0
    a0 = a3;                                                    // 0x006e62e8: move $a0, $a3
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006e62ec: sd $ra, 0x60($sp)
    func_006e6770();  // 6e6770                                 // 0x006e62f0: jal 0x6e6770
    s1 = 0;                                                     // 0x006e62f4: move $s1, $zero
    if (v0 == 0) goto label_0x6e6328;                           // 0x006e62f8: beqz $v0, 0x6e6328
    a0 = v0;                                                    // 0x006e62fc: move $a0, $v0
    a3 = 0xffff << 16;                                          // 0x006e6300: lui $a3, 0xffff
    a1 = s2;                                                    // 0x006e6304: move $a1, $s2
    t0 = s3;                                                    // 0x006e6308: move $t0, $s3
    t1 = s4;                                                    // 0x006e630c: move $t1, $s4
    t2 = s0;                                                    // 0x006e6310: move $t2, $s0
    a2 = sp;                                                    // 0x006e6314: move $a2, $sp
    func_006dd5e0();  // 6dd5e0                                 // 0x006e6318: jal 0x6dd5e0
    a3 = 0xffffffff;  // a3 | 0xffff                            // 0x006e631c: ori $a3, $a3, 0xffff
    v1 = *(int32_t*)(sp);                                       // 0x006e6320: lw $v1, 0($sp)
    if (v0 == 0) s1 = v1;                                       // 0x006e6324: movz $s1, $v1, $v0
label_0x6e6328:
    v0 = s1;                                                    // 0x006e6328: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006e632c: ld $ra, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006e6330: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006e6334: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e6338: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e633c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e6340: ld $s0, 0x10($sp)
    return;                                                     // 0x006e6344: jr $ra
    sp = sp + 0x70;                                             // 0x006e6348: addiu $sp, $sp, 0x70
}