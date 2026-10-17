void func_006bb6e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bb6e8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006bb6ec: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006bb6f0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bb6f4: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bb6f8: sd $ra, 0x10($sp)
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006bb6fc: lw $a0, 0x14($s0)
    if (a0 == 0) { v0 = *(int32_t*)((s0) + 8); goto label_0x6bb720; }  // 0x006bb700: beqzl $a0, 0x6bb720
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb704: lw $v0, 8($s0)
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006bb708: lw $a2, 0x10($s0)
    func_006c8d20();  // 6c8d20                                 // 0x006bb70c: jal 0x6c8d20
    a1 = 0;                                                     // 0x006bb710: move $a1, $zero
    func_006c8e58();  // 6c8e58                                 // 0x006bb714: jal 0x6c8e58
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006bb718: lw $a0, 0x14($s0)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006bb71c: lw $v0, 8($s0)
label_0x6bb720:
    if (v0 == 0) goto label_0x6bb754;                           // 0x006bb720: beqz $v0, 0x6bb754
    s1 = 0;                                                     // 0x006bb724: move $s1, $zero
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006bb728: lw $v1, 0xc($s0)
    /* nop */                                                   // 0x006bb72c: nop 
label_0x6bb730:
    v0 = s1 << 2;                                               // 0x006bb730: sll $v0, $s1, 2
    s1 = s1 + 1;                                                // 0x006bb734: addiu $s1, $s1, 1
    v0 = v0 + v1;                                               // 0x006bb738: addu $v0, $v0, $v1
    func_006c8e58();  // 6c8e58                                 // 0x006bb73c: jal 0x6c8e58
    a0 = *(int32_t*)(v0);                                       // 0x006bb740: lw $a0, 0($v0)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006bb744: lw $v0, 8($s0)
    v0 = ((unsigned)s1 < (unsigned)v0) ? 1 : 0;                 // 0x006bb748: sltu $v0, $s1, $v0
    if (v0 != 0) { v1 = *(int32_t*)((s0) + 0xc); goto label_0x6bb730; }  // 0x006bb74c: bnezl $v0, 0x6bb730
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb750: lw $v1, 0xc($s0)
label_0x6bb754:
    func_006c8e58();  // 6c8e58                                 // 0x006bb754: jal 0x6c8e58
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006bb758: lw $a0, 0xc($s0)
    v0 = *(int32_t*)(s0);                                       // 0x006bb75c: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x6bb780;                           // 0x006bb760: beqz $v0, 0x6bb780
    a0 = s0;                                                    // 0x006bb764: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x006bb768: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bb76c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bb770: ld $ra, 0x10($sp)
    return func_006c47a0();  // Tail call                       // 0x006bb774: j 0x6c47a0
    sp = sp + 0x20;                                             // 0x006bb778: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x006bb77c: nop 
label_0x6bb780:
    s0 = *(int64_t*)(sp);                                       // 0x006bb780: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bb784: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bb788: ld $ra, 0x10($sp)
    return;                                                     // 0x006bb78c: jr $ra
    sp = sp + 0x20;                                             // 0x006bb790: addiu $sp, $sp, 0x20
}