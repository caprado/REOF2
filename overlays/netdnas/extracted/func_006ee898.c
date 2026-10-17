void func_006ee898() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ee898: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006ee89c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ee8a0: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006ee8a4: move $s0, $a0
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006ee8a8: lw $a0, 0x14($s0)
    if (a0 == 0) goto label_0x6ee8e0;                           // 0x006ee8ac: beqz $a0, 0x6ee8e0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ee8b0: ld $ra, 0x10($sp)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006ee8b4: lw $v0, 0x10($s0)
    if (a0 != v0) goto label_0x6ee8d0;                          // 0x006ee8b8: bne $a0, $v0, 0x6ee8d0
    /* nop */                                                   // 0x006ee8bc: nop 
    func_006c3208();  // 6c3208                                 // 0x006ee8c0: jal 0x6c3208
    /* nop */                                                   // 0x006ee8c4: nop 
    if (v0 != 0) { *(uint32_t*)((s0) + 0x10) = v0; goto label_0x6ee8d0; }  // 0x006ee8c8: bnezl $v0, 0x6ee8d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee8cc: sw $v0, 0x10($s0)
label_0x6ee8d0:
    func_006c2bf0();  // 6c2bf0                                 // 0x006ee8d0: jal 0x6c2bf0
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006ee8d4: lw $a0, 0x14($s0)
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x006ee8d8: sw $zero, 0x14($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ee8dc: ld $ra, 0x10($sp)
label_0x6ee8e0:
    s0 = *(int64_t*)(sp);                                       // 0x006ee8e0: ld $s0, 0($sp)
    return;                                                     // 0x006ee8e4: jr $ra
    sp = sp + 0x20;                                             // 0x006ee8e8: addiu $sp, $sp, 0x20
}