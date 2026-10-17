void func_0070b470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0070b470: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x0070b474: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0070b478: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070b47c: sd $s1, 8($sp)
    s1 = s0 + 0x10;                                             // 0x0070b480: addiu $s1, $s0, 0x10
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070b484: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x0070b488: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0070b48c: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x0070b490: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0070b494: sd $ra, 0x20($sp)
    a1 = s1;                                                    // 0x0070b498: move $a1, $s1
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x0070b49c: lw $v0, 0xc($s0)
    v0 = v0 << 3;                                               // 0x0070b4a0: sll $v0, $v0, 3
    func_0070ba88();  // 70ba88                                 // 0x0070b4a4: jal 0x70ba88
    a2 = v0 + 8;                                                // 0x0070b4a8: addiu $a2, $v0, 8
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x70b4ec; } // 0x0070b4ac: bnezl $v0, 0x70b4ec
    /* (delay slot executed only when the branch above is taken) */  // 0x0070b4b0: ld $s0, 0($sp)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x0070b4b4: lw $v1, 0xc($s0)
    a0 = *(int32_t*)(s1);                                       // 0x0070b4b8: lw $a0, 0($s1)
    v1 = v1 << 3;                                               // 0x0070b4bc: sll $v1, $v1, 3
    v1 = v1 + a0;                                               // 0x0070b4c0: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = s2;                                      // 0x0070b4c4: sw $s2, 0($v1)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x0070b4c8: lw $a0, 0xc($s0)
    v1 = *(int32_t*)(s1);                                       // 0x0070b4cc: lw $v1, 0($s1)
    a0 = a0 << 3;                                               // 0x0070b4d0: sll $a0, $a0, 3
    a0 = a0 + v1;                                               // 0x0070b4d4: addu $a0, $a0, $v1
    *(uint32_t*)((a0) + 4) = s3;                                // 0x0070b4d8: sw $s3, 4($a0)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x0070b4dc: lw $v1, 0xc($s0)
    v1 = v1 + 1;                                                // 0x0070b4e0: addiu $v1, $v1, 1
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x0070b4e4: sw $v1, 0xc($s0)
    s0 = *(int64_t*)(sp);                                       // 0x0070b4e8: ld $s0, 0($sp)
label_0x70b4ec:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070b4ec: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070b4f0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0070b4f4: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070b4f8: ld $ra, 0x20($sp)
    return;                                                     // 0x0070b4fc: jr $ra
    sp = sp + 0x30;                                             // 0x0070b500: addiu $sp, $sp, 0x30
}