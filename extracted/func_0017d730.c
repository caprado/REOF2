void func_0017d730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0017d730: addiu $sp, $sp, -0x40
    a0 = a0 + 0x28;                                             // 0x0017d734: addiu $a0, $a0, 0x28
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0017d738: sd $s0, 0x20($sp)
    s0 = a3;                                                    // 0x0017d73c: move $s0, $a3
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x0017d740: sd $s1, 0x28($sp)
    s1 = t0;                                                    // 0x0017d744: move $s1, $t0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0017d748: sd $ra, 0x30($sp)
    v1 = 1;                                                     // 0x0017d74c: addiu $v1, $zero, 1
    v0 = *(int32_t*)(a0);                                       // 0x0017d750: lw $v0, 0($a0)
    if (v0 != v1) { *(uint32_t*)(s0) = 0; goto label_0x17d76c; }  // 0x0017d754: bnel $v0, $v1, 0x17d76c
    /* (delay slot executed only when the branch above is taken) */  // 0x0017d758: sw $zero, 0($s0)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x0017d75c: lw $v1, 4($a0)
    if (v1 != 0) { v0 = *(int32_t*)((a0) + 8); goto label_0x17d778; }  // 0x0017d760: bnezl $v1, 0x17d778
    /* (delay slot executed only when the branch above is taken) */  // 0x0017d764: lw $v0, 8($a0)
    *(uint32_t*)(s0) = 0;                                       // 0x0017d768: sw $zero, 0($s0)
label_0x17d76c:
    goto label_0x17d79c;                                        // 0x0017d76c: b 0x17d79c
    *(uint32_t*)(s1) = 0;                                       // 0x0017d770: sw $zero, 0($s1)
    /* nop */                                                   // 0x0017d774: nop 
label_0x17d778:
    a0 = sp;                                                    // 0x0017d778: move $a0, $sp
    a3 = sp + 0x10;                                             // 0x0017d77c: addiu $a3, $sp, 0x10
    *(uint32_t*)(sp) = v1;                                      // 0x0017d780: sw $v1, 0($sp)
    func_001406e0();  // 1406e0                                 // 0x0017d784: jal 0x1406e0
    *(uint32_t*)((sp) + 4) = v0;                                // 0x0017d788: sw $v0, 4($sp)
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x0017d78c: lw $v1, 0x10($sp)
    v0 = *(int32_t*)((sp) + 0x14);                              // 0x0017d790: lw $v0, 0x14($sp)
    *(uint32_t*)(s0) = v1;                                      // 0x0017d794: sw $v1, 0($s0)
    *(uint32_t*)(s1) = v0;                                      // 0x0017d798: sw $v0, 0($s1)
label_0x17d79c:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0017d79c: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x0017d7a0: ld $s1, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0017d7a4: ld $ra, 0x30($sp)
    return;                                                     // 0x0017d7a8: jr $ra
    sp = sp + 0x40;                                             // 0x0017d7ac: addiu $sp, $sp, 0x40
}