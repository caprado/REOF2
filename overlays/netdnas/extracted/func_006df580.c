void func_006df580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006df580: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006df584: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006df588: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006df58c: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006df590: sd $ra, 0x20($sp)
    s0 = a1;                                                    // 0x006df594: move $s0, $a1
    a2 = *(int32_t*)((s1) + 8);                                 // 0x006df598: lw $a2, 8($s1)
    v0 = (a2 < s0) ? 1 : 0;                                     // 0x006df59c: slt $v0, $a2, $s0
    if (v0 == 0) goto label_0x6df5f4;                           // 0x006df5a0: beqz $v0, 0x6df5f4
    v0 = 0;                                                     // 0x006df5a4: move $v0, $zero
    if (s0 > 0) { a0 = *(int32_t*)((s1) + 0xc); goto label_0x6df5b8; }  // 0x006df5a8: bgtzl $s0, 0x6df5b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006df5ac: lw $a0, 0xc($s1)
    goto label_0x6df5f8;                                        // 0x006df5b0: b 0x6df5f8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006df5b4: ld $ra, 0x20($sp)
label_0x6df5b8:
    if (a0 != 0) goto label_0x6df5d0;                           // 0x006df5b8: bnez $a0, 0x6df5d0
    a2 = a2 << 2;                                               // 0x006df5bc: sll $a2, $a2, 2
    func_006e0128();  // 6e0128                                 // 0x006df5c0: jal 0x6e0128
    a0 = s0 << 2;                                               // 0x006df5c4: sll $a0, $s0, 2
    goto label_0x6df5dc;                                        // 0x006df5c8: b 0x6df5dc
    v1 = v0;                                                    // 0x006df5cc: move $v1, $v0
label_0x6df5d0:
    func_006e0150();  // 6e0150                                 // 0x006df5d0: jal 0x6e0150
    a1 = s0 << 2;                                               // 0x006df5d4: sll $a1, $s0, 2
    v1 = v0;                                                    // 0x006df5d8: move $v1, $v0
label_0x6df5dc:
    if (v1 != 0) { *(uint32_t*)((s1) + 8) = s0; goto label_0x6df5ec; }  // 0x006df5dc: bnezl $v1, 0x6df5ec
    /* (delay slot executed only when the branch above is taken) */  // 0x006df5e0: sw $s0, 8($s1)
    goto label_0x6df5f4;                                        // 0x006df5e4: b 0x6df5f4
    v0 = 1;                                                     // 0x006df5e8: addiu $v0, $zero, 1
label_0x6df5ec:
    v0 = 0;                                                     // 0x006df5ec: move $v0, $zero
    *(uint32_t*)((s1) + 0xc) = v1;                              // 0x006df5f0: sw $v1, 0xc($s1)
label_0x6df5f4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006df5f4: ld $ra, 0x20($sp)
label_0x6df5f8:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006df5f8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006df5fc: ld $s0, 0($sp)
    return;                                                     // 0x006df600: jr $ra
    sp = sp + 0x30;                                             // 0x006df604: addiu $sp, $sp, 0x30
}