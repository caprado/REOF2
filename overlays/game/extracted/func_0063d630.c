void func_0063d630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0063d630: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0063d634: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063d638: sq $s0, 0($sp)
    func_00625420();  // 625420                                 // 0x0063d63c: jal 0x625420
    s0 = a0;                                                    // 0x0063d640: move $s0, $a0
    if (v0 != 0) goto label_0x63d654;                           // 0x0063d644: bnez $v0, 0x63d654
    a1 = v0;                                                    // 0x0063d648: move $a1, $v0
    goto label_0x63d66c;                                        // 0x0063d64c: b 0x63d66c
    v0 = 1;                                                     // 0x0063d650: addiu $v0, $zero, 1
label_0x63d654:
    func_006252f0();  // 6252f0                                 // 0x0063d654: jal 0x6252f0
    a0 = s0;                                                    // 0x0063d658: move $a0, $s0
    *(uint8_t*)((s0) + 0xab8) = 0;                              // 0x0063d65c: sb $zero, 0xab8($s0)
    v0 = 0;                                                     // 0x0063d660: move $v0, $zero
    *(uint8_t*)((s0) + 0xc88) = 0;                              // 0x0063d664: sb $zero, 0xc88($s0)
    *(uint8_t*)((s0) + 0xc84) = 0;                              // 0x0063d668: sb $zero, 0xc84($s0)
label_0x63d66c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0063d66c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063d670: lq $s0, 0($sp)
    return;                                                     // 0x0063d674: jr $ra
    sp = sp + 0x20;                                             // 0x0063d678: addiu $sp, $sp, 0x20
}