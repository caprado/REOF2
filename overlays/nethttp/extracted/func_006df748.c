void func_006df748() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006df748: addiu $sp, $sp, -0x30
    a0 = 0xc;                                                   // 0x006df74c: addiu $a0, $zero, 0xc
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006df750: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006df754: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006df758: sd $ra, 0x20($sp)
    func_006def58();  // 6def58                                 // 0x006df75c: jal 0x6def58
    s1 = 0;                                                     // 0x006df760: move $s1, $zero
    s0 = v0;                                                    // 0x006df764: move $s0, $v0
    if (s0 == 0) goto label_0x6df790;                           // 0x006df768: beqz $s0, 0x6df790
    v0 = s1;                                                    // 0x006df76c: move $v0, $s1
    func_006de878();  // 6de878                                 // 0x006df770: jal 0x6de878
    a0 = s0;                                                    // 0x006df774: move $a0, $s0
    s1 = v0;                                                    // 0x006df778: move $s1, $v0
    if (s1 != 0) goto label_0x6df790;                           // 0x006df77c: bnez $s1, 0x6df790
    v0 = s1;                                                    // 0x006df780: move $v0, $s1
    func_006defa8();  // 6defa8                                 // 0x006df784: jal 0x6defa8
    a0 = s0;                                                    // 0x006df788: move $a0, $s0
    v0 = s1;                                                    // 0x006df78c: move $v0, $s1
label_0x6df790:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006df790: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006df794: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006df798: ld $s0, 0($sp)
    return;                                                     // 0x006df79c: jr $ra
    sp = sp + 0x30;                                             // 0x006df7a0: addiu $sp, $sp, 0x30
}