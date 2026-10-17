void func_006e6620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006e6620: addiu $sp, $sp, -0x50
    a3 = 0;                                                     // 0x006e6624: move $a3, $zero
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e6628: sd $s2, 0x30($sp)
    a2 = sp;                                                    // 0x006e662c: move $a2, $sp
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e6630: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006e6634: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e6638: sd $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006e663c: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006e6640: sd $ra, 0x40($sp)
    s0 = -1;                                                    // 0x006e6644: addiu $s0, $zero, -1
    a1 = 0;                                                     // 0x006e6648: move $a1, $zero
    func_006df010();  // 6df010                                 // 0x006e664c: jal 0x6df010
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006e6650: lw $a0, 4($s1)
    if (v0 != 0) goto label_0x6e6688;                           // 0x006e6654: bnez $v0, 0x6e6688
    v0 = s0;                                                    // 0x006e6658: move $v0, $s0
    a3 = *(int64_t*)(sp);                                       // 0x006e665c: ld $a3, 0($sp)
    s0 = (int64_t)a3 << 0x20;                                   // 0x006e6660: dsll32 $s0, $a3, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006e6664: dsra32 $s0, $s0, 0
    if (s2 == 0) goto label_0x6e6684;                           // 0x006e6668: beqz $s2, 0x6e6684
    a2 = sp;                                                    // 0x006e666c: move $a2, $sp
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006e6670: lw $a0, 4($s1)
    func_006df010();  // 6df010                                 // 0x006e6674: jal 0x6df010
    a1 = *(int32_t*)(s2);                                       // 0x006e6678: lw $a1, 0($s2)
    v1 = -1;                                                    // 0x006e667c: addiu $v1, $zero, -1
    if (v0 != 0) s0 = v1;                                       // 0x006e6680: movn $s0, $v1, $v0
label_0x6e6684:
    v0 = s0;                                                    // 0x006e6684: move $v0, $s0
label_0x6e6688:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006e6688: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e668c: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e6690: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e6694: ld $s0, 0x10($sp)
    return;                                                     // 0x006e6698: jr $ra
    sp = sp + 0x50;                                             // 0x006e669c: addiu $sp, $sp, 0x50
}