void func_006c9628() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c9628: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c962c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c9630: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006c9634: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c9638: sd $s1, 0x10($sp)
    s2 = 0;                                                     // 0x006c963c: move $s2, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006c9640: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006c9644: move $s1, $a0
    s0 = a1;                                                    // 0x006c9648: move $s0, $a1
    if (s0 == 0) goto label_0x6c969c;                           // 0x006c964c: beqz $s0, 0x6c969c
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c9650: sd $ra, 0x40($sp)
    func_00104ef8();  // 104ef8                                 // 0x006c9654: jal 0x104ef8
    /* nop */                                                   // 0x006c9658: nop 
    *(uint32_t*)(v0) = 0;                                       // 0x006c965c: sw $zero, 0($v0)
    a1 = s0;                                                    // 0x006c9660: move $a1, $s0
    a2 = s3;                                                    // 0x006c9664: move $a2, $s3
    func_00118d70();  // 118d70                                 // 0x006c9668: jal 0x118d70
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006c966c: lw $a0, 0x1c($s1)
    s2 = v0;                                                    // 0x006c9670: move $s2, $v0
    func_006c27c0();  // 6c27c0                                 // 0x006c9674: jal 0x6c27c0
    a0 = s1;                                                    // 0x006c9678: move $a0, $s1
    if (s2 > 0) goto label_0x6c96a0;                            // 0x006c967c: bgtz $s2, 0x6c96a0
    v0 = s2;                                                    // 0x006c9680: move $v0, $s2
    func_006f5688();  // 6f5688                                 // 0x006c9684: jal 0x6f5688
    a0 = s2;                                                    // 0x006c9688: move $a0, $s2
    if (v0 == 0) goto label_0x6c96a0;                           // 0x006c968c: beqz $v0, 0x6c96a0
    v0 = s2;                                                    // 0x006c9690: move $v0, $s2
    func_006c2788();  // 6c2788                                 // 0x006c9694: jal 0x6c2788
    a0 = s1;                                                    // 0x006c9698: move $a0, $s1
label_0x6c969c:
    v0 = s2;                                                    // 0x006c969c: move $v0, $s2
label_0x6c96a0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c96a0: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c96a4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c96a8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c96ac: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c96b0: ld $s0, 0($sp)
    return;                                                     // 0x006c96b4: jr $ra
    sp = sp + 0x50;                                             // 0x006c96b8: addiu $sp, $sp, 0x50
}