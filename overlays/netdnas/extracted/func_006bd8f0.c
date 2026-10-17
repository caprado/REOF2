void func_006bd8f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006bd8f0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006bd8f4: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006bd8f8: sd $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006bd8fc: move $s4, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006bd900: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006bd904: move $s3, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006bd908: sd $s0, 0($sp)
    s2 = a3;                                                    // 0x006bd90c: move $s2, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006bd910: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006bd914: sd $ra, 0x50($sp)
    func_006c93b0();  // 6c93b0                                 // 0x006bd918: jal 0x6c93b0
    s0 = a2;                                                    // 0x006bd91c: move $s0, $a2
    func_006c2aa8();  // 6c2aa8                                 // 0x006bd920: jal 0x6c2aa8
    a0 = v0;                                                    // 0x006bd924: move $a0, $v0
    s1 = v0;                                                    // 0x006bd928: move $s1, $v0
    if (s1 != 0) goto label_0x6bd954;                           // 0x006bd92c: bnez $s1, 0x6bd954
    a3 = s0;                                                    // 0x006bd930: move $a3, $s0
    a0 = 0xd;                                                   // 0x006bd934: addiu $a0, $zero, 0xd
    a1 = 0x69;                                                  // 0x006bd938: addiu $a1, $zero, 0x69
    a2 = 0x807;                                                 // 0x006bd93c: addiu $a2, $zero, 0x807
    a3 = 0;                                                     // 0x006bd940: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006bd944: jal 0x6d2f80
    t0 = 0;                                                     // 0x006bd948: move $t0, $zero
    goto label_0x6bd988;                                        // 0x006bd94c: b 0x6bd988
    v0 = 0;                                                     // 0x006bd950: move $v0, $zero
label_0x6bd954:
    a0 = s1;                                                    // 0x006bd954: move $a0, $s1
    a1 = 0x6a;                                                  // 0x006bd958: addiu $a1, $zero, 0x6a
    func_006c3090();  // 6c3090                                 // 0x006bd95c: jal 0x6c3090
    a2 = 0;                                                     // 0x006bd960: move $a2, $zero
    a0 = s3;                                                    // 0x006bd964: move $a0, $s3
    a1 = s4;                                                    // 0x006bd968: move $a1, $s4
    a3 = s2;                                                    // 0x006bd96c: move $a3, $s2
    func_006bd9a8();  // 6bd9a8                                 // 0x006bd970: jal 0x6bd9a8
    a2 = s1;                                                    // 0x006bd974: move $a2, $s1
    s0 = v0;                                                    // 0x006bd978: move $s0, $v0
    func_006c2bf0();  // 6c2bf0                                 // 0x006bd97c: jal 0x6c2bf0
    a0 = s1;                                                    // 0x006bd980: move $a0, $s1
    v0 = s0;                                                    // 0x006bd984: move $v0, $s0
label_0x6bd988:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006bd988: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006bd98c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006bd990: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bd994: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006bd998: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bd99c: ld $s0, 0($sp)
    return;                                                     // 0x006bd9a0: jr $ra
    sp = sp + 0x60;                                             // 0x006bd9a4: addiu $sp, $sp, 0x60
}