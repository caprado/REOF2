void func_006ca7d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ca7d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ca7d4: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006ca7d8: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006ca7dc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ca7e0: sd $ra, 0x20($sp)
    func_006def58();  // 6def58                                 // 0x006ca7e4: jal 0x6def58
    a0 = 0x14;                                                  // 0x006ca7e8: addiu $a0, $zero, 0x14
    s0 = v0;                                                    // 0x006ca7ec: move $s0, $v0
    if (s0 == 0) goto label_0x6ca830;                           // 0x006ca7f0: beqz $s0, 0x6ca830
    v0 = 0;                                                     // 0x006ca7f4: move $v0, $zero
    func_006ca3e0();  // 6ca3e0                                 // 0x006ca7f8: jal 0x6ca3e0
    /* nop */                                                   // 0x006ca7fc: nop 
    if (v0 != 0) goto label_0x6ca818;                           // 0x006ca800: bnez $v0, 0x6ca818
    *(uint32_t*)(s0) = v0;                                      // 0x006ca804: sw $v0, 0($s0)
    func_006defa8();  // 6defa8                                 // 0x006ca808: jal 0x6defa8
    a0 = s0;                                                    // 0x006ca80c: move $a0, $s0
    goto label_0x6ca830;                                        // 0x006ca810: b 0x6ca830
    v0 = 0;                                                     // 0x006ca814: move $v0, $zero
label_0x6ca818:
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006ca818: sw $zero, 4($s0)
    v0 = 1;                                                     // 0x006ca81c: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006ca820: sw $zero, 8($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006ca824: sw $zero, 0xc($s0)
    *(uint32_t*)((s0) + 0x10) = 0;                              // 0x006ca828: sw $zero, 0x10($s0)
    *(uint32_t*)((s1) + 0xc) = s0;                              // 0x006ca82c: sw $s0, 0xc($s1)
label_0x6ca830:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ca830: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ca834: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca838: ld $s0, 0($sp)
    return;                                                     // 0x006ca83c: jr $ra
    sp = sp + 0x30;                                             // 0x006ca840: addiu $sp, $sp, 0x30
}