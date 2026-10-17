void func_006de3b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006de3b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006de3b4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006de3b8: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006de3bc: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006de3c0: sd $ra, 0x20($sp)
    s0 = a1;                                                    // 0x006de3c4: move $s0, $a1
    a2 = *(int32_t*)((s1) + 8);                                 // 0x006de3c8: lw $a2, 8($s1)
    v0 = (a2 < s0) ? 1 : 0;                                     // 0x006de3cc: slt $v0, $a2, $s0
    if (v0 == 0) goto label_0x6de424;                           // 0x006de3d0: beqz $v0, 0x6de424
    v0 = 0;                                                     // 0x006de3d4: move $v0, $zero
    if (s0 > 0) { a0 = *(int32_t*)((s1) + 0xc); goto label_0x6de3e8; }  // 0x006de3d8: bgtzl $s0, 0x6de3e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006de3dc: lw $a0, 0xc($s1)
    goto label_0x6de428;                                        // 0x006de3e0: b 0x6de428
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006de3e4: ld $ra, 0x20($sp)
label_0x6de3e8:
    if (a0 != 0) goto label_0x6de400;                           // 0x006de3e8: bnez $a0, 0x6de400
    a2 = a2 << 2;                                               // 0x006de3ec: sll $a2, $a2, 2
    func_006def58();  // 6def58                                 // 0x006de3f0: jal 0x6def58
    a0 = s0 << 2;                                               // 0x006de3f4: sll $a0, $s0, 2
    goto label_0x6de40c;                                        // 0x006de3f8: b 0x6de40c
    v1 = v0;                                                    // 0x006de3fc: move $v1, $v0
label_0x6de400:
    func_006def80();  // 6def80                                 // 0x006de400: jal 0x6def80
    a1 = s0 << 2;                                               // 0x006de404: sll $a1, $s0, 2
    v1 = v0;                                                    // 0x006de408: move $v1, $v0
label_0x6de40c:
    if (v1 != 0) { *(uint32_t*)((s1) + 8) = s0; goto label_0x6de41c; }  // 0x006de40c: bnezl $v1, 0x6de41c
    /* (delay slot executed only when the branch above is taken) */  // 0x006de410: sw $s0, 8($s1)
    goto label_0x6de424;                                        // 0x006de414: b 0x6de424
    v0 = 1;                                                     // 0x006de418: addiu $v0, $zero, 1
label_0x6de41c:
    v0 = 0;                                                     // 0x006de41c: move $v0, $zero
    *(uint32_t*)((s1) + 0xc) = v1;                              // 0x006de420: sw $v1, 0xc($s1)
label_0x6de424:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006de424: ld $ra, 0x20($sp)
label_0x6de428:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006de428: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006de42c: ld $s0, 0($sp)
    return;                                                     // 0x006de430: jr $ra
    sp = sp + 0x30;                                             // 0x006de434: addiu $sp, $sp, 0x30
}