void func_006c62a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c62a0: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006c62a4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c62a8: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006c62ac: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c62b0: sd $s1, 0x10($sp)
    a2 = *(int32_t*)((s0) + 4);                                 // 0x006c62b4: lw $a2, 4($s0)
    if (a2 == 0) goto label_0x6c6320;                           // 0x006c62b8: beqz $a2, 0x6c6320
    a3 = a1;                                                    // 0x006c62bc: move $a3, $a1
    a0 = *(int32_t*)(s0);                                       // 0x006c62c0: lw $a0, 0($s0)
    func_006c66b0();  // 6c66b0                                 // 0x006c62c4: jal 0x6c66b0
    a1 = a0;                                                    // 0x006c62c8: move $a1, $a0
    s1 = v0;                                                    // 0x006c62cc: move $s1, $v0
    if (s1 == 0) goto label_0x6c6324;                           // 0x006c62d0: beqz $s1, 0x6c6324
    v0 = 1;                                                     // 0x006c62d4: addiu $v0, $zero, 1
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006c62d8: lw $a0, 4($s0)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c62dc: lw $v0, 8($s0)
    a1 = a0 + 1;                                                // 0x006c62e0: addiu $a1, $a0, 1
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c62e4: slt $v0, $v0, $a1
    if (v0 == 0) { v0 = *(int32_t*)(s0); goto label_0x6c630c; } // 0x006c62e8: beqzl $v0, 0x6c630c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c62ec: lw $v0, 0($s0)
    func_006c4698();  // 6c4698                                 // 0x006c62f0: jal 0x6c4698
    a0 = s0;                                                    // 0x006c62f4: move $a0, $s0
    if (v0 != 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6c6308; }  // 0x006c62f8: bnezl $v0, 0x6c6308
    /* (delay slot executed only when the branch above is taken) */  // 0x006c62fc: lw $a0, 4($s0)
    goto label_0x6c6324;                                        // 0x006c6300: b 0x6c6324
    v0 = 0;                                                     // 0x006c6304: move $v0, $zero
label_0x6c6308:
    v0 = *(int32_t*)(s0);                                       // 0x006c6308: lw $v0, 0($s0)
label_0x6c630c:
    v1 = a0 << 3;                                               // 0x006c630c: sll $v1, $a0, 3
    a0 = a0 + 1;                                                // 0x006c6310: addiu $a0, $a0, 1
    v1 = v1 + v0;                                               // 0x006c6314: addu $v1, $v1, $v0
    *(uint64_t*)(v1) = s1;                                      // 0x006c6318: sd $s1, 0($v1)
    *(uint32_t*)((s0) + 4) = a0;                                // 0x006c631c: sw $a0, 4($s0)
label_0x6c6320:
    v0 = 1;                                                     // 0x006c6320: addiu $v0, $zero, 1
label_0x6c6324:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c6324: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c6328: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c632c: ld $s0, 0($sp)
    return;                                                     // 0x006c6330: jr $ra
    sp = sp + 0x30;                                             // 0x006c6334: addiu $sp, $sp, 0x30
}